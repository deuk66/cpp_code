#include<iostream>
template<typename pointer>
void sort(pointer a,pointer b);
int main(){
    int sum[10];
    for(int i=0;i<10;i++){
        sum[i]=0;
        std::cin>>sum[i];
    }
    sort(&(sum[0]),&(sum[9]));

    int total=0;
    for(int i:sum){
        total+=i;
    }
    total/=4;
    int stu[5]={0,0,0,0,0};
    stu[2]=total-(sum[0]+sum[9]);
    stu[0]=sum[1]-stu[2];
    stu[1]=sum[0]-stu[0];
    stu[4]=sum[8]-stu[2];
    stu[3]=sum[9]-stu[4];
    for(int i=0;i<5;i++){
        std::cout<<stu[i]<<" ";
    }
    std::cout<<std::endl;
    return 0;
}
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