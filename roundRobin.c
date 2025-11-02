#include<stdio.h>
struct Process {
    int id, bt, wt, tat, ct, rt;
};
int main() {
    int n, tq, time = 0, completed = 0;
    printf("Enter no of processes: ");
    scanf("%d", &n);
    struct Process p[n];
    for(int i = 0; i < n; i++) {
        p[i].id = i + 1;
        printf("Enter Burst Time of P%d: ", i+1);
        scanf("%d", &p[i].bt);
        p[i].rt = p[i].bt;
    }
    printf("Enter time quantum: ");
    scanf("%d", &tq);
    while(completed < n) {
        for(int i = 0; i < n; i++) {
            if(p[i].rt > 0) {
                if(p[i].rt > tq) {
                    time += tq;
                    p[i].rt -= tq;
                }
                else {
                    time += p[i].rt;
                    p[i].ct = time;
                    p[i].rt = 0;
                    completed++;
                }
            }
        }
    }
    for(int i = 0; i < n; i++) {
        p[i].tat = p[i].ct;
        p[i].wt = p[i].tat - p[i].bt;
    }
    printf("\n| Process | Burst Time | Waiting Time | Turnaround Time |\n");
    printf("----------------------------------------------------------\n");
    for(int i = 0; i < n; i++) {
        printf("| P%d\t|\t%d\t|\t%d\t|\t%d\t|\n",p[i].id, p[i].bt, p[i].wt, p[i].tat);
    }
    return 0;
}