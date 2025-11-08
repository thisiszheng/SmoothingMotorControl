//Purpose: Modifies the orientaion (pos) of the robot by following the graph
//Author: Rajasimha Perumal

//Readme:
// To be defined minimum distance for which jerk is neglibile
// Time intervals T1 = T2 for curved movement 
// a function to enable increase at an increasing rate
// a function to enable increase at an decreasing rate
//
// a function to enable decrease at an increasing rate
// a function to enable decrease at an decreasing rate
// 
// function that calls above functions and execute linear rate of change of position.
//

#include <iostream>
#include <string>
#include <thread>
#include <chrono>
#include <vector>
using namespace std;

class orientation {
public:
    orientation() : pos(0), vel(0), acc(0) {};

    float getPos() const {
        return pos;
    } 

    float getVel() const {
        return vel;
    } 

    float getAcc() const {
        return acc;
    } 



    void setPos(float endPos) {
        pos += endPos;
    }

    void setVel(float endVel) {
        vel += endVel;
    }

    void setAcc(float endAcc) {
        acc += endAcc;
    }

private:
    float pos;
    float vel;
    float acc;
};



void Velcoty(){}

void motion(orientation& robot, float finalPos) {
    float minPosChange = 5; //Can change
    if ((finalPos - robot.getPos()) <= minPosChange) {
        robot.setPos(finalPos);
    }
    else {

        float timePassed = 0;
        // time interval 1
        float T1 = 5; //seconds //Can change
//Curved Part 1
        while (timePassed <= T1) {
            robot.setVel();
            robot.setPos();
        }

//Linear part



//Curved Part 2
    }
}






// Would realistically depend on velocity and acceleration:
//
// void position(orientation& robot, float finalpos) {
//     float div; //number of increments to simulate slope