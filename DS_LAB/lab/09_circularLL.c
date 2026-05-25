/*9. Develop a Program in C for the following operationson Singly Circular Linked List (SCLL) with header nodes
a. Represent and Evaluate a Polynomial P(x,y,z) = 6x2y2z-4yz5+3x3yz+2xy5z-2xyz3
b. Find the sum of two polynomials POLY1(x,y,z) and POLY2(x,y,z) and store the result in
POLYSUM(x,y,z). Support the program with appropriate functions for each of the above operations*/

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

struct node {
    int c, x, y, z;
    struct node *next;
};

struct node* create() {
    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    newNode->next = newNode;
    return newNode;
}

struct node* attach(int c, int x, int y, int z, struct node* head) {
    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    struct node* ptr = head->next;
    newNode->c = c; newNode->x = x; newNode->y = y; newNode->z = z;
    
    while(ptr->next != head) {
        ptr = ptr->next;
    }
    ptr->next = newNode;
    newNode->next = head;
    return head;
}

struct node* read_poly(struct node* head) {
    int i, n, c, x, y, z;
    printf("Enter terms: "); scanf("%d", &n);
    for(i=0; i<n; i++) {
        printf("Coef, x, y, z: "); scanf("%d%d%d%d", &c, &x, &y, &z);
        head = attach(c, x, y, z, head);
    }
    return head;
}

void display(struct node* head) {
    struct node* ptr = head->next;
    if(ptr == head) { printf("Polynomial empty"); return; }
    while(ptr != head) {
        printf("%dx^%dy^%dz^%d + ", ptr->c, ptr->x, ptr->y, ptr->z);
        ptr = ptr->next;
    }
    printf("\n");
}

int evaluate(struct node* head) {
    int x, y, z, sum = 0;
    struct node* ptr = head->next;
    printf("Enter x, y, z: "); scanf("%d%d%d", &x, &y, &z);
    while(ptr != head) {
        sum += ptr->c * pow(x, ptr->x) * pow(y, ptr->y) * pow(z, ptr->z);
        ptr = ptr->next;
    }
    return sum;
}

int compare(struct node* a, struct node* b) {
    if(a->x > b->x) return 1; if(a->x < b->x) return -1;
    if(a->y > b->y) return 1; if(a->y < b->y) return -1;
    if(a->z > b->z) return 1; if(a->z < b->z) return -1;
    return 0;
}

struct node* poly_sum(struct node* h1, struct node* h2, struct node* h3) {
    struct node *a = h1->next, *b = h2->next;
    while(a != h1 && b != h2) {
        switch(compare(a, b)) {
            case 1: h3 = attach(a->c, a->x, a->y, a->z, h3); a = a->next; break;
            case -1: h3 = attach(b->c, b->x, b->y, b->z, h3); b = b->next; break;
            case 0:
                if(a->c + b->c != 0) h3 = attach(a->c + b->c, a->x, a->y, a->z, h3);
                a = a->next; b = b->next; break;
        }
    }
    while(a != h1) { h3 = attach(a->c, a->x, a->y, a->z, h3); a = a->next; }
    while(b != h2) { h3 = attach(b->c, b->x, b->y, b->z, h3); b = b->next; }
    return h3;
}

int main() {
    struct node *h, *h1, *h2, *h3;
    int ch;
    while(1) {
        printf("\n1.Evaluate 2.Add 3.Exit\nChoice: ");
        scanf("%d", &ch);
        switch(ch) {
            case 1: h = create(); h = read_poly(h);
                    display(h);
                    printf("Result: %d\n", evaluate(h)); break;
            case 2: h1 = create(); h2 = create(); h3 = create();
                    printf("Poly 1:\n"); h1 = read_poly(h1);
                    printf("Poly 2:\n"); h2 = read_poly(h2);
                    h3 = poly_sum(h1, h2, h3);
                    printf("Sum: "); display(h3); break;
            case 3: exit(0);
        }
    }
}