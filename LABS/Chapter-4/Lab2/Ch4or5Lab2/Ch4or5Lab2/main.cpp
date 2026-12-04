//emily frazer c00322789 Chapter 4/5 lab 2

#include "Bot.h"  //all includes added from the labsheet
#include "Score.h" 
#include <iostream> 
#include <memory> 
#include <utility> 
#include <vector> 

std::unique_ptr<Bot> makeBot(int t_id)
{
    return std::make_unique<Bot>(t_id); //return a unique owner
}

int main()
{
    std::cout << std::boolalpha;
    std::cout << "Sentry ownership lab\n";

    {
        //expecting: "+ Bot ID: 5 \nBot ID: 5\n -Bot 5"
        Bot bot{ 5 };
        std::cout << "Bot ID: " << bot.id() << std::endl;
    }

    {
        //unique ptr stuffs 
        auto first = makeBot(7);
        Bot* borrowed = first.get(); //just look at itttt
        auto second = std::move(first);

        std::cout << "is first an empty pointer?: " << (first == nullptr) << std::endl; //is first empty print true or false
        std::cout << "Is second and borrowed equal: " << (second.get() == borrowed) << std::endl; //are they equal print true/false

        std::vector<std::unique_ptr<Bot>> squad; //new vector called squad!
        squad.push_back(std::move(second)); //move second down the vector

        std::cout << squad[0] << std::endl; //print the first cell of the vector

        squad.clear(); //release the bot
        borrowed = nullptr; //dont leave borrowed hanging, let it go
    }

    return 0;
}