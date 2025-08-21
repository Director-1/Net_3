#include "Layer_representation.h"

namespace Perceptron
{
	template<typename T> Stec_layer<T>::Stec_layer(int number) : std::vector<T>(number)
	{
		this->width.resize(number);
		this->height.resize(number);
	}

	template<typename T> Stec_layer<T>::Stec_layer(std::initializer_list<T> item)
	{
		;
	}

}
