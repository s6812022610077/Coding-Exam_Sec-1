#include<stdio.h>
#include<string.h>

float calculate_total_hours();
/*float calculate_net_income();*/

int main(){
    calculate_total_hours();
    float Total_OT_hour;
    char Income_level[3] = {'L', 'M', 'H'};
    printf("\nEnter Income Level (L, M, H) : ");
    scanf("%s", Income_level[3]);
    float Total_grosss_income;



    printf("---Income Summary---\n");
    printf("Income Level : %c (%d THB/hr)");
}


float calculate_total_hours(){
    int OT_day;
    printf("Enter number of OT days(1-10) : ");
    scanf("%d", &OT_day);

    float OT_hour[OT_day];
    float Total_OT_hour;

    for (int i = 0; i < OT_day; i++)
    {
        printf("Enter OT hours for day %d : ", i+1);
        scanf("%f", &OT_hour[i]);
        Total_OT_hour += OT_hour[i];
    }

    printf("Total OT hour : %.2f", Total_OT_hour);
    return Total_OT_hour;
}
