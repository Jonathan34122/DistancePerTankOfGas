#include <iostream>

int main(){

  // VARIABLES & DECLARATIONS
  int gasCapacity; // in gallons
  int MPG;
  int distance; // in miles

  // GET USER INPUT
    std::cout << "Input how many gallons of fuel your vehicle can hold: ";
    std::cin >> gasCapacity;

    std::cout << "Input how far you will to travel: ";
    std::cin >> distance;


  // CALCULATE MPG & PRINT
  MPG = distance / gasCapacity;
  std::cout << "You're vehicle will get " << MPG << " miles to the gallon.";

}