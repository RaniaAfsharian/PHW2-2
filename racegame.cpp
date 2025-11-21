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

Race::Race(int length) : tortoise(length), hare(length), trackLength(length) {
    srand(static_cast<unsigned int>(time(0)));
}

void Race::runTurn() {
    tortoise.move();
    hare.move();
}

void Race::displayTrack() const {
    int tPos = tortoise.getPosition();
    int hPos = hare.getPosition();

    cout << "|S";

    for (int i = 1; i <= trackLength; ++i) {
        if (i == tPos && i == hPos) {
            cout << "OUCH!!!";
            i += 6; 
        } 
        else if (i == tPos) {
            cout << "T";
        } 
        else if (i == hPos) {
            cout << "H";
        } 
        else {
            cout << " ";
        }
    }

    cout << "| Final" << endl;
}


bool Race::isFinished() const {
    return tortoise.getPosition() >= trackLength || hare.getPosition() >= trackLength;
}

void Race::announceWinner() const {
    if (tortoise.getPosition() >= trackLength && hare.getPosition() >= trackLength) {
        cout << "IT'S A TIE!!!" << endl;
    } else if (tortoise.getPosition() >= trackLength) {
        cout << "TORTOISE WINS!!!" << endl;
    } else { 
        cout << "HARE WINS!!!" << endl;
    }
}

void Race::start() {
    cout << "BANG !!!!! AND THEY'RE OFF !!!!!" << endl;
    
    displayTrack();
    
    while (!isFinished()) {
        runTurn();
        displayTrack();
        this_thread::sleep_for(chrono::milliseconds(200)); 
    }
    announceWinner();
}
