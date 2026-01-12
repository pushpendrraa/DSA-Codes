#include<iostream>
#include<deque>
#include<list>
using namespace std;
int main(){

    deque<int> li;

    li.push_back(9);
    li.push_back(7);
    li.push_front(3);
    for(auto it=li.begin();it!=li.end();it++){

        cout<<*(it)<<" ";
        
}
cout<<endl<<li.size()<<endl<<li[1];

}