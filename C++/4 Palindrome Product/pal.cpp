#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){

    vector<int> palindrome;
    string num;

    for(int i = 1; i < 10; i++){
        for(int j = 0; j < 10; j++){
            for(int k = 0; k < 10; k++){
                palindrome.push_back(stoi(to_string(i) + to_string(j) + to_string(k) + to_string(k) + to_string(j) + to_string(i)));
            }
        }
    }
    
    sort(palindrome.begin(), palindrome.end());

    int answer = 0;
    bool found = false;
    while(!found){
        for(int i = 100; i < 1000; i++){
            for(int j = 100; j < 1000; j++){
                if(count(palindrome.begin(), palindrome.end(), i*j)){
                    found = true;
                    answer = (i*j > answer) ? i*j : answer;
                }
            }
        }
    }

    cout << answer << endl;

    return 0;
}