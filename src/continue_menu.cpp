#include "../include/continue_menu.h"
#include <iostream>
#include <algorithm>

using namespace std;

string Continue_Menu::judge_continue(const string& message, const vector<std::string>& valid_string){
    cout << message << endl;
    
    string input;

    while(true){
        getline(cin,input);
        auto it = find(valid_string.begin(), valid_string.end(), input);
        if(input.empty()){
            cout << "Empty Input" << endl;
        }else if(it == valid_string.end()){
            cout << "Unexpected input/無効な入力です" << endl;
        }else{
            return input;
        }
    }
}
