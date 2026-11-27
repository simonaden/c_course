#ifndef CLASSPLANET_H
#define CLASSPLANET_H

#include <iostream>
#include <string>
#include <cmath>

using namespace std;


class Planet {
private:
    string name;
    double distance;
    int num_moons;

public:
    //Constructor
    Planet() {}

    Planet(string n, double dist, int moons) {
        name = n;
        distance = dist;
        num_moons = moons;
    }

    //Functions
    double period() {
        return pow(distance, 1.5);
    }

    void print() {
        cout << "Planet " << name << " is at distance of " << distance << " AU with a period of " << period() << " years and has " << num_moons << " moons." << endl;
    }

};

#endif