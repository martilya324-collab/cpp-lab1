/*************************************
 * Автор:   Мартынюк Илья            *
 * Задание: Линейные алгоритмы       *
 * Вариант: 6                        *
 ************************************/

#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
  double sideA;
  double sideB;
  double sideC;
  double angleA;
  double angleB;
  double angleC;
  double checkAngleC;
  double halfPerimeter;

  cin >> sideA >> sideB >> sideC;

  // Сalculating the angles of a triangle using a formula
  angleA = acos((sideB * sideB + sideC * sideC - sideA * sideA) / (2.0 * sideB * sideC));
  angleB = asin(sideB * sin(angleA) / sideA);
  angleC = acos(-1.0) - angleA - angleB;
  halfPerimeter = (sideA + sideB + sideC) / 2.0;
  // Checking angle C
  checkAngleC = 2.0 * atan(sqrt((halfPerimeter - sideA) * (halfPerimeter - sideB) / (halfPerimeter * (halfPerimeter - sideC))));

  cout << fixed << setprecision(6)
    << "A = " << angleA << endl
    << "B = " << angleB << endl
    << "C = " << angleC << endl
    << "C (check) = " << checkAngleC;

  return 0;
}
