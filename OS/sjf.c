#include <stdio.h>

int main()
{
    int n, i, j;
    int bt[20], wt[20], tat[20], pid[20];
    int total_wt = 0, total_tat = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    // Input Burst Time
    for (i = 0; i < n; i++)
    {
        printf("Enter Burst Time of Process %d: ", i + 1);
        scanf("%d", &bt[i]);
        pid[i] = i + 1;
    }

    // Sort processes by Burst Time (SJF)
    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (bt[i] > bt[j])
            {
                int temp;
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

    // Output
    printf("\nProcess\tBurst Time\tWaiting Time\tTurnaround Time\n");
    for (i = 0; i < n; i++)
    {
        printf("P%d\t\t%d\t\t%d\t\t%d\n",
               pid[i], bt[i], wt[i], tat[i]);
    }

    printf("\nAverage Waiting Time = %.2f",
           (float) total_wt / n);
    printf("\nAverage Turnaround Time = %.2f\n",
           (float) total_tat / n);

    return 0;
}

