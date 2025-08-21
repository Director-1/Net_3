#include "Layer_representation.h"

namespace Perceptron
{
	template<typename T> int Stec_layer<T>::get_width(int index)
	{
		return this->width[index];
	}

	template<typename T> int Stec_layer<T>::get_height(int index)
	{
		return this->height[index];
	}

	template<typename T> T& Stec_layer<T>::get_weights(int index)
	{
		return (*this)[index];
	}
}
