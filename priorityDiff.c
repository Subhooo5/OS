#include <stdio.h>
struct Process {
    int id, at, bt, ct, wt, tat, pr, finished;
};
int main() {
    int n, time = 0, completed = 0;
    printf("Enter number of processes: ");
    scanf("%d", &n);
    struct Process p[n];
    for(int i = 0; i < n; i++) {
        p[i].id = i+1;
        printf("Enter Arrival Time, Burst Time and Priority of P%d: ", i+1);
        scanf("%d %d %d", &p[i].at, &p[i].bt, &p[i].pr);
        p[i].finished = 0;
    }
    while(completed < n) {
        int idx = -1, minPr = 9999;
        for(int i = 0; i < n; i++) {
            if(p[i].at <= time && !p[i].finished && p[i].pr < minPr) {
                minPr = p[i].pr;
                idx = i;
            }
        }
        if(idx != -1) {
            time += p[idx].bt;
            p[idx].ct = time;
            p[idx].tat = p[idx].ct - p[idx].at;
            p[idx].wt = p[idx].tat - p[idx].bt;
            p[idx].finished = 1;
            completed++;
        } 
        else time++;
    }
    printf("\nProcess\tAT\tBT\tPriority\tCT\tTAT\tWT\n");
    for(int i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\t\t%d\t%d\t%d\n",p[i].id, p[i].at, p[i].bt, p[i].pr, p[i].ct, p[i].tat, p[i].wt);
    }
    return 0;
}