#include <iostream>
#include <fstream>
#include <unordered_map>
using namespace std;

int main() {
    ifstream file("input.txt");

    if (!file.is_open()) {
        cerr << "Error: Could not open file.\n";
        return 1;
    }

    string line;
    getline(file, line);
    unordered_map<int,int> freq;

    for (int indx = 0; indx < line.size(); indx++) {
        if (line[indx] == 'r') freq[0]++;
        else if (line[indx] == 'o') freq[1]++;
        else if (line[indx] == 'y') freq[2]++;
        else if (line[indx] == 'g') freq[3]++;
        else if (line[indx] == 'b') freq[4]++;
        else freq[5]++;
    }

    int distance = freq[0] * 6;
    int last_pos = 0;
    for(int i = 5; i >= 1; i--) {
        if(freq[i] > 0) {
            distance += (freq[i] - 1) * 6;
            distance += (i - last_pos <= 0 ? 6 + i - last_pos : i - last_pos);
            last_pos = i;
        }
    }
    cout << distance << endl;
}
