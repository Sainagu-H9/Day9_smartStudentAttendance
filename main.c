#include<stdio.h>
int main(){
    int work_day,presten_day,n_std;
    float atd,avg_atd,tot_atd;
    int n_elig=0,not_elig=0;
    int i=1;

    printf("Enter Number of Students ::");
    scanf("%d",&n_std);
    do
    {
        printf("Enter no of days prensent (out of 30) Student %d ::",i);
        scanf("%d",&presten_day);
        if (presten_day>30)
        {
            printf("we are only having 30 days so your input is invalid\n");
            return 0;
        }else{
        atd=(presten_day/30.0)*100;
        printf("Student %d attendance persentage is ::%f\n",i,atd);
        if (atd>=75)
        {
            printf("-----Student %d is Eligible for exam-----\n",i);
            n_elig++;
        }else{
            printf("-----Student %d is not eligible for exam-----\n",i);
            not_elig++;
        }
        tot_atd+=atd;
        }
        avg_atd=tot_atd/n_std;
        i++;
    } while (n_std>=i);
    printf("\n===========================================================\n");
    printf("\n-------Summary of %d Students ------- \n",n_std);
    printf("Number of Students Eligible for Exam::%d\n",n_elig);
    printf("Number of Students not Eligible fro Exams ::%d\n",not_elig);
    printf("Total average attendance of %d students ::%f\n",not_elig,avg_atd);
   return 0; 
}