#include<iostream>
using namespace std;
int main(){
int arr[]={6,3,9,2,33,43};
int sz=sizeof(arr)/sizeof(arr[0]);
for(int i=0;i<sz;i++){
    for(int j=0;j<sz-i-1;j++){
        if(arr[j]>arr[j+1]){
            swap(arr[j],arr[j+1]);  //there is a way to optimise slightly bubble short is use of isswap=false or true
        }
    }
}
for(int i=0;i<sz;i++){
    cout<<arr[i]<<" ";
}
return 0;
}