#include<iostream>
#include <string>
using namespace std;

//find counts0 and counts1
//if counts0 == counts1 print 0
//Find minimum = |counts0-counts1|  swap 0s and 1s
//check if all are different or not if not different then after minimum delete those digits
int main(){
    int test;
    cin>>test;
    for(int te=0;te<test;te++){
        string s;
        cin>>s;
        string t;
        t = s;
        int counts1 = 0,counts0 = 0;
        for(auto x:s){
            if(x == '0'){counts0++;}
            if(x=='1'){counts1++;}
        }
//        cout<<counts0<<endl;
//        cout<<counts1<<endl;
        if(counts0 == counts1){cout<<0<<endl; continue;}

        int minimum = 0;

        if(counts0>counts1){minimum = counts1;}
        else{minimum = counts0;}

        int minimum1 = minimum;
        int minimum0 = minimum;
        int i = 0;
        while(minimum0>0 || minimum1>0){
            if(minimum0>0 && t[i] == '0'){t[i]='1'; minimum0--;}
            else if(minimum1 > 0 && t[i] == '1'){t[i]='0'; minimum1--;}
            i++;
        }
        cout<<"After Swap: "<<t<<endl;
//        checking if satisfied or not
        int del = 0;
        int pos = 0;
        int length = t.size();
        while(pos<length){
            if(s[pos] == t[pos] ){t.erase(pos,1); del++; length--; continue;}
            pos++;
        }
        cout<<del<<endl;

    }

}
