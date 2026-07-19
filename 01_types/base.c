// basic c program, 24 Oct, 2025

#include <stdio.h>

#define PI 3.14159

int area_of_circle() {
    float r, cx, cy;
    printf("Radius(r) of circle: ");

    if (scanf("%f", &r) != 1) {
        perror("scan error");
        return 1;
    }

    printf("Center X coordinate: ");
    if (scanf("%f", &cx) != 1) {
        perror("scan error");
        return 1;
    }

    printf("Center Y coordinate: ");
    if (scanf("%f", &cy) != 1) {
        perror("scan error");
        return 1;
    }
    printf("Analyzing the circle!...");
    printf("Area: %.2f\n", PI * r * r);
    printf("Diameter: %.2f\n", 2 * r);
    printf("Circumference: %.2f\n", 2 * PI * r);
    printf("Center point: (%.2f, %.2f)\n", cx, cy);
    return 0;
}

int sum() {
    int a, b, choice;
    printf("Enter the value of a : ");
    scanf("%d", &a);

    printf("Enter the value of b: ");
    scanf("%d", &b);

    printf("Choose an action: \n");
    const char *actions[] = {"Add", "Multiply", "Subtract", "Divide"};

    for (int i = 0; i < 4; i++) {
        printf("%d. %s\n", i + 1, actions[i]);
    }

    // Get User Input
    printf("Enter choice (1-4): ");
    if (scanf("%d", &choice) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    switch (choice) {
    case 1:
        printf("(a + b): %d\n", a + b);
        break;
    case 2:
        printf("(a * b): %d\n", a * b);
        break;
    case 3:
        printf("(a - b): %d\n", a - b);
        break;
    case 4:
        if (b != 0) {
            printf("(a / b): %d\n", a / b);
        } else {
            printf("Error: Division by zero\n");
        }
        break;
    default:
        printf("Invalid choice\n");
    }

    return 0;
}

int main() {
    sum();
    area_of_circle();
    return 0;
}
