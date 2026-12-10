#include <iostream>
#include <string>
#include "Header.h"

void ApperRandomThing(Character& hero, GameHard& difficulty)
{
int random_thing_appeare = rand() % 100 +1;

if(random_thing_appeare <= 10)
{
std::cout << "You found something ..." << std::endl;
Object random_object;
random_object.RandomizeObject(difficulty);
}
else
{


}
}


void Stash()    //For secret objects in place
{

}

void MagicWater()
{
    
}