#include <map>
#include <vector>
#include <string>
#include <iostream>
using namespace std;

struct word;
struct game;

int main(void){
    int R,C,K;
    vector<vector<char>> m;
    cin>>R>>C>>K;
    game g(R,C);
    for(int i=0;i<K;i++){
        int r,c,d;
        string s;
        cin>>r>>c>>d>>s;
        word w(r-1,c-1,d,s);
        g.put(w);
    }
    return 0;
}
struct word{
    int r;
    int c;
    int D;
    string s;
    bool exist=1;
    word(int a,int b,int d,string s):r(a),c(b),D(d),s(s){}
};
struct game{
    int R,C;
    vector<word> words;
    map<int,map<int,char>> map;
    game(int r,int c):R(r),C(c){}
    bool p(string::iterator ch,bool d,int i,int j){
        if(*ch=='\0'){
            return true;
        }
        if(!map[i][j]){
            map[i].erase(j);
            if(p(ch+1,d,((d)?(i+1):(i)),((!d)?(j+1):(j)))){
                map[i][j]=*ch;
                return true;
            }else{
                return false;
            }
        }else{
            if(map[i][j]==*ch){
            }else{
                return false;
            }
        }
    }
    void put(word w){
        int x=0,y=0;
        for(int i=0;i<w.s.length();i++){
            
        }
    }
    vector<vector<char>> output(){

    }
};