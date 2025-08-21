#include "Network_training.h"

template<typename T, typename Elem> void Training_net<T, Elem>::set_client_object(T& item)
{
	this->del();

	this->client_object = &item;
	this->stack_results.resize(this->client_object->size() + 1);
	int size_gr = 0;

	for (int x = 0; x < this->client_object->size(); ++x)
	{
		if (size_gr < this->client_object->get_height(x))
		{
			size_gr = this->client_object->get_height(x);
		}

		this->stack_results[x + 1] = new Elem[this->client_object->get_height(x)];
	}

	this->gradien[0] = new Elem[size_gr];
	this->gradien[1] = new Elem[size_gr];
}

template<typename T, typename Elem> void Training_net<T, Elem>::set_learning_rate(Elem learning_rate)
{
	this->learning_rate = learning_rate;
}