#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){

    int total = 0;
    vector<int> list;

    for(int i=0; i<1000; i++){
        if((i % 3)==0 or (i % 5)==0){
            list.push_back(i);
        }
    }

    for(int i : list){
        total = total + i;
    }

    cout << total << endl;

    return 0;
}