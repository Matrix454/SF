#include "MainW.h"


sf::RenderWindow CreateWindow(int xsize, int ysize, std::string name)
{
   auto width = static_cast<unsigned int>(xsize);
   auto height = static_cast<unsigned int>(ysize);
   
   return sf::RenderWindow(sf::VideoMode({width, height}),name);

}

