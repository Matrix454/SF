#include "Freya.h"
sf::Sprite* freya = nullptr;

bool loadFrames()
{
    for(int frame = 0; frame < 10; ++frame)
    {
        index_Str = std::to_string(frame + 1);

        if(!walkUpLeftFrames[frame].loadFromFile(Freya_Asset_Path + WalkLeftFramesPath + walkupleft + index_Str + png_) ||
           !walkUpRightFrames[frame].loadFromFile(Freya_Asset_Path + walkRightFramesPath + walkupright + index_Str + png_) ||
           !walkDownLeftFrames[frame].loadFromFile(Freya_Asset_Path + WalkLeftFramesPath + walkdownleft + index_Str + png_) ||
           !walkDownRightFrames[frame].loadFromFile(Freya_Asset_Path + walkRightFramesPath + walkdownRight + index_Str + png_)
          )
        {
            std::cerr << "[Error Loading Sprite] " << frame << std::endl;
            return false;
        }

        walkUpLeftFrames[frame].setSmooth(false);
        walkUpRightFrames[frame].setSmooth(false);
        walkDownLeftFrames[frame].setSmooth(false);
        walkDownRightFrames[frame].setSmooth(false); 
    }

    for(int frame = 0; frame < 29; ++frame)
    {
        index_Str = std::to_string(frame + 1);
        if(!UpleftIdleFrames[frame].loadFromFile(Freya_Asset_Path + IdleUpFramesPath + idleupleft + index_Str + png_) ||
           !UpRightIdleFrames[frame].loadFromFile(Freya_Asset_Path + IdleUpFramesPath + idleupRight + index_Str + png_) ||          
           !DownleftIdleFrames[frame].loadFromFile(Freya_Asset_Path + IdleDownFramesPath + idledownleft + index_Str + png_) ||
           !DownRightIdleFrames[frame].loadFromFile(Freya_Asset_Path + IdleDownFramesPath + idledownRight + index_Str + png_)
          )
        {
            std::cerr << "[Error Loading Frames] " << frame << std::endl;
            return false;   
        }

        UpleftIdleFrames[frame].setSmooth(false);
        UpRightIdleFrames[frame].setSmooth(false);
        DownleftIdleFrames[frame].setSmooth(false);
        DownRightIdleFrames[frame].setSmooth(false);
    }

    return true;
}

sf::Sprite loadFreya() {
    if(!loadFrames())
    {
        std::cerr << "Failed to load frames" << std::endl;
    }

    freya = new sf::Sprite(walkDownLeftFrames[0]);
    freya->setScale(sf::Vector2f(3.0f, 3.0f));
    freya->setPosition(sf::Vector2f(400.0f, 300.0f));

    return *freya;
}

bool setUpFreya()
{
   if (!freya) return false;

    float dt = dtClock.restart().asSeconds();
    if (dt > 0.1f) dt = 0.1f; 

    sf::Vector2f movement(0.f, 0.f);
    isMoving = false;
    
    static Direction currentDirection = Down;


    if(sf::Keyboard::isKeyPressed(sf::Keyboard::Key::W))
    {
        movement.y -= 1.f;
        currentDirection = Up;
        isMoving = true;
    }
    if(sf::Keyboard::isKeyPressed(sf::Keyboard::Key::S))
    {
        movement.y += 1.f;
        currentDirection = Down;
        isMoving = true;
    }
    if(sf::Keyboard::isKeyPressed(sf::Keyboard::Key::A))
    {
        movement.x -= 1.f;
        currentDirection = Left;
        isMoving = true;
    }
    if(sf::Keyboard::isKeyPressed(sf::Keyboard::Key::D))
    {
        movement.x += 1.f;
        currentDirection = Right;
        isMoving = true;
    }

    
    if(isMoving) {
        float length = std::sqrt(movement.x * movement.x + movement.y * movement.y);
        if(length != 0)
        {
            movement /= length;
        }
        freya->move(movement * moveSpeed * dt);
    }

    
    if (animationClock.getElapsedTime().asSeconds() > animationSpeed) 
    {
        if (isMoving) 
        {
            currentFrame = (currentFrame + 1) % 10; 
            idleFrame = 0;                          
        } 
        else 
        {
            currentFrame = 0;                       
            idleFrame = (idleFrame + 1) % 29;       
        }
        animationClock.restart();
    }

    
    if (isMoving) 
    {
        if(currentDirection == Down)
            freya->setTexture(walkDownLeftFrames[currentFrame]);
        else if(currentDirection == Left)
            freya->setTexture(walkUpLeftFrames[currentFrame]);
        else if(currentDirection == Up)
            freya->setTexture(walkUpRightFrames[currentFrame]);
        else if(currentDirection == Right)
            freya->setTexture(walkDownRightFrames[currentFrame]);
    } 
    else 
    {
        if(currentDirection == Down)
            freya->setTexture(DownleftIdleFrames[idleFrame]);
        else if(currentDirection == Left)
            freya->setTexture(UpleftIdleFrames[idleFrame]);
        else if(currentDirection == Up)
            freya->setTexture(UpRightIdleFrames[idleFrame]);
        else if(currentDirection == Right)
            freya->setTexture(DownRightIdleFrames[idleFrame]);
    }

    return true;

}