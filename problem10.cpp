#include <iostream>
#include <cctype>
using namespace std;

void countChar(const char* str, int& vowelCount, int& consonantCount) {
    vowelCount = consonantCount = 0;
    while (*str != '\0') {
        char ch = tolower(*str);
        if (isalpha(ch)) {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                vowelCount++;
            else
                consonantCount++;
        }
        str++;
    }
}

int main() {
    char str[100];
    cin.getline(str, 100);
    int v, c;
    countChar(str, v, c);
    cout << "vowels: " << v << "\nconsonants: " << c;
    return 0;
}
