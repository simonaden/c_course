/********************************************************************************
 *
 * structPlanet.cpp: a program using struct Planet for storing planet data 
 *
 * Copyright (C) October 2014               Stefan Harfst (University Oldenburg)
 * This program is made freely available with the understanding that every copy
 * of this file must include this header and that it comes without any WITHOUT
 * ANY WARRANTY.
 ********************************************************************************/
#include <iostream>
#include <string>

using namespace std;

// structure for planets
struct Planet {
  string name;
  double distance;
  int    num_moons;
};

int main() {

  // planet variables, one with initializer list
  Planet earth, mars = {"Mars", 1.52, 2};

  // data for Earth
  earth.name     = "Earth";
  earth.distance = 1.0;
  earth.num_moons = 1;

  // output for Earth
  cout << "Planet " << earth.name
       << " is at distance of " << earth.distance
       << " AU and has " << earth.num_moons << " moons."
       << endl;
 
  // output for Mars
  cout << "Planet " << mars.name
       << " is at distance of " << mars.distance
       << " AU and has " << mars.num_moons << " moons."
       << endl;

}
