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
  
    int counter = 0;
    int bestcounter = 0;
    int rowcount = 0;
    int rowcounter = 0;
    int row1 = 0;
    int row2 = 0;
    int row3 = 0;
    int row4 = 0;
    int row5 = 0;
    int row6 = 0;
    int row7 = 0;
    int row8 = 0;
    int row9 = 0;
    int awnser = 0;

    std::string myText;
    while (getline(MyReadFile, myText)) {
        std::vector<std::string> delen;
        std::istringstream iss(myText);
        std::string deel;
        for (char c : myText){
            rowcount++;
            if(c == '#'){
                counter++;
                rowcount++;
            }
            if (c == '.'){
                if (counter > bestcounter){
                    bestcounter = counter;
                }
                counter = 0;
                rowcount++;
            }
            if (rowcount = 433){
                rowcounter++;
                if(rowcounter = 1){
                    row1 = bestcounter;
                }
                if(rowcounter = 2){
                    row2 = bestcounter;
                }
                if(rowcounter = 3){
                    row3 = bestcounter;
                }
                if(rowcounter = 4){
                    row4 = bestcounter;
                }
                if(rowcounter = 5){
                    row5 = bestcounter;
                }
                if(rowcounter = 6){
                    row6 = bestcounter;
                }
                if(rowcounter = 7){
                    row7 = bestcounter;
                }
                if(rowcounter = 8){
                    row8 = bestcounter;
                }
                if(rowcounter = 9){
                    row9 = bestcounter;
                    awnser = row1 + row2 + row3 + row4 + row5 + row6 + row7 + row8 + row9;  
                    cout << "awnser " << awnser << endl;
                }
                rowcount = 0;
                bestcounter = 0;
            }
        }
          
    }
    return 0;
}