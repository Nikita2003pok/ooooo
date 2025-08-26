// 1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()

{
	const int n = 5;
	int numbers[n] = { {2},{-4},{8},{5},{-3} };
	int first = numbers[0];
	std::cout << first << "\n";
	int fifth = numbers[4];
	std::cout << fifth << "\n" << "\n";

	for (int n : numbers)
	{
		std::cout << n << "\n";
	}
	std::cout << "\n";
	for (int i = 0; i < 5; i++)
	{
		if (numbers[i] < 0) {
			std::cout << numbers[i] << "\n";

		}

	}
	std::cout << "\n";
	for (int i = 0; i < 5; i++)
	{
		if (numbers[i] > 0) {
			std::cout << numbers[i] << "\n";
		}
	}
	std::cout << "\n";

	for (int i = 0; i < 5; i++) {
		for (int j = 0; j < 4; j++) {
			if (numbers[j] > numbers[j + 1]) {
				int new_perem = numbers[j];
				numbers[j] = numbers[j + 1];
				numbers[j + 1] = new_perem;
			}
		}

	}
	for (int i = 0; i < 5; i++) {

		std::cout << numbers[i] << "\n";
	}
}


