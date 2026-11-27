#include <iostream>
#include <fstream>
#include <string>
#include "classPlanet.h"

using namespace std;

int main() {

    Planet planeten[8];

    string name;
    double dist;
    int moons;
    int n = 0;

    ifstream datei;
    datei.open("planets.dat");
    
    while (datei >> name >> dist >> moons) {
        planeten[n] = Planet(name, dist, moons);
        n++;
    }

    datei.close();

    for (int i = 0; i < n; i++) {
        planeten[i].print();
    }


    return 0;
}