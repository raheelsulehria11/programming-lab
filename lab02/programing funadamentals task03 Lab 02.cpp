#include <iostream>
using namespace std;
int main()
{
	// Bug 01: key word int  use as a variable name 
	const int PASS_MARKS = 50;
	// Bug 02: the varible name is started with the digit 
	int 1stQuiz = 18;
	// Bug 03: the character is written in the double qouts
	char grade ="B";
	// Bug 04: the decinals number are store in int data type in line 11 it gives no error but print the worng valve
	int cgpa = 3.45;
	// Bug 05 the variable is not declared 
	PASS_MARKS = 40;
	
	cout <<"Quiz 1 : " << 1stQuiz << endl;
	cout <<"Grade : " << grade << endl;
	cout <<"CGPA : " << cgpa << endl; 
	cout <<"pass marks : " << PASS-MARKS << endl;
	cout <<"Semester: " << semester << endl;
	return 0;
		
	
}
