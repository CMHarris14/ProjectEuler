#include <iostream>
#include <math.h>

using namespace std;
using lli = long long int;

int main(){

    const lli count = 1000000000000;
    lli t, n, b;

    for(lli i = 500000000000; i<count; i++){
        t = (2*pow(i,2))+(2*i);
        n = static_cast<lli>(round(sqrt((t + 0.25)-0.5)));
        if(t == (pow(n,2)+1)){
            cout << i+1 << ", " << n+1 << endl;
        }
    }


    return 0;
}