#include<Stdio.h>


struct student {
char name [50];
int id ;
float cgpa;



};

void add(struct student s [],int n);
float  high(struct student s[],int n);
void disply_list(struct student s[],int n);
int index;


int main(){
    int n=0;

    struct student s[n];
    float max;
    int i=0;
    while(1){
    printf("1.Add a student \n");
    printf("2.Highest Ranked Student\n3.List of the students\n4.Exit\n");

    int menu ;
    int index;


    scanf("%d",&menu);
    if (menu >0 && menu <=4){



    if(menu == 1){
      add( s,n);
      n++;

    }
    else if(menu == 2){
       max = high( s,n);
       printf("Name : %s\n cgpa: %f\n",s[index].name,max);

    }
    else if(menu == 3){
           disply_list( s,n);
    }
    else {
            printf("exit\n");
            break;

    }
    }
}
}


    void add(struct student s [],int n){


    int i =0 ;
    for(i;i<n;i++){

        printf("Name : \n");

        gets(s[i].name);
     printf("id : \n");
        scanf("%d",&s[i].id);
         printf("cgpa : \n");
        scanf("%f",&s[i].cgpa);

            }

    }





    float  high(struct student s[],int n){

    float max=s[0].cgpa;
    int i=0;
    for(i;i<n;i++){
        if(s[i].cgpa>max){
            max =s[i].cgpa;
            index=i;
        }


    }
     return max;

    }


  void disply_list (struct student s[],int n){
  int i=0;
  for(i;i<n;i++){
    printf("%s\n",s[i].name);
    printf("%d\n",s[i].id);
    printf("%f\n",s[i].cgpa);
  }
  }





















