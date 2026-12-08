# include <stdio.h>
struct student {
    int rollno;
    char studentname[50];
};
int main(){
    struct student s1;
    printf("Enter your rollno");
    scanf("%d",&s1.rollno);
    printf("%50s", s1.studentname);
    printf("The Student name is  %s and its roll no is %d",s1.studentname,s1.rollno);
    return 0;


}
  