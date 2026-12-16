

#include <iostream>
using namespace std;

/*
Program: Convert total seconds into hours,
minutes and remaining seconds.
*/

int main()
{
	//using int data types for the total seconds
    int totalSeconds;
   // using int for the remaning, minutes and the seconds
    int hours, remaining, minutes, seconds;

    cout << "Enter total seconds: ";
    // taking input from user using cin
    cin >> totalSeconds;

    hours = totalSeconds / 3600;
    // using formula as reamning equals to total seconds divide by seconds in one minute 
    remaining = totalSeconds % 3600;

    minutes = remaining / 60;

    seconds = remaining % 60;

    cout << totalSeconds << " seconds = "
         << hours << " h "
         << minutes << " min "
         << seconds << " s" << endl;

    return 0;
}
