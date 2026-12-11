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
    ifstream MyReadFile("/home/daantje/Documents/Projects/C-Testing/Riks-Lessen/AdventOfCode/Input.txt");
    if (!MyReadFile) {
        cerr << "Kan bestand niet openen" << endl;
        return 1;
    }

    std::string myText;


    while (getline(MyReadFile, myText)) {
    std::istringstream iss(myText);
    std::vector<std::string> delen;
    std::string deel;
    }


    MyReadFile.close();
    return 0;
}