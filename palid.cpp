#include<iostream>
using namespace std;

int palindrome(int n){
    int num=n;
    int last=0,rev=0;

    while(num>0){
        last = num%10;
        num = num/10;
        rev = rev*10+last;
    }
    
    if(rev == n){
         return 1;
    }else return 0;
}

int main(){
    int n;
    int z;
    cin >> n;
    z = palindrome(n);
    cout << z;
}