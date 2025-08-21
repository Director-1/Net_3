#include "Direct_passage.h"

template<typename T, typename Elem> const Elem* Pass_net<T, Elem>::get_outputs()
{
	return this->outputs;
}