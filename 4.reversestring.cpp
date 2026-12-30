#include <iostream>
using namespace std;

int main() {
    char s[] = "abcd";

    int left = 0;
    int right = 3;

    while(left < right) {

        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;

        left++;
        right--;
    }

    cout << "Reverse string: " << s;

    return 0;
}
