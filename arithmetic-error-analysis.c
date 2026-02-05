#include <stdio.h>
#include <stdlib.h>

int main() {
    double num1, num2, expected1, expected2, expected3, expected4;
    double experimental1, experimental2, experimental3, experimental4;
    double error1, error2, error3, error4;
    double error_percentage1, error_percentage2, error_percentage3, error_percentage4;
    double avg_error;
    char operator;

  
    printf("Enter an operation (Example: 3+2): ");
    scanf("%lf %c %lf", &num1, &operator, &num2);

    if (operator == '+') {
        expected1 = num1 + num2;
        experimental1 = num1 - num2;  
    } else if (operator == '-') {
        expected1 = num1 - num2;
        experimental1 = num1 * num2;  
    } else if (operator == '*') {
        expected1 = num1 * num2;
        experimental1 = num1 + num2;  
    } else if (operator == '/') {
        if (num2 == 0) {
            printf("Error: Division by zero is not allowed!\n");
            return 1;
        }
        expected1 = num1 / num2;
        experimental1 = num1 - num2;  
    } else {
        printf("Error: Invalid operator! Please use +, -, *, or /.\n");
        return 1;
    }

    error1 = (expected1 > experimental1) ? (expected1 - experimental1) : (experimental1 - expected1);
    error_percentage1 = (error1 / expected1) * 100;

    printf("Expected Result: %.2lf\n", expected1);
    printf("Experimental Result: %.2lf\n", experimental1);
    printf("Error: %.2lf\n", error1);
    printf("Error Percentage: %.2lf%%\n\n", error_percentage1);

    
    printf("Enter an operation (Example: 3+2): ");
    scanf("%lf %c %lf", &num1, &operator, &num2);

    if (operator == '+') {
        expected2 = num1 + num2;
        experimental2 = num1 - num2;
    } else if (operator == '-') {
        expected2 = num1 - num2;
        experimental2 = num1 * num2;
    } else if (operator == '*') {
        expected2 = num1 * num2;
        experimental2 = num1 + num2;
    } else if (operator == '/') {
        if (num2 == 0) {
            printf("Error: Division by zero is not allowed!\n");
            return 1;
        }
        expected2 = num1 / num2;
        experimental2 = num1 - num2;
    } else {
        printf("Error: Invalid operator! Please use +, -, *, or /.\n");
        return 1;
    }

    error2 = (expected2 > experimental2) ? (expected2 - experimental2) : (experimental2 - expected2);
    error_percentage2 = (error2 / expected2) * 100;

    printf("Expected Result: %.2lf\n", expected2);
    printf("Experimental Result: %.2lf\n", experimental2);
    printf("Error: %.2lf\n", error2);
    printf("Error Percentage: %.2lf%%\n\n", error_percentage2);

    
    printf("Enter an operation (Example: 3+2): ");
    scanf("%lf %c %lf", &num1, &operator, &num2);

    if (operator == '+') {
        expected3 = num1 + num2;
        experimental3 = num1 - num2;
    } else if (operator == '-') {
        expected3 = num1 - num2;
        experimental3 = num1 * num2;
    } else if (operator == '*') {
        expected3 = num1 * num2;
        experimental3 = num1 + num2;
    } else if (operator == '/') {
        if (num2 == 0) {
            printf("Error: Division by zero is not allowed!\n");
            return 1;
        }
        expected3 = num1 / num2;
        experimental3 = num1 - num2;
    } else {
        printf("Error: Invalid operator! Please use +, -, *, or /.\n");
        return 1;
    }

    error3 = (expected3 > experimental3) ? (expected3 - experimental3) : (experimental3 - expected3);
    error_percentage3 = (error3 / expected3) * 100;

    printf("Expected Result: %.2lf\n", expected3);
    printf("Experimental Result: %.2lf\n", experimental3);
    printf("Error: %.2lf\n", error3);
    printf("Error Percentage: %.2lf%%\n\n", error_percentage3);

    
    printf("Enter an operation (Example: 3+2): ");
    scanf("%lf %c %lf", &num1, &operator, &num2);

    if (operator == '+') {
        expected4 = num1 + num2;
        experimental4 = num1 - num2;
    } else if (operator == '-') {
        expected4 = num1 - num2;
        experimental4 = num1 * num2;
    } else if (operator == '*') {
        expected4 = num1 * num2;
        experimental4 = num1 + num2;
    } else if (operator == '/') {
        if (num2 == 0) {
            printf("Error: Division by zero is not allowed!\n");
            return 1;
        }
        expected4 = num1 / num2;
        experimental4 = num1 - num2;
    } else {
        printf("Error: Invalid operator! Please use +, -, *, or /.\n");
        return 1;
    }

    error4 = (expected4 > experimental4) ? (expected4 - experimental4) : (experimental4 - expected4);
    error_percentage4 = (error4 / expected4) * 100;

    printf("Expected Result: %.2lf\n", expected4);
    printf("Experimental Result: %.2lf\n", experimental4);
    printf("Error: %.2lf\n", error4);
    printf("Error Percentage: %.2lf%%\n\n", error_percentage4);

    
    avg_error = (error_percentage1 + error_percentage2 + error_percentage3 + error_percentage4) / 4;
    printf("Average Error Value: %.2lf%%\n", avg_error);

    return 0;
}

