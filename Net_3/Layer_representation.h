#pragma once

#ifndef LAY
#define LAY

#include <vector>

namespace Perceptron
{
	template<typename T = double**> class Stec_layer : public std::vector<T>
	{
	private:
		std::vector<int> width;
		std::vector<int> height;

	public:
		// Конструкторы
		Stec_layer(int number);
		Stec_layer(std::initializer_list<T> item);

		// Деструктор
		virtual ~Stec_layer();

		// Сеттеры
		int set_size_h_w_stec(int index, int h, int w);
		int set_width(int index, int w);
		int set_height(int index, int h);

		// Геттеры
		int get_width(int index);
		int get_height(int index);
		T& get_weights(int index);
	};
}

#endif // !LAY
