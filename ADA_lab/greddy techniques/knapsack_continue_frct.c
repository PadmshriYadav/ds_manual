#include <stdio.h>

// Function to sort items in descending order based on profit/weight ratio
void sortItems(float weight[], float profit[], float ratio[], int n) {
    int i, j;
    float temp;
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (ratio[i] < ratio[j]) {
                // Swap ratio
                temp = ratio[i];
                ratio[i] = ratio[j];
                ratio[j] = temp;

                // Swap weight
                temp = weight[i];
                weight[i] = weight[j];
                weight[j] = temp;

                // Swap profit
                temp = profit[i];
                profit[i] = profit[j];
                profit[j] = temp;
            }
        }
    }
}

// Function to solve Discrete (0/1) Knapsack using a Greedy Approach
float discreteKnapsack(float weight[], float profit[], float capacity, int n) {
    float totalProfit = 0;
    for (int i = 0; i < n; i++) {
        if (weight[i] <= capacity) {
            capacity -= weight[i];
            totalProfit += profit[i];
        }
    }
    return totalProfit;
}

// Function to solve Continuous (Fractional) Knapsack using a Greedy Approach
float continuousKnapsack(float weight[], float profit[], float ratio[], float capacity, int n) {
    float totalProfit = 0;
    for (int i = 0; i < n; i++) {
        if (weight[i] <= capacity) {
            capacity -= weight[i];
            totalProfit += profit[i];
        } else {
            // Take the fraction of the item that fits
            totalProfit += (ratio[i] * capacity);
            break;
        }
    }
    return totalProfit;
}

int main() {
    float weight[50], profit[50], ratio[50];
    float capacity;
    int n, i;

    printf("Enter the number of items: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter weight and profit for item %d: ", i + 1);
        scanf("%f %f", &weight[i], &profit[i]);
    }

    printf("Enter capacity of knapsack: ");
    scanf("%f", &capacity);

    // Calculate profit-to-weight ratio for each item
    for (i = 0; i < n; i++) {
        ratio[i] = profit[i] / weight[i];
    }

    // Sort items by their ratio in descending order
    sortItems(weight, profit, ratio, n);

    printf("\nItems after sorting by profit/weight ratio:\n");
    printf("Weight\tProfit\tRatio\n");
    for (i = 0; i < n; i++) {
        printf("%.2f\t%.2f\t%.2f\n", weight[i], profit[i], ratio[i]);
    }

    printf("\nIn Discrete Knapsack using greedy approx:\n");
    printf("maximum profit = %.2f\n", discreteKnapsack(weight, profit, capacity, n));

    printf("\nIn Continuous Knapsack using greedy approximation:\n");
    printf("maximum profit = %.2f\n", continuousKnapsack(weight, profit, ratio, capacity, n));

    return 0;
}