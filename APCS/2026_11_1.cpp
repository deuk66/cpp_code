#include <iostream>
#include <string>
struct member{
    static int attack_count;
    static int winner;
    member* next;
    int team;
    bool torch;
    member(){
        next=nullptr;
        team=-1;
        torch=true;
    }
    void attack(member* attacker=nullptr){
        std::cout<<"^";
        std::cout.flush();
        if(torch) system("sleep 0.3");
        std::cout<<"\b";
        std::string s(std::to_string(team).length(),'_');
        std::cout<<s<<"__";
        if(!attacker){
            if(!torch||next==nullptr){
                return;
            }
            if(next->torch&&next->team!=team){
                next->attacked();
            }else{
                next->attack(this);
            }
        }else if(attacker){
            if(next->torch){
                if(next->team!=attacker->team){
                    next->attacked();
                }else if(next==attacker){
                    winner=attacker->team;
                }else{
                    next->attack(attacker);
                }
            }else{
                next->attack(attacker);
            }
        }
    }
    void print(member* printer=nullptr){
        if(printer){
            if(next==printer){
                std::string s(std::to_string(team).length(),'X');
                std::cout<<(torch?std::to_string(team):s);
                std::cout<<std::endl;
                return;
            }else{
                std::string s(std::to_string(team).length(),'X');
                std::cout<<(torch?std::to_string(team):s)<<"  ";
                std::cout.flush();
                next->print(printer);
            }
        }else{
            std::cout.flush();
            system("clear");
            std::string s(std::to_string(team).length(),'X');
            std::cout<<(torch?std::to_string(team):s)<<"  ";
            std::cout.flush();
            next->print(this);
        }
    }
    void attacked(){
        std::cout<<"x";
        std::cout.flush();
        system("sleep 0.5");
        torch=false;
        attack_count++;
    }
};
int member::winner=-1,member::attack_count=0;


int main(){
    int n=0,k;
    std::cin>>n>>k;
    member group[n];
    for(int i=0;i<n;i++){
        std::cin>>group[i].team;
        if(i==n-1){
            group[i].next=group;
        }else{
            group[i].next=group+i+1;
        }
    }
    member* attacker=group;
    while(group->winner==-1){
        attacker->print();
        attacker->attack();
        attacker->print();
        if(attacker->torch) system("sleep 0.7");
        attacker=attacker->next;
    }
    std::cout<<std::endl;
    std::cout.flush();
    std::cout<<group->attack_count<<" "<<group->winner<<std::endl;
}