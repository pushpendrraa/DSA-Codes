#include<iostream>
using namespace std;
int main(){
int arr[10]={5,60,2,1,6,8,99,55,33,30};
int sz=sizeof(arr)/4;
int max=INT32_MIN;
int index=-1;
for(int i=0;i<sz;i++){
    if(arr[i]>max){
        max=arr[i];
        index=i;
    }

}
cout<<max<<endl<<index;

}




