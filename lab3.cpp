/**********************
 * Автор: Гинжул М.Ю  *
 * Дата: 01.10.2025   *
 * Вариант: 3         *
 * ********************/
 
#include <cmath>
 
#include <iostream>

#include <iomanip>
 
using namespace std;
 
int main() {
  double diameter;
  double viscosity;
  double reynoldsNumber;
  double resistanceCoefficient;
  double velocity;
  int velocityCount;
   
  cout << " diameter = ";
  cin >> diameter;
  cout << " viscosity = ";
  cin >> viscosity;
  cout << " velocityCount = ";
  cin >> velocityCount;
  
  diameter = diameter / 10.0;
  viscosity = viscosity / 100.0;
  
  for ( int velocityIdx = 0; velocityIdx < velocityCount; ++velocityIdx) {
      cout << " velocity = ";
      cin >> velocity;
      reynoldsNumber = velocity * diameter / viscosity;
      if (reynoldsNumber > 9.2 * pow(10.0, 5.0)) {
          resistanceCoefficient = 0.021 / pow(diameter, 0.3);
      } else {
        resistanceCoefficient = pow((1.5 * pow(10.0, -6.0) / diameter + 1.0 / reynoldsNumber), 0.3);
      }
    cout << fixed << setprecision(4)
    << " Reynolds number = " << reynoldsNumber << "  " << " Resistance coefficient = " << resistanceCoefficient << endl;
  }
   
  return 0;

}