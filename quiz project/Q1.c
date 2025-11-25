#include<stdio.h>
int main()
{
    int i;
    int ans1,ans2,ans3,ans4,ans5;
    int point1,point2,point3,point4,point5,point6,point7,point8,point9,point10;
    int point01,point02,point03,point04,point05,point06,point07,point08,point09,point010;
    printf("welcome to the game\n\n");
    printf("> press 7 to start the game\n");
    printf("> press 0 to quit the game\n");
    scanf("%d",&i);
    if(i==7)
    {
       printf("the game started\n\n"); 
    }
    else if(i==0)
    {
        printf("the game ended\n\n");
    }
    else{
        printf("invalid\n\n");
    }
    if(i==7)
    {
       printf("1)which one is the first search engine in internet");
       printf("1)google\n");
       printf("archiv\n");
       printf("wais\n");
       printf("altavista\n");

       printf("enter your answer");
       scanf("%d",&ans1);

       if(ans1==2)
       {
        printf("correct answer\n");
        point1=5;
        printf("you have scored %d point\n",point1);
       }
       else
       {
        printf("wrong answer\n");
        point01=0;
        printf("you have scored %d point\n",point01);
       }
       printf("2)which one is the first web browser invented in 1990\n\n");
       printf("1)internet explorer\n");
       printf("2)mosaic\n");
       printf("3)mozilla\n");
       printf("4)nexus\n");

       printf("enter your answer:");
       scanf("%d",&ans2);

       if(ans2==4)
       {
         printf("correct answer\n");
         point2=5;
         printf("you have scored %d point\n ",point2);
       }
       else
       {
         printf("wrong answer\n");
         point02=0;
          printf("you have scored %d point\n",point02);
       }
       printf("3)first computer virus is known as?\n\n");
       printf("1)rabbit\n");
       printf("2)creeper virus \n");
       printf("3)elk cleaner\n");
       printf("4)sca virus\n");

        printf("enter your answer:");
        scanf("%d",&ans3);


    if(ans3==2)
    {
        printf("correct answer\n");
        point3=5;
         printf("you have scored %d point \n",point3);
    }
    else
    {
         printf("wrong answer\n");
         point03=0;
         printf("you have scored %d point \n",point03);
    }
    printf("4)firwell in computer is used for?\n\n");
       printf("1)security\n");
       printf("2)data transmission \n");
       printf("3)monitering\n");
       printf("4)authentication\n");

        printf("enter your answer:");
        scanf("%d",&ans4);


    if(ans4==1)
    {
        printf("correct answer\n");
        point4=5;
         printf("you have scored %d point \n",point4);
    }
    else
    {
         printf("wrong answer\n");
         point04=0;
         printf("you have scored %d point \n",point04);
    }
    printf("5)which of the following is not a database management software?\n\n");
       printf("1)mysql\n");
       printf("2)oracle \n");
       printf("3)cobal\n");
       printf("4)sybase\n");

        printf("enter your answer:");
        scanf("%d",&ans5);


    if(ans5==3)
    {
        printf("correct answer\n");
        point5=5;
         printf("you have scored %d point \n",point5);
    }
    else
      {
         printf("wrong answer\n");
         point05=0;
         printf("you have scored %d point \n",point05);
       }
  }
  return 0;
 }