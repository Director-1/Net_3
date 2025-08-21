#include "Layer_representation.h"

namespace Perceptron
{
	template<typename T> Stec_layer<T>::~Stec_layer()
	{
		for (int x = 0; x < this->size(); ++x)
		{
			for (int h = 0; h < this->height[x]; ++h)
			{
				if ((*this)[x])
				{
					delete[](*this)[x][h];
				}
			}

			delete[] (*this)[x];
		}

		std::vector<T>::~vector();
	}
}