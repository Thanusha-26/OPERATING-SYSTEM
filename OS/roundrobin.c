#include <stdio.h>

int main()
{
    int n, tq, i;
    int bt[20], rem_bt[20], wt[20], tat[20];
    int time = 0;
    int total_wt = 0, total_tat = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    printf("Enter Time Quantum: ");
    scanf("%d", &tq);

    // Input Burst Time
    for (i = 0; i < n; i++)
    {
        printf("Enter Burst Time of Process %d: ", i + 1);
        scanf("%d", &bt[i]);
        rem_bt[i] = bt[i];   // remaining burst time
        wt[i] = 0;
    }

    // Round Robin Scheduling
    while (1)
    {
        int done = 1;

        for (i = 0; i < n; i++)
        {
            if (rem_bt[i] > 0)
            {
                done = 0;

                if (rem_bt[i] > tq)
                {
                    time += tq;
                    rem_bt[i] -= tq;
                }
                else
                {
                    time += rem_bt[i];
                    wt[i] = time - bt[i];
                    rem_bt[i] = 0;
                }
            }
        }

        if (done == 1)
            break;
    }

    // Turnaround Time
    for (i = 0; i < n; i++)
    {
        tat[i] = wt[i] + bt[i];
        total_wt += wt[i];
        total_tat += tat[i];
    }

    // Output
    printf("\nProcess\tBurst Time\tWaiting Time\tTurnaround Time\n");
    for (i = 0; i < n; i++)
    {
        printf("P%d\t\t%d\t\t%d\t\t%d\n", i + 1, bt[i], wt[i], tat[i]);
    }

    printf("\nAverage Waiting Time = %.2f",
           (float) total_wt / n);
    printf("\nAverage Turnaround Time = %.2f\n",
           (float) total_tat / n);

    return 0;
}

