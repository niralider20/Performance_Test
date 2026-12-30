#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    int arr[] = {2, 7, 11, 15};
    int target = 9;

    unordered_map<int, int> mp;

    for(int i = 0; i < 4; i++) {

        int rem = target - arr[i];

        if(mp.find(rem) != mp.end()) {
            cout << "Index: " << mp[rem] << " " << i;
            return 0;
        }

        mp[arr[i]] = i;
    }

    return 0;
}
