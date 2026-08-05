#include <stdio.h>  
//enter address(house no,block,city ,state) of 5 people
typedef struct address
{
    int house_no;
    int block;
    char city[100];
    char state[100];
}add;
void printadd(struct  address add);
int main(){
    add adds[5];
    printf("enter informtaion of 1st person");
    scanf("%d",&adds[0].house_no); //you know that you have to use '&' in scanf for single word value but not for string 
    scanf("%d",&adds[0].house_no); 
    scanf("%d",&adds[0].block);
    scanf("%s",adds[0].city);
    scanf("%s",adds[0].state);

    printf("enter informtaion of 2nd person");
    scanf("%d",&adds[1].house_no);
    scanf("%d",&adds[1].block);
    scanf("%s",adds[1].city);
    scanf("%s",adds[1].state);

    printf("enter informtaion of 3rd person");
    scanf("%d",&adds[2].house_no);
    scanf("%d",&adds[2].block);
    scanf("%s",adds[2].city);
    scanf("%s",adds[2].state);

    printf("enter informtaion of 4th person");
    scanf("%d",&adds[3].house_no);
    scanf("%d",&adds[3].block);
    scanf("%s",adds[3].city);
    scanf("%s",adds[3].state);

    printf("enter informtaion of 5th person");
    scanf("%d",&adds[4].house_no);
    scanf("%d",&adds[4].block);
    scanf("%s",adds[4].city);
    scanf("%s",adds[4].state);

    printadd(adds[0]);
    printadd(adds[1]);
    printadd(adds[2]);
    printadd(adds[3]);
    printadd(adds[4]);
    return 0;
}
void printadd(struct address add){
    printf("address is %d,%d,%s,%s",add.house_no,add.block,add.city,add.state);
}
