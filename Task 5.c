#include <stdio.h>

//Task 5

int main() {
    int i;
	int dailyTime;
    int totalMinutes = 0;
    float avgMinutes;
    int maxTime = -1;
    int minTime = 99999;
    char maxDay[10] = "";
    char minDay[10] = "";
    int goal_20_count = 0;
    int goal_45_count = 0;

    char *days[] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};

    for (i = 0; i < 7; i++) {
        printf("Enter reading time for %s (in minutes): ", days[i]);
        scanf("%d", &dailyTime);

        totalMinutes += dailyTime;

        if (dailyTime > maxTime) {
            maxTime = dailyTime;
            snprintf(maxDay, 10, "%s", days[i]);
        }
        
        if (dailyTime < minTime) {
            minTime = dailyTime;
            snprintf(minDay, 10, "%s", days[i]);
        }

        if (dailyTime >= 20) {
            goal_20_count++;
        }
        if (dailyTime > 45) {
            goal_45_count++;
        }
    }

    float total_hours = (float)totalMinutes / 60.0;
    avgMinutes = (float)totalMinutes / 7.0;

    printf("1. Total reading time for the week: %.2f hours (%d minutes)\n", total_hours, totalMinutes);
    printf("2. Average daily reading time: %.2f minutes\n", avgMinutes);
    printf("3. Longest reading session: %d minutes (on %s)\n", maxTime, maxDay);
    printf("4. Shortest reading session: %d minutes (on %s)\n", minTime, minDay);
    printf("5. Met 20-minute daily goal on %d days.\n", goal_20_count);
    printf("6. Read for more than 45 minutes on %d days.\n", goal_45_count);
    
    if (goal_20_count >= 5) {
        printf("Well done! You are meeting your 20 minute goal on %d out of 7 days.\n", goal_20_count);
    } else if (avgMinutes >= 30) {
        printf("Good effort! You're reading for an average of %.2f minutes, keep up the daily habit.\n", avgMinutes);
    } else {
        printf("Keep trying! Try to meet your 20-minute goal more often next week for better consistency.\n");
    }

    return 0;
}
