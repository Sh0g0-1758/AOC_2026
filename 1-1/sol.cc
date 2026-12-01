#include <iostream>
#include <fstream>
#include <unordered_map>
using namespace std;

int main() {
    std::ifstream file("input.txt");

    if (!file.is_open()) {
        std::cerr << "Error: Could not open file.\n";
        return 1;
    }

    std::string line;
    unordered_map<int,int> store;
    while (std::getline(file, line)) {
        store[std::stoi(line)]++;
    }

    int a, a_freq = 0, b, b_freq = 0, c, c_freq = 0;
    for (auto it : store) {
        if (it.second < c_freq) {

        } else if (it.second < b_freq) {
            c = it.first;
            c_freq = it.second;
        } else if (it.second < a_freq) {
            c = b;
            c_freq = b_freq;
            b = it.first;
            b_freq = it.second;
        } else {
            c = b;
            c_freq = b_freq;
            b = a;
            b_freq = a_freq;
            a = it.first;
            a_freq = it.second;
        }
    }
    cout << a * b * c << endl;
}