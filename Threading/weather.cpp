#include<iostream>
#include<unordered_map>
#include<thread>
#include<chrono>
using namespace std::chrono_literals;

void weather(std::unordered_map<std::string,int>&mp){
    while(true){
for(auto& item:mp){
    item.second+=2;
    std::cout<<item.first<<"-"<<item.second<<std::endl;
    if(item.second>50){
     
        return;
    }
    
}
std::this_thread::sleep_for(2000ms);}
};
int main(){
    std::unordered_map<std::string,int>map={

      {"Delhi",30},
        {"mumbai",24},
        {"jaipur",18}
    };
   
    std::thread worker1(weather,ref(map));
    //   std::thread worker2(weather,ref(map));
      system("pause>null");
      return 0;


} 