#include <iostream>
#include <fstream>
#include <unordered_map>
#include <climits>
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

    int a, a_freq = INT_MAX, b, b_freq = INT_MAX, c, c_freq = INT_MAX;
    for (auto it : store) {
        if (it.second > c_freq) {

        } else if (it.second > b_freq) {
            c = it.first;
            c_freq = it.second;
        } else if (it.second > a_freq) {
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