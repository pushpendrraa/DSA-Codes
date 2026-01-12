#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> vec={2,4,6,8,9,22,55,33,12};
    // vector<int> vec2(vec);
    // vec2.erase(vec2.begin()+4,vec2.begin()+7);
    vec.insert(vec.begin()+5,10);
    // vec.clear();
    // for(int i:vec){
    //     cout<<i<<" ";
    // }
    // cout<<vec.size()<<endl<<vec.capacity()<<endl<<vec.empty();
    // cout<<*(vec.end()-5);
  
    for( auto it=vec.rbegin();it!=vec.rend();it++){

        cout<<*(it)<<" ";
    }

}