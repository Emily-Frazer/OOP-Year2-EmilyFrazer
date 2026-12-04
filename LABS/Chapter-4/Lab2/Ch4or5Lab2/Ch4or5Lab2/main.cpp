//emily frazer c00322789 Chapter 4/5 lab 2

#include "Bot.h"  //all includes added from the labsheet
#include "Score.h" 
#include <iostream> 
#include <memory> 
#include <utility> 
#include <vector> 

int main()
{
    std::cout << std::boolalpha;
    std::cout << "Sentry ownership lab\n";

    {
        //expecting: "+ Bot ID: 5 \nBot ID: 5\n -Bot 5"
        Bot bot{ 5 };
        std::cout << "Bot ID: " << bot.id() << std::endl;
    }
    return 0;
}