#include <iostream>
#include <map>
#include <string>
using namespace std;

int main(){
    map<int, string> m;
    
    m[101] = "rahul";
    m[110] = "neha";
    m[131] = "rahul";

    cout<<m[101]<<endl;

    m[101]= "rajat";
    cout<<m[101]<<endl;
    cout<<m.count(110)<<endl;//1
    cout<<m.count(120)<<endl;//0

    for(auto it: m){
        cout<<"key = "<<it.first<<","<<" value = "<<it.second<<endl;
    }

    for(auto it: m){
        cout<<"double = "<<it.first*2<<endl;
    }

    return 0;
}