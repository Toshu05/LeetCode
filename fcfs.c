#include<stdio.h>
int main() {
    int process;
    int arrival[10], burst[10], waiting[10], turnaround[10];
    int total_waiting = 0;
    int total_turnaround = 0;
    int current_time = 0;

    printf("Enter number of processes: ");
    scanf("%d", &process);

    if(process > 10 || process <= 0) {
        printf("Invalid number of processes\n");
        return 0;
    }

    for(int i = 0; i < process; i++) {
        printf("\nArrival time of P%d: ", i+1);
        scanf("%d", &arrival[i]); 

        printf("Burst time of P%d: ", i+1);
        scanf("%d", &burst[i]);

        if(arrival[i] < 0 || burst[i] <= 0) {
            printf("Invalid input\n");
            return 0;
        }
    }

    for(int i = 0; i < process; i++) {

        if(current_time < arrival[i]) {
            current_time = arrival[i];
        }

        waiting[i] = current_time - arrival[i];
        current_time += burst[i];
        completion[i]=
        turnaround[i] = waiting[i] + burst[i];

        total_waiting += waiting[i];
        total_turnaround += turnaround[i];
    }

    printf("\n\nProcess\tAT\tBT\tWT\tTAT\n");

    for(int i = 0; i < process; i++) {
        printf("P%d\t%d\t%d\t%d\t%d\n",
               i+1, arrival[i], burst[i], waiting[i], turnaround[i]);
    }
    printf("\nAverage Turnaround Time = %.2f\n",
           (float)total_turnaround / process);

    printf("\nAverage Waiting Time = %.2f",
           (float)total_waiting / process);
    return 0;
}