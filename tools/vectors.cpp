#include <iostream>
#include <vector>

using namespace std;

//Format and print out any vector
//Breakpoint to specify how many entries per line
template<class T>
void PrintVec(vector<T> list, int breakpoint = 10){
    int trackBreak = 1;

    for(T i = 0; i < list.size(); i++){

        cout << list[i];
        if(i != list.size() - 1){
            cout << ", ";
        }

        if(trackBreak == breakpoint){
            cout << endl;
            trackBreak = 0;
        }
        trackBreak++;
    }
}

template<class T>
long long int VecSum(vector<T> list){
    long long int total = 0;
    for(T i : list){
        total += i;
    }
    return total;
}

template<class T>
vector<T> MakeVec(T low, T high){
    vector<T> list;
    for(T i = low; i <= high; i++){
        list.push_back(i);
    }
    return list;
}