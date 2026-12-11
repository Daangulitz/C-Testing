#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ifstream MyReadFile("/home/daantje/Documents/Projects/C-Testing/Riks-Lessen/input.txt");
    if (!MyReadFile) {
        cerr << "Kan bestand niet openen" << endl;
        return 1;
    }

    string myText;
    int totaal = 0;

    if (MyReadFile.is_open()){
        std::string line;
        int linecount = 0;


    while (std::getline(MyReadFile, line)){
        linecount++;
        int beste = 0; 
        int huidige = 0;
       for (char c : line) {
        if (c == '#') {
            huidige++;
            if (huidige > beste) beste = huidige;
        } else {
            huidige = 0;
        }
    }
    totaal += beste;
       
    }
    

    MyReadFile.close();

    std::cout << "Number of lines in the file: " << totaal << std::endl;
}
}
