#include <iostream>
#include <vector>

using namespace std;

//Format and print out any vector
//Breakpoint to specify how many entries per line
template<class T>
void PrintVec(vector<T> list, int breakpoint = 10){
    int trackBreak = 1;
    T listSize = list.size();

    for(T i = 0; i < listSize; i++){

        cout << list[i];
        if(i != listSize - 1){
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

template<class T>
int VecLocation(vector<T> list, T target){
    for(int i = 0; i < list.size(); i++){
        if(list[i] == target){
            return i;
        }
    }
    return -1;
}

template<class T>
vector<T> RemoveDupes(vector<T> list){
    vector<T> unique;
    sort(list.begin(), list.end());
    unique.push_back(list[0]);

    for(int i = 1; i < list.size(); i++){
        if(list[i] != list[i - 1]){
            unique.push_back(list[i]);
        }
    }
    return unique;
}