#include <iostream>
#include <time.h>
#include <random>
#include <string>
//
#include "Layer_representation_union.h"
#include "Direct_passage_union.h"
#include "Network_training_union.h"
#include "Out_wiacls.h"
//
using namespace std;

int main()
{
	srand(time(NULL));
	setlocale(LC_ALL, "rus");

	srand(time(NULL));
	// Сам код
	
#ifdef DEBAG
	Perceptron::Stec_layer<> k(3);
	
	k.set_size_h_w_stec(0, 2, 3);
	k.set_size_h_w_stec(1, 4, 2);
	k.set_size_h_w_stec(2, 2, 4);

	k[0] = new double* [2] { new double[4] { 0.29, 0.43, 0.85 }, new double[4] { 0.43, 0.44, 0.79 } };
	k[1] = new double* [4] {
		new double[3] { 0.52, 0.5 },
		new double[3] { 0.35, 0.18 },
		new double[3] { 0.05, 0.102 },
		new double[3] { 0.75, 0.012 }};
	k[2] = new double* [2] { new double[5] { 0.51, 0.05, 0.503, 0.12 }, new double[5] { 0.45, 0.12, 0.75, 0.5 } };

#else
	Perceptron::Stec_layer<> k(2);

	k.set_size_h_w_stec(0, 2, 5);
	k.set_size_h_w_stec(1, 3, 2); 
	
	k[0] = new double* [2] { new double[6] { 0.29, 0.43, 0.05, 0.057, 0.12, 0.0032 }, new double[6] { 0.29, 0.43, 0.05, 0.34, 0.12, 0.23 } };
	k[1] = new double* [3] { new double[3] { 0.52, 0.5 }, new double[3] { 0.5, 0.4 }, new double[3] { 0.15, 0.1 } };
#endif // DEBUG
	
	// Обучающая выборка
	constexpr int x_y = 8;

	constexpr int x_ = 5;
	constexpr int y_ = 3;

	double* x[x_y] = {
		new double[x_] {0, 1, 1, 1, 0},
		new double[x_] {0, 0, 1, 1, 1},
		new double[x_] {1, 1, 1, 0, 0},
		new double[x_] {0, 1, 1, 0, 0}, 
		new double[x_] {0, 0, 0, 1, 1},
		new double[x_] {0, 0, 1, 0, 1},
		new double[x_] {1, 1, 1, 0, 0},
		new double[x_] {0, 0, 1, 1, 0} };

	double* y[x_y] = {
		new double[y_] {0, 1, 0},
		new double[y_] {0, 0, 1},
		new double[y_] {1, 0, 0},
		new double[y_] {1, 0, 0}, 
		new double[y_] {0, 0, 1},
		new double[y_] {0, 0, 1},
		new double[y_] {1, 0, 0},
		new double[y_] {0, 1, 0} };

	// Обучающая выборка\

	Training_net<Perceptron::Stec_layer<>, double> tran_k;
	tran_k.set_learning_rate(0.5);
	tran_k.set_client_object(k);

	for (int epx = 0; epx < 5000; ++epx)
	{
		for (int x_1 = 0; x_1 < x_y; ++x_1)
		{ 
			tran_k.training_net_bios(x[x_1], y[x_1]);
		}
	}

	//network_visualization(k);

	Pass_net<Perceptron::Stec_layer<>, double> pas_k;
	pas_k.set_client_object(k);

	for (int x_1 = 0; x_1 < x_y; ++x_1)
	{
		std::cout << "Выход " << x_1 + 1 << ": ";

		for (int x_2 = 0; x_2 < 3; ++x_2)
		{
			std::cout << (pas_k.pass_net_bios(x[x_1])[x_2] > 0.8) << '|';
		}
		std::cout << '\n';
	}

	return 0;
}