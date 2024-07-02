#include <string>
#include <iostream>
#include <vector>
#include <math.h>
#include <algorithm>
#include <map>

using namespace std;

const int MAXCHECK = 1000000;

struct chainlink{
    public:
        vector<int> divisors;
        int sum;
        bool checked = false;
};

vector<int> ProperDivisors(int input);
int VectorSum(vector<int> & list);
void Printlink(chainlink in);
vector<int> CheckChain(vector<chainlink> & list, vector<int> & tracker, int index, int buffer, int & initial, bool firstPass);


int main(){

    int input,
        maxChainSize = 0;
    vector<chainlink> list;
    chainlink tmp;

    tmp.checked = true;
    tmp.sum = 0;
    list.push_back(tmp);
    tmp.sum = 1;
    list.push_back(tmp);
    tmp.checked = false;

    for(int i = 2; i <= MAXCHECK; i++){
        tmp.divisors = ProperDivisors(i);
        tmp.sum = VectorSum(tmp.divisors);
        list.push_back(tmp);
    }

    // vector<int> test = CheckChain(list, 95);
    // for(int i : test){cout << i << ", ";}

    vector<int> test, answer, tracking;
    for(int i = 2; i < MAXCHECK; i++){
        test = CheckChain(list, tracking, i, 0, i, true);
        tracking.clear();

        // for(int i : test){cout << i << ", ";}
        // cout << endl;

        if(test[0] == test.back()){
            test.pop_back();
            if(test.size() > maxChainSize){
                maxChainSize = test.size();
                answer = test;
            }
        }
    }

    

    cout << "Largest chain: " <<  maxChainSize << endl;
    for(int i : answer){cout << i << ", ";}
    cout << "(" << answer[0] << ")" << endl;

    sort(answer.begin(), answer.end());
    cout << "Smallest in chain: " << answer[0] << endl;

    return 0;
}

vector<int> ProperDivisors(int input){
    vector<int> tmp;
    tmp.push_back(1);
    int n;
    if(input % 2 == 0){
        n = 1;
        tmp.push_back(2);
        tmp.push_back(input/2);
    }else{
        n = 2;
    }

    for(int i = 3 ; i <= sqrt(input); i += n){
        if(input % i == 0){
            tmp.push_back(i);
            if(i != input/i){tmp.push_back(input/i);}            
        }
    }

    sort(tmp.begin(), tmp.end());

    return tmp;
}

int VectorSum(vector<int> & list){
    int tmp = 0;
    for(int i : list){
        tmp += i;
    }
    return tmp;
}

void Printlink(chainlink in){
    cout << endl << "Sum: " << in.sum << endl
         << "Div: ";
    for(int i : in.divisors){
        cout << i << ", ";
    }
    cout << endl;
}

vector<int> CheckChain(vector<chainlink> & list, vector<int> & tracker, int index, int buffer, int & initial, bool firstPass){
    vector<int> chain;
    //cout << "Adding " << index << endl;

    if((index <= MAXCHECK) && (index > 1) && (!count(tracker.begin(), tracker.end(), index)) && (firstPass || (index != initial))){
        chain.push_back(index);
        tracker.push_back(index);
        vector<int> tmp = CheckChain(list, tracker, list[index].sum, index, initial, false);
        chain.insert(chain.end(), tmp.begin(), tmp.end());

    }else{
        chain.push_back(index);
    }
    return chain;
}
