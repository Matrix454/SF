#pragma once
#include <SFML/Window.hpp>
#include<string.h>
#include<optional>
#include<SFML/Audio.hpp>
#include<SFML/Graphics.hpp>

sf::RenderWindow CreateWindow(int xsize, int ysize, std::string name);
class window{
   private:
    int name;
    int size[1][1];


};