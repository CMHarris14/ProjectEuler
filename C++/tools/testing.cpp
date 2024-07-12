#include "factors.cpp"

int main(){
    unsigned long long bigint = 17014118346046923172U;
    vector<unsigned long long> list = Factors(bigint);
    for(int i = 0; i < list.size(); i++){
        std::cout << list[i] << endl;
    }

    return 0;
}