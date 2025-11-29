#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>
using namespace std;

int main() {
    vector<string> words = {"eat", "tea", "tan", "ate", "nat", "bat"};
    unordered_map<string, vector<string>> mp;

    for (const string &s : words) {
        string key = s;
        sort(key.begin(), key.end());
        mp[key].push_back(s);
    }

    for (auto &entry : mp) {
        for (auto &w : entry.second) {
            cout << w << " ";
        }
        cout << "\n";
    }
}
