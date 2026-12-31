#include <algorithm>
#include <vector>
#include <iostream>
int main(){
    int n,m;
    std::cin>>n>>m;
    std::vector<char> data;
    std::vector<char> after;
    std::string d="";
    std::string ans="";
    std::cin.get();
    std::getline(std::cin,d);
    for(int i=0;i<n;i++){
        data.push_back(d[i]);
    }
    int pos[m];
    for(int i=0;i<m;i++){
        std::cin>>pos[i];
        pos[i]--;
    }
    after=data;
    std::sort(after.begin(),after.end());
    for(int i:pos){
        ans+=after[i];
    }
    std::cout<<ans<<std::endl;
    std::cin.get();
    return 0;
}