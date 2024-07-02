#include <iostream>
#include <string>
#include <fstream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){

    fstream file;
    file.open("in");

    string bigNumber;
    getline(file, bigNumber);

    vector<int> numList;
    vector<long long int> answerList;
    long long int biggest = 0, tmp;
    int inSet = 0;


    for(char c : bigNumber){
        numList.push_back(static_cast<int>(c)-48);
    }
    for(int i = 0; i < numList.size()-13; i++){
        tmp = 1;
        for(int k = 0; k < 13; k++){
            tmp = tmp * numList[i+k];
        }
        answerList.push_back(tmp);
        if(tmp > biggest){
            biggest = tmp;
        }
    }

    cout << biggest << endl;

    return 0;
}