 #include <stdio.h>

int main() {
    char op;
    float num, result;

    printf("===== PHONE STYLE CALCULATOR =====\n");

    // First number
    printf("Enter first number: ");
    scanf("%f", &result);

    while (1) {
        // Operator
        printf("Enter operator (+, -, *, /, =): ");
        scanf(" %c", &op);

        if (op == '=') {
            printf("Final Result = %.2f\n", result);
            break;
        }

        // Next number
        printf("Enter next number: ");
        scanf("%f", &num);

        switch (op) {
            case '+':
                result = result + num;
                break;
            case '-':
                result = result - num;
                break;
            case '*':
                result = result * num;
                break;
            case '/':
                if (num != 0)
                    result = result / num;
                else {
                    printf("Error: Division by zero\n");
                    continue;
                }
                break;
            default:
                printf("Invalid operator\n");
        }

        printf("Current Result = %.2f\n\n", result);
    }

    return 0;
}
