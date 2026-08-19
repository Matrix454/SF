cmake_minimum_required(VERSION 3.20)
project(SF VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)


include(FetchContent)
FetchContent_Declare(
    SFML
    GIT_REPOSITORY https://github.com/SFML/SFML.git
    GIT_TAG        3.1.0
)
FetchContent_MakeAvailable(SFML)


add_executable(SF main/main.cpp 
                src/MainWindow/MainW.h 
                src/MainWindow/MainW.cpp 
                src/Characters/Freya/Freya.cpp 
                src/Environment/Trees/Trees.cpp 
                src/Environment/Background/BG.cpp)
target_include_directories(SF PRIVATE src/MainWindow src/Characters)




target_link_libraries(SF PRIVATE 
    SFML::Window
    SFML::Graphics
    SFML::System
)
