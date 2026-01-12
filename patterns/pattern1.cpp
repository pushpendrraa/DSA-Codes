#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter the n ";
    cin>>n;

    char c='A';
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            cout<<c<<" ";
        }
        cout<<endl;
        c=c+1;
    }

    return 0;
}