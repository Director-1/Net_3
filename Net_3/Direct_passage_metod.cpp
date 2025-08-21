#include "Direct_passage.h"

template<typename T, typename Elem> const Elem* Pass_net<T, Elem>::pass_net_bios(Elem* item)
{
	this->array_results[2] = item;
	int y_0 = 2;
	int y_1 = 0;

	for (int x = 0; x < this->client_object->size(); ++x)
	{

		for (int x_1 = 0; x_1 < this->client_object->get_height(x); ++x_1)
		{
			Elem summ = 0;

			for (int x_2 = 0; x_2 < this->client_object->get_width(x); ++x_2)
			{
				summ += (*this->client_object)[x][x_1][x_2] * this->array_results[y_0][x_2];
			}
			summ += (*this->client_object)[x][x_1][this->client_object->get_width(x)];
			this->array_results[y_1][x_1] = this->activation_function_sigmoid(summ);
		}

		y_0 = x & 1;
		y_1 = y_0 ^ 1;
	}

	this->outputs = this->array_results[y_0];

	return this->array_results[y_0];
}

template<typename T, typename Elem> Elem Pass_net<T, Elem>::activation_function_sigmoid(Elem& item)
{
	return 1 / (1 + pow(2.71828, -1 * item));
}
