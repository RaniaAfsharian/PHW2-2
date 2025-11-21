#ifndef RACE_GAME_H
#define RACE_GAME_H

#include <iostream> 
#include <cstdlib>   
#include <ctime>     
#include <thread>    
#include <chrono>    


class Tortoise {
private:
    int position;
    const int trackLength;
    
    void checkBounds() {
        if (position < 1) {
            position = 1;
        } else if (position > trackLength) {
            position = trackLength;
        }
    }

public:
    Tortoise(int length) : position(1), trackLength(length) {}

    void move(); 
    int getPosition() const { return position; }
};

class Hare {
private:
    int position;
    const int trackLength;
    
    void checkBounds() {
        if (position < 1) {
            position = 1;
        } else if (position > trackLength) {
            position = trackLength;
        }
    }

public:
    Hare(int length) : position(1), trackLength(length) {}

    void move(); 
    int getPosition() const { return position; }
};

class Race {
private:
    Tortoise tortoise;
    Hare hare;
    const int trackLength;

    void runTurn();
    void displayTrack() const;
    bool isFinished() const;
    void announceWinner() const;

public:
    Race(int length);
    void start(); 
};

#endif 