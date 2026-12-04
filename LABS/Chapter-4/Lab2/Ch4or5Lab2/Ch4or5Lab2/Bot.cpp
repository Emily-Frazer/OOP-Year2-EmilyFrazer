#include "Bot.h"

#include <iostream>

Bot::Bot(int t_id)
{
	m_id = t_id;
	std::cout << "+ Bot  ID: " << m_id <<"\n";
}

Bot::~Bot()
{
	std::cout << "- Bot  ID: " << m_id << "\n";
}

int Bot::id() const
{
	return m_id;
}

void Bot::setPartner(std::weak_ptr<Bot> t_partner)
{

}

int Bot::partnerId() const
{
	return 0;
}
