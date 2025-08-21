#pragma once

#ifndef D_P
#define D_P

// Direct_passage

template<typename T, typename Elem> class Pass_net
{
private:
	T* client_object = nullptr;
	//
	 
	int size_array_results = 0;
	Elem* array_results[3] = {};
	Elem* outputs = nullptr;

public:
	// Конструкторы
	Pass_net();
	Pass_net(T& item);

	// Деструкторы
	~Pass_net();

	// Методы
	const Elem* pass_net_bios(Elem* item);
	Elem activation_function_sigmoid(Elem& item);

	// Сеттеры
	void set_client_object(T& item);

	// Геттеры
	const Elem* get_outputs();
};

#endif // !D_P
