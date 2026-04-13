#include<stdio.h>

//checking_winning_combinations
   int checkwin(char a[3][3],char ch) {
return((a[0][0]==ch && a[0][1]==ch && a[0][2]==ch) ||
        (a[1][0]==ch && a[1][1]==ch && a[1][2]==ch) ||
        (a[2][0]==ch && a[2][1]==ch && a[2][2]==ch) ||

        (a[0][0]==ch && a[1][0]==ch && a[2][0]==ch) ||
        (a[0][1]==ch && a[1][1]==ch && a[2][1]==ch) ||
        (a[0][2]==ch && a[1][2]==ch && a[2][2]==ch) ||

        (a[0][0]==ch && a[1][1]==ch && a[2][2]==ch) ||
        (a[0][2]==ch && a[1][1]==ch && a[2][0]==ch));
}

void rowcolumn_convertion(int n1,int *r,int *c){
    if (n1==1){*r=0; *c=0;}
else if(n1==2){*r=0; *c=1;}
else if(n1==3){*r=0; *c=2;}
else if(n1==4){*r=1; *c=0;}
else if(n1==5){*r=1; *c=1;}
else if(n1==6){*r=1; *c=2;}
else if(n1==7){*r=2; *c=0;}
else if(n1==8){*r=2; *c=1;}
else if(n1==9){*r=2; *c=2;}
}

int main(){

char a[3][3] = {
    {'-', '-', '-'},
    {'-', '-', '-'},
    {'-', '-', '-'}
};
int i,j,r,c;
char player1[20];
char player2[20];
int n1;
                                                                     
//welcome_input

printf("Welcome to tic tac toe\n");
printf("Players choose your boxes from 1 to 9\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("%c",a[i][j]);
        }
        printf("\n");
    }

    printf("Enter player 1 (X) name :");
    scanf("%s",player1);
    printf("Enter player 2 (O) name :");
    scanf("%s",player2);


//box_choosing
for(int k=0;k<9;k++){
      if(k % 2 == 0){
       printf("%s choose box :",player1);
    scanf("%d",&n1);

    rowcolumn_convertion(n1,&r,&c);

    if(a[r][c] != '-') {
    printf("Invalid move! Cell already taken. Try again.\n");
    k--;
    continue;
}

    a[r][c]='X';
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("%c",a[i][j]);
        }
        printf("\n");
    }

    if (checkwin(a,'X')){
    printf("%s is winner",player1);
    break;
}
      }
else{
    printf("%s choose box :",player2);
    scanf("%d",&n1);


    rowcolumn_convertion(n1,&r,&c);

    if(a[r][c] != '-') {
    printf("Invalid move! Cell already taken. Try again.\n");
    k--;
    continue;
}
    a[r][c]='O';

    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
             printf("%c",a[i][j]);
        }
                printf("\n");
    }
     if (checkwin(a,'O')){
    printf("%s is winner",player2);
    break;
}
}

}
if (!checkwin(a,'X') && !checkwin(a,'O')){
    printf("Match Draw\n");
 }
}
