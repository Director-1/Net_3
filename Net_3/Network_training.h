#pragma once

#ifndef N_T
#define N_T

#include <vector>
// Network_training


template<typename T, typename Elem> class Training_net
{
private:
	T* client_object = nullptr;

	std::vector<Elem*> stack_results = {};

	Elem learning_rate = 0.5;

	Elem* gradien[2] = {};
	// Закрытые методы
	void del();

public:
	// Конструкторы
	Training_net();

	// Деструкторы
	~Training_net();

	// Сеттеры
	void set_client_object(T& item);
	void set_learning_rate(Elem learning_rate);

	// Геттеры
	const Elem& get_answers(int index);

	// Методы
	void training_net_bios(Elem* input, Elem* outpyt);

	Elem activation_function(Elem& input);
	Elem derivative_function(Elem& input, double ptr);
};

#endif // !N_T
