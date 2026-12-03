#include <iostream>
#include <string>
#include <cctype>
using namespace std;
 
int main()
{
	int ucount = 0 , lcount = 0;
	string s;
	cin >> s;
	
	for (int i = 0; i < s.length(); i++){
		if (isupper(static_cast<unsigned char>(s[i])) != 0){
			ucount += 1;
		}
		else{
			lcount += 1;
		}
	}
	for (int i = 0; i < s.length(); i++){
		if (ucount > lcount){
			s[i] = static_cast<unsigned char>(toupper(static_cast<unsigned char>(s[i])));
		}
		else {
			s[i] = static_cast<unsigned char>(tolower(static_cast<unsigned char>(s[i])));
		}
	}
 
	cout << s;
	return 0;
}