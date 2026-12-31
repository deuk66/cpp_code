#include<iostream>

char steps[5][4]={"脫","蓋","送","沖","泡"};
void swap(char *a,char *b){
    char tmp;
    for(int x=0;x<3;x++){
        tmp=a[x];
        a[x]=b[x];
        b[x]=tmp;
    }
}
