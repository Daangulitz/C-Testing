#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>
#include <map>
#include <ranges>
#include <algorithm>
#include <queue>
#include <set>
#include <map>
#include <numeric>
using namespace std;

int main() {
    ifstream MyReadFile("/home/daantje/Documents/Projects/C-Testing/Riks-Lessen/AdventOfCode/InputDag1.txt");
    if (!MyReadFile) {
        cerr << "Kan bestand niet openen" << endl;
        return 1;
    }

    std::string myText;

    std::vector<int> input;

    std::map<int, int> tracker;

    std::vector<int> multiplyarr;

    while (getline(MyReadFile, myText)) {
    std::istringstream iss(myText);
    std::vector<std::string> delen;
    std::string deel;

    while (iss >> deel) {
        delen.push_back(deel);
    }
        for (const auto& d : delen) {
            int number = 0;
            number = std::stoi(d);
            input.push_back(number);
        }
    }

    for (int x : input) tracker[x]++;
    
   for (const auto& [id, count] : tracker) {

    if (count < 3){
        multiplyarr.push_back(id);
    }

    }

    int result = accumulate(multiplyarr.begin(), multiplyarr.end(), 1, std::multiplies<int>());
    cout << "Result: " << result << endl;
    MyReadFile.close();
    return 0;
}