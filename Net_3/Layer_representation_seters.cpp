#include "Layer_representation.h"

namespace Perceptron
{
	template<typename T> int Stec_layer<T>::set_size_h_w_stec(int index, int h, int w)
	{
		int erro;

		if (w < 1 || h < 1 || index < 0)
		{
			erro = 1;
		}
		else if (index >= this->size())
		{
			erro = 2;
		}
		else {
			erro = 0;

			this->width[index] = w;
			this->height[index] = h;
		}

		return erro;
	}

	template<typename T> int Stec_layer<T>::set_width(int index, int w)
	{
		int erro;

		if (index < 0 || w < 1)
		{
			erro = 1;
		}
		else {
			erro = 0;
			this->width[index] = w;
		}

		return erro;
	}
	template<typename T> int Stec_layer<T>::set_height(int index, int h)
	{
		int erro;

		if (index < 0 || h < 1)
		{
			erro = 1;
		}
		else {
			erro = 0;
			this->height[index] = h;
		}

		return erro;
	}
}
