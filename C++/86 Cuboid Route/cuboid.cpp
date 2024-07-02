#include <iostream>
#include <vector>
#include <algorithm>
#include <math.h>

using namespace std;

class CubePath{
    public:
        CubePath(int x, int y, int z){
            wid = x;
            len = y;
            ht = z;
        }

    private:
        int ht, wid, len;
};

vector<vector<int>> Triples(int bound){
    vector<vector<int>> trips;
    vector<int> tmp;
    int m,n;

    for(n = 1; n<=2*bound; n++){
        if(n>bound){
            for(m = n+1; m<=bound; m++){
                tmp.push_back(static_cast<int>(pow(m, 2))-static_cast<int>(pow(n, 2)));
                tmp.push_back(2*m*n);
                tmp.push_back(static_cast<int>(pow(m, 2))+static_cast<int>(pow(n, 2)));
                cout << "Generating: " << m << " : " << n << " = " << tmp[0] << ", " << tmp[1] << ", " << tmp[2] << endl;
                trips.push_back(tmp);
                tmp.clear();
            }
        }else{
            for(m = n+1; m<=2*bound; m++){
                tmp.push_back(static_cast<int>(pow(m, 2))-static_cast<int>(pow(n, 2)));
                tmp.push_back(2*m*n);
                tmp.push_back(static_cast<int>(pow(m, 2))+static_cast<int>(pow(n, 2)));
                cout << "Generating: " <<  << " : " << n << " = " << tmp[0] << ", " << tmp[1] << ", " << tmp[2] << endl;
                trips.push_back(tmp);
                tmp.clear();
            }
        }
    }
    cout << trips.size() << endl;
    return trips;
}

int main(){
    int bounds;
    cout << "Enter bounds: ";
    cin >> bounds;
    cout << endl;
    vector<vector<int>> test = Triples(bounds);
    
    return 0;
}