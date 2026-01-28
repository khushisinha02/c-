#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int f(vector<int> &arr,int low,int high){
           int pivot=arr[low];
           int i=low;
           int j = high;

           while(i<j){
            while(i<=high-1 && arr[i]<=pivot){
                i++;
            }

            while(j>=low+1 && arr[j]>pivot){
                j--;
            }
            if(i<j){
                swap(arr[i],arr[j]);
            }
           }
            
           swap(arr[low],arr[j]);
           return j;
}


 void qs(vector<int> &arr,int low,int high){
    if(low<high){
        
        
        int Pindex = f(arr,low,high);
        qs(arr,low,Pindex-1);
        qs(arr,Pindex+1,high);
     }


}


int main(){
      int n;
      cin>>n;
      vector<int> arr(n);
      for(int i=0;i<n;i++){
        cin>>arr[i];
      }

      qs(arr,0,n-1);

      for(int x: arr){
        cout<<x<<" ";
      }

      return 0;
}


