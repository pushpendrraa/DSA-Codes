#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int arr[]={2,0,2,1,1,0,1,2,0,0};
    int sz=sizeof(arr)/sizeof(arr[0]);

    sort(arr,arr+sz);
    for(int i=0;i<sz;i++){
        cout<<arr[i]<<" ";
    }
}