#include "Network_training.h"

template<typename T, typename Elem> const Elem& Training_net<T, Elem>::get_answers(int index)
{
	return this->stack_results[this->stack_results.size() - 1][index];
}