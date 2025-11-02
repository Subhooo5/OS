#include<stdio.h>
struct Process {
    int id, bt, wt, tat, pr;
};
int main() {
    int n;
    printf("Enter no of processes: ");
    scanf("%d", &n);
    struct Process p[n];
    for(int i = 0; i < n; i++) {
        p[i].id = i+1;
        printf("Enter Burst Time and Priority of P%d: ", i+1);
        scanf("%d %d", &p[i].bt, &p[i].pr);
    }
    for(int i = 0; i < n-1; i++) {
        for(int j = i+1; j < n; j++) {
            if(p[i].pr > p[j].pr) {
                struct Process temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }
    p[0].wt = 0;
    p[0].tat = p[0].bt;
    for(int i = 1; i < n; i++) {
        p[i].wt = p[i-1].wt + p[i-1].bt;
        p[i].tat = p[i].wt + p[i].bt;
    }
    printf("\nProcess\tBT\tPriority\tWT\tTAT\n");
    for(int i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t\t%d\t%d\n", p[i].id, p[i].bt, p[i].pr, p[i].wt, p[i].tat);
    }
    return 0;
}