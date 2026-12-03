#include <iostream>
#include <string>
#include <cctype>
using namespace std;
 
int main() {
    string s;
    cin >> s;
 
    for (int i = 0; i < static_cast<int>(s.length()); ) {
        char ch = s[i];
        bool isVowel = (ch == 'A' || ch == 'a' ||
                        ch == 'E' || ch == 'e' ||
                        ch == 'I' || ch == 'i' ||
                        ch == 'O' || ch == 'o' ||
                        ch == 'U' || ch == 'u' ||
                        ch == 'Y' || ch == 'y' );
 
        if (isVowel) {
            s.erase(i, 1);
        } else {
            s[i] = static_cast<char>(tolower(static_cast<unsigned char>(ch)));
            s.insert(i, 1, '.');
            i += 2;
        }
    }
 
    cout << s << endl;
    return 0;
}