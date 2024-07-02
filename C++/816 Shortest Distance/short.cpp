#include <iostream>
#include <iomanip>
#include <vector>
#include <algorithm>
#include <math.h>

using namespace std;

typedef long long int llong;

const int S0 = 290797;
const llong MOD = 50515093;
const int K = 2000000;
const int halfK = K/2;

class Point{
    public:
        Point(llong x, llong y){
            xpos = x;
            ypos = y;
        }

        friend ostream &operator << (ostream &output, const Point& pt){
            output << "(" << pt.xpos << "," << pt.ypos << ")";
            return output;
        }

        friend bool operator < (const Point &a, const Point &b){
            if(a.xpos < b.xpos) return true;
            if(b.xpos < a.xpos) return false;
            if(a.ypos < b.ypos) return true;
            if(b.ypos < a.ypos) return false;
            return false;
        }

        llong DistanceTo(Point other){
            llong xdif = abs(xpos - other.xpos);
            llong ydif = abs(ypos - other.ypos);
            llong result = pow(xdif, 2) + pow(ydif, 2);
            if(result < 0){return LLONG_MAX;}
            else{return result;}
        }

        llong xpos, ypos;
};

vector<Point> BuildPoints();
llong Shortest(vector<Point> list);

int main(){

    vector<Point> points = BuildPoints(),
                  leftHalf, rightHalf, midSection;
    llong shortest = LLONG_MAX;
    sort(points.begin(), points.end());

    for(int i = 0; i < K; i++){
        if(i < halfK){
            leftHalf.push_back(points[i]);
        }else{
            rightHalf.push_back(points[i]);
        }
    }

    llong shortLeft = Shortest(leftHalf),
          shortRight = Shortest(rightHalf);
    
    shortest = (shortLeft <= shortRight) ? shortLeft : shortRight;

    int leftLimit = halfK - shortest,
        rightLimit = halfK + shortest;

    for(int i = 0; i < K; i++){
        if((points[i].xpos >= leftLimit) && (points[i].xpos <= rightLimit)){
            midSection.push_back(points[i]);
        }
    }

    llong shorty = Shortest(midSection);
    shortest = (shortest < shorty) ? shortest : shorty;
    

    
    long double answer = sqrtl(shortest);
    cout << setprecision(25) << answer << endl;
    
    return 0;
}

vector<Point> BuildPoints(){
    vector<Point> list;
    llong num1 = S0, num2 = num1 * num1 % MOD;

    for(int i = 0; i < K; i++){
        list.push_back(Point(num1, num2));
        num1 = num2 * num2 % MOD;
        num2 = num1 * num1 % MOD;
    }

    return list;
}

llong Shortest(vector<Point> list){
    llong shorty = LLONG_MAX,
          tmp;
    for(int i = 0; i < list.size()-1; i++){
        tmp = list[i].DistanceTo(list[i+1]);
        if(tmp < shorty){shorty = tmp;}
    }
    return shorty;
}