#include <stdio.h>
int main(){

    int data[2][2];
    int aata[2][2];
    int kata[2][2];
    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
            scanf("%d", &data[i][j]);
        }
    }
    for(int r=0; r<2; r++){
        for(int c=0; c<2; c++){
            scanf("%d", &aata[r][c]);
        }
    }
    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
            kata[i][j]=0;
            for(int k=0;k<2;k++){
                kata[i][j]+=data[i][k]*aata[k][j];
            }
        }
    }
    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
            printf("%d",kata[i][j]);
        }
    }

}