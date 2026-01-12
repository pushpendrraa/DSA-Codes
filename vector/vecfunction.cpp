#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> vec={1,2,3,4,5,6,7,8,9};
    // vec.erase(vec.begin(),vec.begin()+2);
    vec.insert(vec.begin()+2,200);
    // vec.clear();
        for(int i:vec){
            cout<<i<<" ";
        }
        return 0;
}
