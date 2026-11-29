cmake_minimum_required(VERSION 3.15)
project(AdventureGame LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)

include_directories(${CMAKE_CURRENT_SOURCE_DIR}/include)
add_executable(AdventureGame
    src/Main.cpp
    src/Addition.cpp
    src/Additional_Functions.cpp
    src/AdditionalGames.cpp
    src/Armory.cpp
    src/Artifact.cpp
    src/Character.cpp
    src/Chest.cpp
    src/Deleter.cpp
    src/Enemy.cpp
    src/ErrorCatcher.cpp
    src/Events.cpp
    src/Inventory.cpp
    src/Loader.cpp
    src/MainFunction.cpp     
    src/ManageGamesaves.cpp      
    src/Objects.cpp
    src/OtherCharacter.cpp       
    src/Plot.cpp                 
    src/Potion.cpp
    src/Saver.cpp                 
    src/Task_Generator_For_Character.cpp 
    src/Weapon.cpp
    src/Things_Appereance_Random.cpp
)

if(WIN32)
    set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -static -static-libgcc -static-libstdc++")
endif()