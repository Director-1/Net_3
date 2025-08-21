#include <iostream>
#include <string>
//
#include "Layer_representation_union.h"

void network_visualization(Perceptron::Stec_layer<>& item)
{
	for (int x = 0; x < item.size(); ++x)
	{
		std::cout << "Слой " << x + 1 << '\n';

		for (int x_0 = 0; x_0 < item.get_height(x); ++x_0)
		{
			std::cout << "Нейрон " << x_0 + 1 << ": ";
			for (int x_1 = 0; x_1 < item.get_width(x); ++x_1)
			{
				std::cout << std::to_string((item.get_weights(x)[x_0][x_1])) << '|';
			}
			std::cout << '\n';
		}
	}
}