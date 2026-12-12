/*purpose: lab task 03
datatypes using cout only write name of data types the system detect it self and print 
on the screen.*/
#include <iostream>
using namespace std;
int main()
{
	cout <<"Data type\tBytes\tExample\n";
	cout <<"---------\t------\t-------\n";
	cout <<"int\t\t" << sizeof(int) << "\t19\n";
	cout <<"double\t\t" <<sizeof(double) <<"\t4.33\n";
	cout <<"bool\t\t" << sizeof(bool) <<"\ttrue\n";
	cout <<"float\t\t" << sizeof(float) <<"\t3.5f\n";
	cout <<"char\t\t" <<sizeof(char) <<"\t'A'\n";
	cout <<"long long\t" << sizeof(long long) <<"\t9.000000000";
	
	return 0;
	
	
}
