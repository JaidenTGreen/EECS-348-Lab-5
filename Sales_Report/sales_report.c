#include <stdio.h>

#define MONTHS 12

int main() {

    char *months[MONTHS] = {
        "January","February","March","April","May","June",
        "July","August","September","October","November","December"
    };

    double sales[MONTHS] = {
        23458.01,40112.00,56011.85,37820.88,37904.67,60200.22,
        72400.31,56210.89,67230.84,68233.12,80950.34,95225.22
    };

    printf("Monthly Sales Report for 2024\n\n");
    printf("Month\t\tSales\n");

    for(int i=0;i<MONTHS;i++){
        printf("%-10s\t%.2f\n", months[i], sales[i]);
    }

    double min=sales[0], max=sales[0], sum=0;
    int minIndex=0, maxIndex=0;

    for(int i=0;i<MONTHS;i++){
        sum += sales[i];

        if(sales[i] < min){
            min = sales[i];
            minIndex = i;
        }

        if(sales[i] > max){
            max = sales[i];
            maxIndex = i;
        }
    }

    double avg = sum / MONTHS;

    printf("\nSales summary report:\n\n");
    printf("Minimum sales: %.2f (%s)\n", min, months[minIndex]);
    printf("Maximum sales: %.2f (%s)\n", max, months[maxIndex]);
    printf("Average sales: %.2f\n", avg);

    printf("\nSix-Month moving average report:\n\n");

    for(int i=0;i<=6;i++){
        double sixSum = 0;

        for(int j=i;j<i+6;j++){
            sixSum += sales[j];
        }

        printf("%s-%s\t%.2f\n", months[i], months[i+5], sixSum/6);
    }

    double sortedSales[MONTHS];
    char *sortedMonths[MONTHS];

    for(int i=0;i<MONTHS;i++){
        sortedSales[i] = sales[i];
        sortedMonths[i] = months[i];
    }

    for(int i=0;i<MONTHS-1;i++){
        for(int j=i+1;j<MONTHS;j++){
            if(sortedSales[i] < sortedSales[j]){

                double tempSale = sortedSales[i];
                sortedSales[i] = sortedSales[j];
                sortedSales[j] = tempSale;

                char *tempMonth = sortedMonths[i];
                sortedMonths[i] = sortedMonths[j];
                sortedMonths[j] = tempMonth;
            }
        }
    }

    printf("\nSales report (highest to lowest):\n\n");
    printf("Month\t\tSales\n");

    for(int i=0;i<MONTHS;i++){
        printf("%-10s\t$%.2f\n", sortedMonths[i], sortedSales[i]);
    }

    return 0;
}