#include <stdio.h>
#include <stdlib.h>
int main() {
    int start,end;
    printf("Enter your target,\n");
    printf("Start:",start);
    scanf("%d",&start);
    printf("End:",end);
    scanf("%d",&end);
    int count=0;
    int num=rand()%end+1;
    int temp;
    do{
        printf("Enter a guess:");
        scanf("%d",&temp);
        count++;
    if (temp>num){
        printf("My number is smaller than %d\n",temp);
    }
    else if(temp<num){
        printf("My number is greater than %d\n",temp);
    }
    else{
        printf("Correct.\n Your total score is:%d",count);
    }
    } while(temp!=num);
    return 0;
}