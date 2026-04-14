#include<iostream>
#include<string>
#include<fstream>

using namespace std;

int main() {
    string filename;
    ifstream file;
    int status = 0;

    cout << "Enter filename: ";
    cin >> filename;
    file.open(filename);
    file.exceptions(ifstream::failbit); // Enable failure exceptions for stream

    if (!file.is_open()) {
        cerr << "Could not open file: " << filename << endl;
        status = 1;
    }

    else {
        int itemnumber = 1; // Keep track of which item we are reading...
        while (!file.eof()) {
  	    try {

            string name = "";
            int count = 0;
                file >> name;
            
                file >> count;
            
            cout << name << " " << count+1 << endl;

            itemnumber++;
	  }
           catch (ios_base::failure) {
           file.clear();
           file.ignore(256, '\n');
	   cout << "WARNING: Item 3 is not being read." << endl;
           }
         }

        file.close();
    }

    return status;
}
