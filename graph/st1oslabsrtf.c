#include<stdio.h>
int main()
{
    int a[10], b[10], x[10];
    int waiting[10], turnaround[10], completion[10];
    int i, smallest, count = 0, time, n;
    double avg = 0, tt = 0, end;
    printf("\nEnter The Number Of Processes: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("\nEnter Arrival Time Of Process %d: ", i + 1);
        scanf("%d", &a[i]);
    }
    for (i = 0; i < n; i++)
    {
        printf("\nEnter Burst Time Of Process %d: ", i + 1);
        scanf("%d", &b[i]);
    }
    for (i = 0; i < n; i++)
        x[i] = b[i];
    b[9] = 9999;
    printf("\nPID\tArrival Time\tBurst Time\tCompletion Time\tTurnaround Time\tWaitingTime\n");

           for (time = 0; count != n; time++)
{
    smallest = 9;
    for (i = 0; i < n; i++)
        {
            if (a[i] <= time && b[i] < b[smallest] && b[i] > 0)
                smallest = i;
        }
        b[smallest]--;
        if (b[smallest] == 0)
        {
            count++;
            end = time + 1;
            completion[smallest] = end;
            waiting[smallest] = end - a[smallest] - x[smallest];
            turnaround[smallest] = end - a[smallest];
        }
    }
    for (i = 0; i < n; i++)
{
    printf("%d\t%d\t\t%d\t\t%d\t\t%d\t\t%d\n", i + 1, a[i], x[i], completion[i],
           turnaround[i], waiting[i]);
        avg += waiting[i];
        tt += turnaround[i];
    }
    printf("\nAverage Waiting Time = %.2lf", avg / n);
    printf("Average Turnaround Time = %.2lf", tt / n);
    return 0;
}
