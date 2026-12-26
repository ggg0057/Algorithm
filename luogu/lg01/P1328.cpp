//
// Created by ggg on 2025/12/18.
//
#include<stdio.h>
#include<iostream>
int main() {
    int graph[5][5]={
        {0,0,1,1,0},
        {1,0,0,1,0},
        {0,1,0,0,1},
        {0,0,1,0,1},
        {1,1,0,0,0}


    };

    int AN[200];
    int BN[200];
    int n,na,nb;
    scanf_s("%d%d%d",&n,&na,&nb);
    for(int i=0;i<na;i++) {
    scanf_s("%d",&AN[i]);

    }for(int i=0;i<nb;i++) {
    scanf_s("%d",&BN[i]);

    }
        int A=0,B=0;
    int ai=0,bi=0;
    for(int i=0;i<n;i++) {

        A+=graph[AN[ai]][BN[bi]];
        B+=graph[BN[bi]][AN[ai]];
        ai=(ai+1)%na;
        bi=(bi+1)%nb;
    }

        printf("%d %d",A,B);
return 0;
}