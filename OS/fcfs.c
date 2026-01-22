#include <stdio.h>

int main()
{
    int n, i;
    int bt[20], wt[20], tat[20];
    int total_wt = 0, total_tat = 0;
    float avg_wt, avg_tat;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    // Input Burst Time
    for (i = 0; i < n; i++)
    {
        printf("Enter Burst Time of Process %d: ", i + 1);
        scanf("%d", &bt[i]);
    }

    // Waiting Time calculation
    wt[0] = 0;   // First process waiting time is 0

    for (i = 1; i < n; i++)
    {
        wt[i] = wt[i - 1] + bt[i - 1];
        total_wt += wt[i];
    }

    // Turnaround Time calculation
    for (i = 0; i < n; i++)
    {
        tat[i] = wt[i] + bt[i];
        total_tat += tat[i];
    }

    avg_wt = (float) total_wt / n;
    avg_tat = (float) total_tat / n;

    // Output
    printf("\nProcess\tBurst Time\tWaiting Time\tTurnaround Time\n");
    for (i = 0; i < n; i++)
    {
        printf("P%d\t\t%d\t\t%d\t\t%d\n",i + 1, bt[i], wt[i], tat[i]);
    }

    printf("\nTotal Waiting Time = %d", total_wt);
    printf("\nAverage Waiting Time = %.2f", avg_wt);
    printf("\nTotal Turnaround Time = %d", total_tat);
    printf("\nAverage Turnaround Time = %.2f\n", avg_tat);

    return 0;
}

