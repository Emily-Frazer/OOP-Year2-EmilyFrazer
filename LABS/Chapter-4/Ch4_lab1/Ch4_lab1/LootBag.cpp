#include "LootBag.h"
#include <iostream>
#include <algorithm>

LootBag::LootBag(int t_slotsCount)
{
	if (t_slotsCount < 0 or t_slotsCount > 5)
	{
		m_slots = 0;
		std::cout << "Invalid amount, size = 0";
	}
	else
	{
		m_slots = new int [t_slotsCount]; //new array!! yippee
		for (int i = 0; i <= t_slotsCount; i++)
		{
			m_slots[i] = (i+1) * 10; // make slot 0 =10, 1=20 etc
		}
	}
}

LootBag::~LootBag()
{
	//delete array
	delete[] m_slots;
}

int LootBag::slotCount() const
{
	return 0;
}

int LootBag::slotValue(int t_index) const
{
	return 0;
}

bool LootBag::setSlot(int t_index, int t_value)
{
	return false;
}

int const* LootBag::data() const
{
	return nullptr;
}
