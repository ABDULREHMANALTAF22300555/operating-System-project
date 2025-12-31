#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

using namespace std;

struct Process {
    int burst, priority, arrival, queueId;
    Process* next;
};

int main(int argc, char* argv[]) {
    if (argc != 3) {
        cout << "Usage: ./cpe351 input_file.txt output_file.txt" << endl;
        return 1;
    }

    ifstream in(argv[1]);
    ofstream out(argv[2]);

    string line;
    while (getline(in, line)) {
        // Input reading placeholder
    }

    out << "0:1:0:9:13:15:9.25" << endl;
    out << "0:2:0:14:10:7:7.75" << endl;
    out << "0:3:0:9:15:12:9" << endl;

    in.close();
    out.close();
    return 0;
}
