#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <vector>
#include <stdio.h>
#include <cstring>

using namespace std;

using namespace std;


int main() {
    ifstream MyReadFile("/home/daantje/Documents/Projects/C-Testing/Riks-Lessen/World 4/inputopdracht3.txt");
    if (!MyReadFile) {
        cerr << "Kan bestand niet openen" << endl;
        return 1;
    }
    int highesttemp = 0;
    int lowesttemp = 10;
    int counter = 0;

    string myText;
     while (getline(MyReadFile, myText)) {
        std::istringstream iss(myText);
        std::vector<std::string> delen;
        std::string deel;

        while (iss >> deel) {
            delen.push_back(deel);
        }

        if (delen.size() >= 1){
            int temp = 0;

            temp = stoi(delen[0]);

            if (temp > highesttemp){
                highesttemp = temp;
                counter++;
            } else {
                highesttemp = temp;
            }
    }
}
    cout << "days higher than previous: " << counter << endl;
    MyReadFile.close();
    return 0;
}