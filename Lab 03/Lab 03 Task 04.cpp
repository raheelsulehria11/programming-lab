#include <iostream>
using namespace std;
int main()
{
    int quiz1 = 7, quiz2 = 8, quiz3 = 9;
    double fahrenheit = 98.6;
    int obtained = 45, total = 60;
    int bonus = 10;
    // the error is that the quiz 1,2 3 are not written in the barackets
    double average = quiz1 + quiz2 + quiz3 / 3;
    // error is that .0 is not use with the 5 and 9
    double celsius = 5 / 9 * (fahrenheit - 32);
    // the int data types produce incorrect result so double is not use with obtanied it is error
    double percentage = obtained / total * 100;
    bonus += 5;
    // the modulus operator is not used with the decimals numbers
    int leftover = 17.5 % 4;

    cout << "Average     : " << average << endl;
    cout << "Celsius     : " << celsius << endl;
    cout << "Percentage  : " << percentage << endl;
    cout << "Bonus       : " << bonus << endl;
    cout << "Leftover    : " << leftover << endl;
    return 0;
}
