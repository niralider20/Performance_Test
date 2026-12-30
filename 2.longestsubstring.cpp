#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    string s = "abcabcbb";

    unordered_map<char, int> mp;

    int left = 0;
    int maxLen = 0;

    for(int right = 0; right < s.length(); right++) {

        if(mp.find(s[right]) != mp.end()) {
            left = max(left, mp[s[right]] + 1);
        }

        mp[s[right]] = right;

        int len = right - left + 1;

        if(len > maxLen) {
            maxLen = len;
        }
    }

    cout << "Longest substring length: " << maxLen;

    return 0;
}
