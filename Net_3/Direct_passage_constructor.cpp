#include "Direct_passage.h"

template<typename T, typename Elem> Pass_net<T, Elem>::Pass_net()
{
	;
}
template<typename T, typename Elem> Pass_net<T, Elem>::Pass_net(T& item)
{
	this->set_client_object(item);
}