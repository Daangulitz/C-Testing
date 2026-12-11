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
    ifstream MyReadFile("/home/daantje/Documents/Projects/C-Testing/Riks-Lessen/World 4/Inputopdracht1.txt");
    if (!MyReadFile) {
        cerr << "Kan bestand niet openen" << endl;
        return 1;
    }
    int counter = 0;
    string myText;
     while (getline(MyReadFile, myText)) {
        std::istringstream iss(myText);
        std::vector<std::string> delen;
        std::string deel;

        while (iss >> deel) {
            delen.push_back(deel);
        }

        for (int i = 0; i < delen.size(); i++) {
           if (delen[i] == "")
        }
    }

    cout << "Aantal keer koekjes: " << counter << endl;
    MyReadFile.close();
    return 0;
}