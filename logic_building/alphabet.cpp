#include <iostream>
using namespace std;
int main (){
    char alpha;
    cout << "Enter the alphabet";
    cin >> alpha;
    if (alpha == 'a' || alpha == 'e' || alpha == 'i' || alpha == 'o' || alpha == 'u'|| alpha =='A' || alpha == 'E' || alpha == 'I' || alpha == 'O' || alpha == 'U') {
        cout << "The alphabet it the vowel";
    }
    else {
        cout << "The alphabet is consonant";
    }
    return 0;
}