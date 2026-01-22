#include<stdio.h>
int main()
{
    int n, i, j;
    int bt[20], pr[20], wt[20], tat[20], pid[20];
    int total_wt = 0, total_tat = 0;
    float avg_wt, avg_tat;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    // Input Burst Time and Priority
    for (i = 0; i < n; i++)
    {
        pid[i] = i + 1;
        printf("\nEnter Burst Time and Priority of Process %d: ", pid[i]);
        scanf("%d %d", &bt[i],&pr[i]);
    
    }

    // Sorting processes based on Priority (lower number = higher priority)
    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (pr[i] > pr[j])
            {
                int temp;
                temp = pr[i]; pr[i] = pr[j]; pr[j] = temp;
                temp = bt[i]; bt[i] = bt[j]; bt[j] = temp;
                temp = pid[i]; pid[i] = pid[j]; pid[j] = temp;
            }
        }
    }

    // Waiting Time calculation
    wt[0] = 0;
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
    printf("\nProcess\tPriority\tBurst Time\tWaiting Time\tTurnaround Time\n");
    for (i = 0; i < n; i++)
    {
        printf("P%d\t\t%d\t\t%d\t\t%d\t\t%d\n",pid[i], pr[i], bt[i], wt[i], tat[i]);
    }

    printf("\nAverage Waiting Time = %.2f", avg_wt);
    printf("\nAverage Turnaround Time = %.2f\n", avg_tat);

    return 0;
}

