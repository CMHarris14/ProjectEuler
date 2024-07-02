#include <iostream>

using namespace std;

int main(){

    bool found = false;
    int test = 99;

    while(!found){
        test++;
        for(int i = 2; i <= 20; i++){
            if(test % i != 0){break;}
            if((i==20) && (test % i == 0)){found = true;}
        }
        
    }
    
    cout << test << endl;
    
    return 0;
}