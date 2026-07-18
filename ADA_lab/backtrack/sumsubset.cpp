#include <stdio.h>

int s[10], d, n, set[10], count = 0;
int subset(int, int);
void display(int);
int flag = 0;

void main() {
    int i;
    
    printf("Enter the number of element in set: ");
    scanf("%d", &n);
    
    printf("enter the set of values: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &s[i]);
    }
    
    printf("Enter the sum: ");
    scanf("%d", &d);
    
    printf("the program output is: ");
    subset(0, 0);
    
    if (flag == 0) {
        printf("there's no solution");
    }
}

int subset(int sum, int i) {
    if (sum == d) {
        flag = 1;
        display(count);
        return 1;
    }
    
    if (sum > d || i >= n) {
        return 1;
    } 
    else {
        // Include the current element s[i]
        set[count] = s[i];
        count++;
        subset(sum + s[i], i + 1);
        
        // Backtrack and exclude the current element s[i]
        count--;
        subset(sum, i + 1);
    }
}

void display(int count) {
    int i;
    printf("\t { ");
    for (i = 0; i < count; i++) {
        printf("%d ", set[i]);
    }
    printf("}\n");
}