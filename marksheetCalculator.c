#include<stdio.h>
int main(){
    int count = 0;
    int amount = 500;
    int sum = 0;
    
    int arr[5];
    char ch[5][20] = {"maths","science","hindi","sanskrit","statics"};
    for (int i = 0; i < 5; i++)
    {
        printf("Enter marks for %s : ", ch[i]);
        scanf("%d",&arr[i]);
    }
    
    printf("\nMarks entered:\n");
    for(int i = 0; i < 5; i++)
    {
    printf("%s = %d\n",ch[i],arr[i]);
    sum+=arr[i];
    }

    if (arr[0]<18)
    {
        count++;
        printf("\nFailed in Maths");
    }
     if (arr[1]<18)
    {
        count++;
        printf("\nFailed in science");
    }
     if (arr[2]<18)
    {
        count++;
        printf("\nFailed in hindi");
    }
     if (arr[3]<18)
    {
        count++;
        printf("\nFailed in sanskrit");
    }
     if (arr[4]<18)
    {
        count++;
        printf("\nFailed in statics");
    }
     
float percentage = ((float)sum/500)*100;

    if (percentage >= 95.0) {
    printf("\nGrade A");
}
else if (percentage >= 70.0) {
    printf("\nGrade B");
}
else if (percentage >= 50.0) {
    printf("\nGrade C");
}
else if (percentage >= 35.0) {
    printf("\nGrade D");
}
else {
    printf("\nGrade F");
}
    
    
    
    
    if(count>0){printf("\nTotal amount to pay is %d",count*amount);}
    
}

