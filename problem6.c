//. Create a struct Time (hours, minutes). Write a program that adds two Time variables (e.g., 1h 40m + 0h 30m = 2h 10m).
#include<stdio.h>
struct time {
    int hours ;
    int minutes;
};
int main(){
    struct time time1, time2,sum;
    printf("Enter the first time both hours and minutes: ");
    scanf("%d %d", &time1.hours, &time1.minutes);
    printf("Enter the second time both hours and minutes: ");
    scanf("%d %d", &time2.hours, &time2.minutes);
    sum.minutes = time1.minutes + time2.minutes;
    sum.hours = time1.hours + time2.hours;
    if (sum.minutes >= 60){
        sum.hours += sum.minutes / 60;
        sum.minutes = sum.minutes % 60;
    }
    printf("Sum of time = %d hours and %d minutes\n",sum.hours,sum.minutes);
    return 0;
}