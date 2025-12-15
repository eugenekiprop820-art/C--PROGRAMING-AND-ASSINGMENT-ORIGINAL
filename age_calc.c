#include <stdio.h>
#include <time.h>

int main() {
    
    int birth_year;
    int age;
    int current_year;

    time_t current_time;
    // time_t is a data type for storing time values
    
    struct tm *time_info;
    // struct tm is a structure that holds date/time components
    
    current_time = time(NULL);
    // time(NULL) gets the current time from the system
    
    time_info = localtime(&current_time);
    // localtime converts the time to local time format
    
    current_year = time_info->tm_year + 1900;
    // tm_year gives years since 1900, so we add 1900 to get actual year
    
    printf("Current Year: %d\n", current_year);
    // Display the current year to the user
    
    printf("Please enter your 4-digit year of birth: ");
    // Prompt user for their birth year
    
    scanf("%d", &birth_year);
    // Read the birth year from user
    
    age = current_year - birth_year;
    
    printf("Based on the year %d, your approximate age is %d years old.\n", current_year, age);

    
    return 0;
}
