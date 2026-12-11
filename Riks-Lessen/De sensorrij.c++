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

using namespace std;

int main() {
    std::ifstream MyReadFile("/home/daantje/Documents/Projects/C-Testing/Riks-Lessen/input.txt");
            if (!MyReadFile) {
                std::cerr << "Kan bestand niet openen" << std::endl;
            return 1;
        }
  
    long counter = 0;
    long highstcount = 0;
    int resetcounter = 0;
    int colom = 1;
    int bestcolom = 0;
    std::string myText;
    while (getline(MyReadFile, myText)) {
        std::istringstream iss(myText);
        std::vector<std::string> delen;
        std::string deel;
        
        while (iss >> deel) {
            delen.push_back(deel);
        }
            for (const auto& d : delen) {
                int number = 0;
                resetcounter++;
                number = std::stoi(d);
                counter = counter + number;
                if (resetcounter >= 9)
                {
                    if (counter > highstcount){
                        highstcount = counter;
                        bestcolom = colom;
                    }
                    resetcounter = 0;
                    counter = 0;
                    colom++;
                }
            }    
    }

    cout << "best colom " << bestcolom << endl;
    return 0;
}