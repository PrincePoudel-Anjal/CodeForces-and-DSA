#include <iostream>
#include <string>
#include <numeric>
using namespace std;

// if product isn't divisible then
//Make any one of the numbers to be modulo of

long long power(int n) {

    for(int i = 1;i<n;i++){
        if(2*i == n){return i;}
    }
    return 0;
}

int main(){
    int test;
    cin>>test;
    for(int te=0;te<test;te++){
        int n,k;
        cin>>n>>k;
        int minimum = 1000000;
        int value;
        int v;
        int odd = 0;
        int even = 0;
        for(int i = 0;i<n;i++){
            cin>>value;
            if(value%2 != 0 )odd++;
            else{even++;}
            if(value%k == 0){minimum = 0;}
            v = ((value/k)+1)*k - value;
            if(v<minimum){minimum = v;}
         }
         if(minimum == 0){cout<<0<<endl; continue;}
         if(k%2 != 0){cout<<minimum<<endl;}
         else{
            if(even !=0 && k<=2*even){cout<<0<<endl;}
            else if(k<2*(even + odd)){int result = power(k- 2*(even)); if(minimum<result){cout<<minimum<<endl;}else{cout<<result<<endl;} }
         }


    }
}


