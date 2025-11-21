#include "RaceGame.h"

using namespace std; 

void Tortoise::move() {
    int randomNum = rand() % 100; 
    
    if (randomNum < 50) { 
        position += 3; 
    } else if (randomNum < 70) { 
        position -= 6; 
    } else { 
        position += 1; 
    }
    checkBounds();
}

void Hare::move() {
    int randomNum = rand() % 100; 
    
    if (randomNum < 20) { 
    } else if (randomNum < 40) { 
        position += 9; 
    } else if (randomNum < 50) { 
        position -= 12;
    } else if (randomNum < 80) { 
        position += 1;
    } else { 
        position -= 2; 
    }
    
    checkBounds();
}


