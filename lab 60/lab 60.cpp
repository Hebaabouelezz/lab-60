#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main() {
    vector<string>vec;
    int num;
    string text;
    int index; 
    cout << "how many items you want to enter:";
    cin >> num;

    for (int i = 0; i < num; i++) {
        cout << "enter a string text:" << endl;
        getline(cin >> ws, text);
        vec.push_back(text);
    }
    cout << "enter an index:";
    cin >> index;
    if ( index < vec.size()) { 
        cout << vec.at(index)<<endl;
    } else {
        cout << "error" << endl;
    }
    for (string& element : vec) {
        cout << element << endl;
    }
}
