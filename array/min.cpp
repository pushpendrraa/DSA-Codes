#include<iostream>

using namespace std;
int main(){
    int roll[12] ={11,2,45,67,44,532,-33,-244,34,45,-1,0};
    int size=12;
    int largest = INT32_MIN; 
    int minimum= INT32_MAX;
    for(int i=0;i<size;i++){
        
        largest=max(roll[i],largest);
    
        minimum =min(roll[i],minimum);
        
    }
    cout<<"largest number is: "<<largest<<endl;
    cout<<"minimum number is: "<<minimum<<endl;
    swap(largest,minimum);
    cout<<"{";
    for(int i=0;i<size;i++){
        cout<<roll[i]<<"  ";
    }
    cout<<"}";
    return 0;
}