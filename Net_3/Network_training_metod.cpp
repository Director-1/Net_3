#include "Network_training.h"

//#include <iostream>

template<typename T, typename Elem> void Training_net<T, Elem>::del()
{
	for (int x = 1; x < this->stack_results.size(); ++x)
	{
		delete[] this->stack_results[x];
	}

	delete[] this->gradien[0];
	delete[] this->gradien[1];
}

template<typename T, typename Elem> Elem Training_net<T, Elem>::activation_function(Elem& input)
{
	return 1 / (1 + pow(2.71828, -1 * input));
}
template<typename T, typename Elem> Elem Training_net<T, Elem>::derivative_function(Elem& input, double ptr)
{
	return (input - ptr) * input * (1 - input);
}

template<typename T, typename Elem> void Training_net<T, Elem>::training_net_bios(Elem* input, Elem* outpyt)
{
	this->stack_results[0] = input;

	// Прямой проход
	for (int x = 0; x < this->client_object->size(); ++x)
	{
		//std::cout << " Слой " << x + 1 << '\n';
		for (int x_1 = 0; x_1 < this->client_object->get_height(x); ++x_1)
		{
			//std::cout << "Нейрон " << x_1 + 1 << ": ";
			Elem summ = 0;
			for (int x_2 = 0; x_2 < this->client_object->get_width(x); ++x_2)
			{
				summ += this->stack_results[x][x_2] * this->client_object->get_weights(x)[x_1][x_2];
			}

			summ += this->client_object->get_weights(x)[x_1][this->client_object->get_width(x)];
			this->stack_results[x + 1][x_1] = this->activation_function(summ);

			//std::cout << this->stack_results[x + 1][x_1] << '\n';
		}
	}

	// Определение ошибки
	int y_0 = (this->client_object->size() - 2) & 1;
	int y_1;

	for (int x = 0; x < this->client_object->get_height(this->client_object->size() - 1); ++x)
	{
		Elem gr = this->stack_results[this->client_object->size()][x];
		this->gradien[y_0][x] = this->derivative_function(gr, outpyt[x]);
	}

	// Обратный проход
	for (int x = this->stack_results.size() - 2; x > 0; --x)
	{
		y_1 = y_0 ^ 1;
		//std::cout << "Слой " << x << ' ' << y_0 << " -> " << y_1 << '\n';
		////// Градиент
		for (int x_1 = 0; x_1 < this->client_object->get_width(x); ++x_1)
		{
			//std::cout << "Нейрон " << x_1 + 1 << ':';
			Elem summ = 0;
			for (int x_2 = 0; x_2 < this->client_object->get_height(x); ++x_2)
			{
				summ += this->gradien[y_0][x_2] * this->client_object->get_weights(x)[x_2][x_1];
				//std::cout << this->gradien[y_0][x_2] << " * " << this->client_object->get_weights(x)[x_2][x_1] << '|';
			}
			this->gradien[y_1][x_1] = summ;
			//std::cout << " = " << summ;

			//std::cout << '\n';
		}

		// Корекция весов
		for (int x_1 = 0; x_1 < this->client_object->get_height(x); ++x_1)
		{
			//std::cout << "Нейрон " << x_1 + 1 << ": ";
			for (int x_2 = 0; x_2 < this->client_object->get_width(x); ++x_2)
			{
				//std::cout << this->client_object->get_weights(x)[x_1][x_2] << " -> ";
				this->client_object->get_weights(x)[x_1][x_2] -= this->learning_rate * this->stack_results[x][x_2] * this->gradien[y_0][x_1];
				//std::cout << this->client_object->get_weights(x)[x_1][x_2] << '|';
			}
			this->client_object->get_weights(x)[x_1][this->client_object->get_width(x)] -= this->gradien[y_0][x_1] * this->learning_rate;

			//std::cout << '\n';
		}

		y_0 = x & 1;
	}

	//std::cout << "Выходной слой\n";
	for (int y = 0; y < this->client_object->get_height(0); ++y)
	{
		for (int x = 0; x < this->client_object->get_width(0); ++x)
		{
			//std::cout << this->client_object->get_weights(0)[y][x] << " -> ";
			this->client_object->get_weights(0)[y][x] -= this->learning_rate * this->stack_results[0][x] * this->gradien[y_0][y];
			//std::cout << this->client_object->get_weights(0)[y][x] << '|';
		}
		this->client_object->get_weights(0)[y][this->client_object->get_width(0)] -= this->learning_rate * this->gradien[y_0][y];
		//std::cout << " Вес смещения = " << this->client_object->get_weights(0)[y][this->client_object->get_width(0)];
		//std::cout << '\n';
	}
}