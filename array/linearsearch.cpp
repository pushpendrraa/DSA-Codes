#include<iostream>
using namespace std;
int linearsearch(int arr[],int sz,int target){
    for(int i=0;i<sz;i++){
        if(arr[i]==target){
            return i;  //IF FOUND
        }
}
return -1;//IF DONT FOUND
}
int main(){
    int arr[]={2,4,11,8,6,11,5,};
    int sz=7;
    int target=11;
    cout<<linearsearch(arr,sz,target);
return 0;
} 