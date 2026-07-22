#include "main.h"



int main() {
    sf::RenderWindow window = CreateWindow(800,800,"2D Game");
    window.setFramerateLimit(60); 
    loadFreya();

   
    sf::Sprite tree(createBG("/home/sao/project_repos/SF/Sprites/Top-Down_Retro_Interior/TopDownHouse_FloorsAndWalls.png"));
    while (window.isOpen()) {

      while (const std::optional event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>()) {
                window.close();
            }
        }

        setUpFreya();
        setuptree();
       
        
        window.clear();
        window.draw(tree);
        window.draw(*freya);
        window.draw(Tree);
        
    
        window.display();
    }

    return 0;
}

