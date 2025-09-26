#include "DefineList.h"
#include <iostream>

void DefineList::PrintNumbers()
{
	for (auto num : Numbers) {
		std::cout << num << std::endl;
	}
}

void DefineList::PrintOddEvent()
{
	for (auto check : Numbers) {
		std::cout << check << std::endl;
		if (check % 2 == 0) {
			std::cout << "It Even" << std::endl;
		}
		else {
			std::cout << "It Odd" << std::endl;
		}
	}

}

void DefineList::PrintMultiplication()
{
	int value;
	for (auto mutiple : Numbers) {
		value = mutiple += mutiple;	
	}
	std::cout << value << std::endl;
}

int DefineList::PrintMaxNum()
{
	auto maxnum = std::max_element(Numbers.begin(), Numbers.end());
	return *maxnum;
}

void DefineList::CountingNum()
{
	int counting = 0;
	for (auto num : Numbers) {
		if (num > 10) {
			counting++;
		}
	}
	std::cout << counting << std::endl;
}



