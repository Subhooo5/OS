#include<stdio.h>
int main() {
    int n;
    printf("Enter n: ");
    scanf("%d",&n);
    int burst_time[n],process[n],waiting_time[n],turnaround_time[n];
    printf("Input (Burst times Processes) ->\n");
    for (int i=0;i<n;i++) {
        scanf("%d %d",&burst_time[i], &process[i]);
    }
    waiting_time[0]=0;
    for (int i=1;i<n;i++) {
        waiting_time[i]=waiting_time[i-1]+burst_time[i-1];
    }
    for (int i=0;i<n;i++) {
        turnaround_time[i]=waiting_time[i]+burst_time[i];
    }
    float total_wt = 0.0f, total_tat = 0.0f;
    for (int i = 0; i < n; i++) {
        total_wt += waiting_time[i];
        total_tat += turnaround_time[i];
    }
    float avg_wt = total_wt / n;
    float avg_tat = total_tat / n;
    printf("\nProcess \tBurst Time\tWaiting Time\tTurnaround Time\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t\t%d\t\t%d\t\t%d\n", process[i], burst_time[i], waiting_time[i], turnaround_time[i]);
    }
    printf("\nAverage Waiting Time = %.2f", avg_wt);
    printf("\nAverage Turnaround Time = %.2f\n", avg_tat);
    return 0;
}