#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <set>
#include <unordered_map>

using namespace std;

int main() {
    vector<int> n = {1, 2, 3, 2, 4, 1};
vector<int> out;
unordered_map<int, int> tracker;

for (int x : n) tracker[x]++;

for (auto it : tracker) {
    if (it.second > 1) {
        out.push_back(it.first);
    }
}
cout << "Duplicate elements: ";
for (int x : out) cout << x << " ";

}

