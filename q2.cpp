#include <iostream>
#include <vector>
#include <unordered_map>
#include <set>
using namespace std;

int main() {
    vector<int> a = {2, 7, 11, 15, 7, 3};
    int target = 9;

    unordered_map<int, int> mp;
    set<pair<int, int>> result;

    for (int x : a) {
        if (mp.count(target - x)) {
            result.insert({min(x, target - x), max(x, target - x)});
        }
        mp[x]++;
    }

    for (auto &p : result) {
        cout << p.first << " " << p.second << "\n";
    }
}
