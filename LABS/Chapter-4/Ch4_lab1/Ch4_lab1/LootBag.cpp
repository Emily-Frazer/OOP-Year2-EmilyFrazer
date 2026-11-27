#include "LootBag.h"
#include <iostream>
#include <algorithm>

LootBag::LootBag(int t_slotsCount)
{
	if (t_slotsCount < 0 or t_slotsCount > 5)
	{
		m_slotCount = 0;
		m_slots[m_slotCount];
		std::cout << "Invalid amount, size = 0";
	}
	else
	{
		m_slotCount = t_slotsCount;
		m_slots = new int [m_slotCount]; //new array!! yippee
		for (int i = 0; i <= m_slotCount; i++)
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
	return m_slotCount;
}

int LootBag::slotValue(int t_index) const
{
	return m_slots[t_index];
}

bool LootBag::setSlot(int t_index, int t_value)
{
	if (t_index < 0 or t_index > 5)
	{
		return false;
	}
	else
	{
		m_slots[t_index] = t_value;
	}
	
}

int const* LootBag::data() const
{	

	return nullptr;
}
