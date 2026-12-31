#include <iostream>

template<typename T>
void swap(T& a,T& b){
    T c;
    c=a;
    a=b;
    b=c;
}
template<typename pointer>
void sort(pointer begin,pointer end){
    pointer min;
    for(pointer i=begin;i<end;i++){
        min=i;
        for(pointer j=i;j<=end;j++){
            if(*j<=*min){
                min=j;
            }
        }
        swap(*i,*min);
    }
}

int main(){
    int c;
    std::cin>>c>>c>>c;
    int arr[c][2];
    for(int i=0;i<c;i++){
        for(int j=0;j<2;j++){
            std::cin>>arr[i][j];
        }
    }

    return 0;
}