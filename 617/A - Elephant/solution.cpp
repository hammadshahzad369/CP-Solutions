#include <iostream>
#include <cmath>
using namespace std;
 
int main()
{
	int x ;
	double temp;	
	cin >> x;
	temp = x / 5.0;
	
	int result = ceil(temp);
	cout << result;
	return 0;
}