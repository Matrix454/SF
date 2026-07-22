#pragma once
#include <SFML/Graphics.hpp>
#include <iostream>
#include <string>
#include <vector>
#include <cmath>


inline std::vector<sf::Texture> walkUpLeftFrames(10);
inline std::vector<sf::Texture> walkUpRightFrames(10);
inline std::vector<sf::Texture> walkDownLeftFrames(10);
inline std::vector<sf::Texture> walkDownRightFrames(10);

inline std::vector<sf::Texture> UpleftIdleFrames(29);
inline std::vector<sf::Texture> DownleftIdleFrames(29);
inline std::vector<sf::Texture> UpRightIdleFrames(29);
inline std::vector<sf::Texture> DownRightIdleFrames(29);


inline std::string index_Str;
inline std::string Freya_Asset_Path = "/home/sao/project_repos/SF/Sprites/Freya_Sprites/Character_Sprites";
inline std::string IdleUpFramesPath = "/Idle/Freya_Idle_Up_";
inline std::string IdleDownFramesPath = "/Idle/Freya_Idle_Down_";
inline std::string WalkLeftFramesPath = "/Walk/Freya_Walk_";
inline std::string walkRightFramesPath = "/Walk/Freya_Walking_";

inline std::string walkupleft = "Up_Left/Freya_Walk_Up_Left";
inline std::string walkupright = "Up_Right/Freya_Walking_Up_Right";
inline std::string walkdownleft = "Down_Left/Freya_Walk_Down_Left";
inline std::string walkdownRight = "Down_Right/Freya_Walking_Down_Right";

inline std::string idledownleft = "Left/Freya_Idle_Down_Left";
inline std::string idledownRight = "Right/Freya_Idle_Down_Right";
inline std::string idleupleft = "Left/Freya_Idle_Up_Left";
inline std::string idleupRight = "Right/Freya_Idle_Down_Right";

inline std::string png_ = ".png";

sf::Sprite loadFreya();
bool loadFrames();
bool setUpFreya();

enum Direction{
    Down,
    Left,
    Right,
    Up
};
enum FaceDirection{
    down,
    left,
    right,
    up
};

inline float moveSpeed(200.0f);
inline sf::Clock dtClock;
inline sf::Clock animationClock;
inline float animationSpeed = 0.07f;
inline int currentFrame = 0;
inline int idleFrame =0;
inline bool isMoving = false;
extern sf::Sprite* freya;