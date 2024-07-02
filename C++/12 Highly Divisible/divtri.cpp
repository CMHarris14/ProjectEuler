#include <iostream>
#include "../tools/factors.cpp"

using namespace std;

int triangleNum(int n){
    int result = 0;
    for(int i = 1; i <= n; i++){
        result += i;
    }
    return result;
}

int main(){

    int current = 1, answer, target = 500;
    vector<int> factors;
    bool found = false;
    while(!found){
        int triangle = triangleNum(current);
        factors = Factors(triangle);
        if(factors.size() > target){
            found = true;
            answer = triangle;
        }else{
            current++;
        }
    }

    cout << answer << endl;

    return 0;
}