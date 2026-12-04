#include "LootBag.h"
#include <iostream>

int main()
{
	std::cout << std::boolalpha; //true or false instead of 0 1
	std::cout << "programming chapter 4 lab 1" << std::endl;


	LootBag bag{3};
	std::cout << "count:" << bag.slotCount() << std::endl;
	std::cout << "first: " << bag.slotValue(0) << std::endl;
	std::cout << "last: " << bag.slotValue(2) << std::endl;

	std::cout << "middle changed: " << bag.setSlot(1, 45) << std::endl;
	std::cout << "Middle: " << bag.slotValue(1) << std::endl;


	//Deep assignment
	LootBag source{ 3 };
	source.setSlot(0, 77);
	//LootBag target{1} = source;

	return 0;
}