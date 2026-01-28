#include<iostream>
#include<cmath>
using namespace std;

int armstrong(int n){
    int count = 0;
    int last=0,sum=0;
    int num=n;
    int num2=n;

    while(num>0){
        num = num/10;
        count++;
    }

    while(num2>0){
        last = num2%10;
        num2 = num2/10;
        sum+=  (float)pow(last,count);
    }
    cout<<last<<endl;
    cout<<sum<<endl;
    if(sum == n){
        return 1;
    }
    return 0;
}

int main(){
    int z,n;
    cin >> n;
    z = armstrong(n);
    cout << z;
}