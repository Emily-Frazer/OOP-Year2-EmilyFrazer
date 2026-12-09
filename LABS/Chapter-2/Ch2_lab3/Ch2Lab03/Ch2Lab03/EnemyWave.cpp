#include "EnemyWave.h"
#include "Enemy.h"

//default constructor
EnemyWave::EnemyWave(int t_count)
{
	if (t_count < 0 or t_count > 5)
	{
		m_count = 0;
		m_enemies = nullptr;
	}
	else
	{
		m_count = t_count;
		m_enemies = new Enemy[m_count];

	}

}

//deconstructor
EnemyWave::~EnemyWave()
{

	delete[] m_enemies; //feedback said to release the array, but this is here already? where should i be deleting the array if not here
}

int EnemyWave::count() const
{
	if (m_enemies != nullptr)
	{
		int count = 0;

		for (int i = 0; i < m_count; i++)
		{
			count++;
	
		}
		return count;
	}
	else
	{
		return 0;
	}

}

//make the enemy at index take damage
bool EnemyWave::damageEnemy(int t_index, int t_amount)
{
	if (m_enemies != nullptr)
	{
		if (t_index < 0 or t_index > m_count) //checking for invalid index
		{
			return false;
		}
		else
		{
			m_enemies[t_index].takeDamage(t_amount);
			return true;
		}
	}
	else
	{
		return 0;
	}
	
}

//get the heath of enemy at index
int EnemyWave::healthAt(int t_index) const
{
	if (m_enemies != nullptr)
	{
		if (t_index < 0 or t_index > m_count) //checking for invalid index
		{
			return -1; //error invalid index
		}
		else
		{
			return m_enemies[t_index].health();
		}
	}
	else
	{
		return 0;
	}
	
}

//count how many enemies are alivve
int EnemyWave::aliveCount() const
{
	if (m_enemies != nullptr)
	{
		int count = 0;
		for (int i = 0; i < m_count; i++)
		{
			if (m_enemies[i].isAlive() == true)
			{
				count++;
			}
		}
		return count;
	}
	else
	{
		return 0;
	}
	
}

//add up all the total healths
int EnemyWave::totalHealth() const
{
	if (m_enemies != nullptr)
	{
		int total = 0;
		for (int i = 0; i < m_count; i++)
		{
			total = total + m_enemies[i].health();
		}
		return total;
	}
	else 
	{
		return 0;
	}
	
}
