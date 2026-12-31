#include <iostream>
#include <string>
#include <map>
int main(int argc,char* argv[]){
    if(argc<=1){
        std::cout<<"please input argument"<<std::endl;
    }
    std::string input[argc-1];
    std::map<std::string,int> counter;
    for(int i=1;i<argc;i++){
        counter[argv[i]]++;
    }
    for(auto& [key,value] : counter){
        std::cout<<key<<":"<<value<<std::endl;
    }
    return 0;
}