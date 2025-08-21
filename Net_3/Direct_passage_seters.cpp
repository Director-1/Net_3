#include "Direct_passage.h"

template<typename T, typename Elem>  void Pass_net<T, Elem>::set_client_object(T& item)
{
	delete[] this->array_results[0];
	delete[] this->array_results[1];
	//
	this->client_object = &item;

	for (int x = 0; x < this->client_object->size(); ++x)
	{
		if (this->size_array_results < this->client_object->get_height(x))
		{
			this->size_array_results = this->client_object->get_height(x);
		}
	}

	this->array_results[0] = new Elem[this->size_array_results];
	this->array_results[1] = new Elem[this->size_array_results];

}