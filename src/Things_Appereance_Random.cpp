#include <iostream>
#include <string>
#include "Header.h"

void Stash(int random_thing_appeare_in_stash, GameHard& difficulty)   
{
if(random_thing_appeare_in_stash <= 6)
{
Object random_object;
random_object.RandomizeObject(difficulty);
}
}

void BasicRandomThing(Character& hero, GameHard& difficulty)
{
    std::cout << "You found something ..." << std::endl;
    Object random_object;
random_object.RandomizeObject(difficulty);
}

void ApperRandomThing(Character& hero, GameHard& difficulty)
{
int random_thing_appeare = rand() % 100 +1;

if(random_thing_appeare <= 10)
{
std::cout << "You found something ..." << std::endl;
Stash(random_thing_appeare, difficulty);
}
else if(random_thing_appeare > 10 && random_thing_appeare <= 25)
{
BasicRandomThing(hero, difficulty);
}
}


