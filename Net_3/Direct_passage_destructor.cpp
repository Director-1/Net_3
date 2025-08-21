#include "Direct_passage.h"

template<typename T, typename Elem> Pass_net<T, Elem>::~Pass_net()
{
	delete[] this->array_results[0];
	delete[] this->array_results[1];
}