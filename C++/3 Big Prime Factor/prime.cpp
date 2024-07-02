#include <iostream>
#include <vector>
#include <algorithm>
#include <math.h>
#include "../tools/PrimeBox.cpp"

using namespace std;


int main(){
    const long long int TEST_VALUE = 46410;
    PrimeBox primer;
    long long int maxTest = sqrt(TEST_VALUE), tmp;
    vector<long long int> possible;

    if(TEST_VALUE % 2 == 0){possible.push_back(2);}

    for(long long int i = 3; i < maxTest; i = i+2){
        if((TEST_VALUE % i) == 0){
            tmp = TEST_VALUE/i;
            possible.push_back(i);
            possible.push_back(tmp);
            if(maxTest > tmp){
                cout << "reducint test to: " << tmp << endl;
                maxTest = tmp;
            }
        }
    }
    
    sort(possible.begin(), possible.end());
    for(int i = 0; i<possible.size(); i++){
        if(!primer.IsPrime(possible[i])){
            possible.erase(possible.begin()+i);
            i--;
        }
    }


    cout << "Prime factors of " << TEST_VALUE << " : " << endl;

    for(int i =0; i<possible.size(); i++){
        cout << possible[i] << " ";
    }
    cout << endl;

    return 0;
}