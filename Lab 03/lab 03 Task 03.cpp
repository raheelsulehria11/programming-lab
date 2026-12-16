

#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

/*
Program: Calculate Body Mass Index (BMI)
using weight in kilograms and height in centimeters.
*/

int main()
{
	// declaring variables using double data types
    double weightKg, heightCm;
    double heightM, bmi;
   // taking wieght as input from the user using cin
    cout << "Weight (kg): ";
    cin >> weightKg;
   // taking hieght from the user cin
    cout << "Height (cm): ";
    cin >> heightCm;
   // hieght is converted into meter from centi meters 
    heightM = heightCm / 100;
   // bmi is calculated using formula
    bmi = weightKg / pow(heightM, 2);

    cout << fixed << setprecision(2);

    cout << "Height (m): " << heightM << endl;

    cout << "BMI         : " << bmi << endl;

    cout << "BMI rounded: "
         << static_cast<int>(round(bmi)) << endl;

    return 0;
}
