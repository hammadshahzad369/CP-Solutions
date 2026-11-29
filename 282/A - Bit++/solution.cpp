#include <iostream>
using namespace std;
 
int main()
{
	int x = 0 , t;
	char a , b , c;
	cin >> t;
	
	for (int i = 0; i < t; i++){
		cin >> a >> b >> c;
		if (b == '+'){
			x += 1;
		}
		else{
			x -= 1;
		}
	}
	cout << x;
	return 0;
}