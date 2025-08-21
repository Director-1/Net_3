#include "Network_training.h"

template<typename T, typename Elem> Training_net<T, Elem>::~Training_net()
{
	this->del();
}