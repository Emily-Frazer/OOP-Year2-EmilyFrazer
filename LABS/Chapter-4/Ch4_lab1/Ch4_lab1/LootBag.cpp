#include "LootBag.h"
#include <iostream>

LootBag::LootBag(int t_slotsCount)
{
	if (t_slotsCount < 0 or t_slotsCount > 5)
	{
		m_slotCount = 0;
		std::cout << "Invalid amount, size = 0";
	}
	else
	{
		for (int i = 0; i <= t_slotsCount; i++)
		{
			new int[i];
		}
	}
}

LootBag::~LootBag()
{
	//delete array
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
