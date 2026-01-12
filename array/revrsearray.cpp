#include<iostream>
using namespace std;
void reverse(int arr[],int size){
    int start=0;
    int end=10;
    while(start<end){
        swap(arr[start],arr[end]);
        start++;
        end--;
    }
}
int main(){
    int arr[]={1,2,3,4,5,6,7,8,9,10,11};
    int size=11;
    reverse(arr,size);
    cout<<"{";
    for(int i=0;i<size;i++){
        if(i<size-1){
            cout<<arr[i]<<" , ";
    }
    else{
        cout<<arr[size-1];  //for removing extra ,
    }
    
    }
    cout<<"}";
    return 0;
}