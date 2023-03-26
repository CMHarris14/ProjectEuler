#include <iostream>
#include <vector>
#include <algorithm>
#include <math.h>

using namespace std;

const int MAX = 1000000;

int fifth_d_sum(int n);

int main(){
    int total = 0;
    for(int i = 2; i < MAX; i++){
        if(fifth_d_sum(i) == i){
            total += i;
        }
    }
    cout << total << endl;
    return 0;
}

//Function to find the sam of digits to the 5th power
int fifth_d_sum(int n){
    int sum = 0;
    string digit = to_string(n);
    for(int i = 0; i < digit.size(); i++){
        sum += pow(digit[i] - '0', 5);
    }
    return sum;
}