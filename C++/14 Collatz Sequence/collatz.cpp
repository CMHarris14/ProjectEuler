#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const int MAX = 1000000;

vector<long long> MakeChain(long long n);

int main(){
    vector<vector<long long>> chains;

    for(int i = 2; i < MAX; i++){
        chains.push_back(MakeChain(i));
    }
    int longest = 4;
    for(int i = 0; i < chains.size() ; i++){
        int tmp = chains[i].size();
        if(tmp-1 > longest){
            longest = tmp;
            cout << "New longest is " << longest << " at " << i+2 << endl;
        }
    }

    return 0;
}

vector<long long> MakeChain(long long n){
    vector<long long> chain;
    chain.push_back(n);

    while(n > 1){
        if(n%2){
            n = (3*n) + 1;
        }else{
            n = n/2;
        }
        chain.push_back(n);
    }
    
    return chain;
}