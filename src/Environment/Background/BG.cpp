#include "BG.h"

sf::Sprite createBG(std::string path){
    sf::Texture* B = new sf::Texture(path);
    sf::Sprite* BG = new sf::Sprite(*B);

    BG->setPosition(sf::Vector2f(200.f, 200.f));

    return *BG;
}