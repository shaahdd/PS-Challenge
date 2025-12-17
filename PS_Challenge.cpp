#include <iostream>
#include <algorithm>
#include <string>
#include <vector>
using namespace std;

string shortest_string(vector<string> strings) {
    string shortest = strings[0];

    for (int i = 1; i < strings.size(); i++) {
        if (strings[i].length() < shortest.length()) {
            shortest = strings[i];
        }
    }

    return shortest;
}

int main() {
    int n;
    cout << "Enter number of strings ";
    cin >> n;
    cin.ignore();
    vector<string> strings(n);

    cout << "Enter the strings:" << endl;
    for (int i = 0; i < n; i++) {
        getline(cin , strings[i]);
    }

    cout << "Shortest string is -> " << shortest_string(strings);
    return 0;
}