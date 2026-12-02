#include <iostream>
#include <fstream>
using namespace std;

int main() {
    std::ifstream file("input.txt");

    if (!file.is_open()) {
        std::cerr << "Error: Could not open file.\n";
        return 1;
    }

    std::string line;
    std::getline(file, line);
    int arr[line.size()];

    for (int indx = 0; indx < line.size(); indx++) {
        if (line[indx] == 'r') arr[indx] = 0;
        else if (line[indx] == 'o') arr[indx] = 1;
        else if (line[indx] == 'y') arr[indx] = 2;
        else if (line[indx] == 'g') arr[indx] = 3;
        else if (line[indx] == 'b') arr[indx] = 4;
        else arr[indx] = 5;
    }

    int distance = 0;
    int last_pos = 0;
    for(int next_pos : arr) {
        distance += (next_pos - last_pos <= 0 ? 6 + next_pos - last_pos : next_pos - last_pos);
        last_pos = next_pos;
    }
    cout << distance << endl;
}
