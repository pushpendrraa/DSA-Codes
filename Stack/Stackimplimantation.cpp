#include<iostream>
#include<vector>
using namespace std;
vector<int> v;
class Stack{
    public:
   void push(int val){
        v.push_back(val);
    
    }
   void pop(){
        v.pop_back();

    }
    int top(){
        return v[v.size()-1];

    }
    bool isempty(){
        return v.size()==0;
    }

};

int main(){
    Stack s;

    s.push(70);
    s.push(30);
    s.push(77);
    s.push(33);
    s.pop();
    while(!s.isempty()){

        cout<<s.top()<<" ";
        s.pop();

    }

    return 0;


};