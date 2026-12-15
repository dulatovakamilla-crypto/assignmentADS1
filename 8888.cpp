#include<iostream>
using namespace std;
int Sum(int x,int b,int& calls){
    calls++;
    if (x==0){
        return 0;
    }
    return x%b + Sum(x/b,b,calls);
}
int main(){
    int calls=0;
    int x=795;
    int b=10;
    cout<<Sum(x,b,calls)<<endl;
    cout<<"calls: "<<calls<<endl;
    int b1=2;
    int calls1=0;
    cout<<Sum(x,b1,calls1)<<endl;
    cout<<"calls: "<<calls1<<endl;
}