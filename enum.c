#include <stdio.h>

enum days{
    SUNDAY = 1, MONDAY = 2, TUESDAY = 3, WEDNESDAY = 4, THURSDAY = 5, FRIDAY = 6, SATURDAY = 7
};

const char* Days[] = {
    "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday" 
};

int main(){

    int day = 0;

    printf("Enter a Number for day(from 1-7): ");
    scanf("%d", &day);

    enum days today = day;

    if(day >= 1 && day <=7){
        printf("Its %s!!", Days[today - 1]);

    }
    else{
        printf("Invalid!! Enter a no. from 1 to 7!");
    }

    return 0;
}