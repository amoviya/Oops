#include <iostream>
#include <vector>
#include <unordered_map>
#include <set>
using namespace std;

vector<pair<int,int>> twoSumAllPairs(const vector<int>& nums, int target) {
    unordered_map<int,int> freq;
    set<pair<int,int>> uniquePairs;

    for (int x : nums) {
        int y = target - x;
        if (freq[y] > 0) {
            int a = min(x, y);
            int b = max(x, y);
            uniquePairs.insert({a, b});
        }
        freq[x]++;
    }

    return vector<pair<int,int>>(uniquePairs.begin(), uniquePairs.end());
}

int main() {
    vector<int> nums = {2, 7, 11, 15, -2, 9, 7};
    int target = 9;

    auto result = twoSumAllPairs(nums, target);
    
    cout << "Pairs:\n";
    for (auto &p : result)
        cout << p.first << ", " << p.second << endl;
}
