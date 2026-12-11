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
    ifstream MyReadFile("/home/daantje/Documents/Projects/C-Testing/Riks-Lessen/World 4/inputopdrach2.txt");
    if (!MyReadFile) {
        cerr << "Kan bestand niet openen" << endl;
        return 1;
    }
    int counter = 0;
    int counter2 = 0;
    string myText;
     while (getline(MyReadFile, myText)) {
            
            for (char c : myText) {
                if (c == '^') {
                    counter++;
                    counter2++;
                } 
                else if (c == 'v') {
                    counter--;
                    counter2++;
                } 
              
           if (counter == -1) {
                cout << "Santa is in the basement at position: " << counter2 << endl;
                break;
            }
        }
    }
    return 0;
    
}