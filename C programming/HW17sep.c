
//1.Sum of three integers

#include <stdio.h>
int main()
 {
    int a, b, c;
    printf("Enter three integers: ");
    scanf("%d%d%d", &a, &b, &c);
    printf("Sum = %d\n", a + b + c);
    return 0;
}


//2. Average of five numbers

#include <stdio.h>
int main()
 {
    float a, b, c, d, e;
    printf("Enter five numbers: ");
    scanf("%f%f%f%f%f", &a, &b, &c, &d, &e);
    printf("Average = %.2f\n", (a + b + c + d + e) / 5);
    return 0;
}


// 3. Simple interest

#include <stdio.h>
int main()
 {
    float principal, rate, time;
    printf("Enter principal, rate and time: ");
    scanf("%f%f%f", &principal, &rate, &time);
    printf("Simple Interest = %.2f\n", principal * rate * time / 100);
    return 0;
}

// 4. Area and perimeter of a rectangle

#include <stdio.h>
int main()
 {
    float length, breadth;
    printf("Enter length and breadth: ");
    scanf("%f%f", &length, &breadth);
    printf("Area = %.2f\nPerimeter = %.2f\n", length * breadth,
           2 * (length + breadth));
    return 0;
}


//5a. Circle area and circumference using a macro

#include <stdio.h>
#define PI 3.14159
int main()
 {
    float radius;
    printf("Enter radius: ");
    scanf("%f", &radius);
    printf("Area = %.2f\nCircumference = %.2f\n", PI * radius * radius,
           2 * PI * radius);
    return 0;
}


//5b. Circle area and circumference without a macro

#include <stdio.h>
int main()
 {
    const float pi = 3.14159f;
    float radius;
    printf("Enter radius: ");
    scanf("%f", &radius);
    printf("Area = %.2f\nCircumference = %.2f\n", pi * radius * radius,
           2 * pi * radius);
    return 0;
}


//6. Celsius to Fahrenheit

#include <stdio.h>
int main()
 {
    float celsius;
    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);
    printf("Fahrenheit = %.2f\n", celsius * 9 / 5 + 32);
    return 0;
}


// 7. Fahrenheit to Celsius

#include <stdio.h>
int main()
 {
    float fahrenheit;
    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &fahrenheit);
    printf("Celsius = %.2f\n", (fahrenheit - 32) * 5 / 9);
    return 0;
}


//8. Swap two integers using a third variable

#include <stdio.h>
int main()
 {
    int a, b, temp;
    printf("Enter two integers: ");
    scanf("%d%d", &a, &b);
    temp = a; a = b; b = temp;
    printf("After swap: a = %d, b = %d\n", a, b);
    return 0;
}


//9. Swap two integers without a third variable

#include <stdio.h>
int main()
 {
    int a, b;
    printf("Enter two integers: ");
    scanf("%d%d", &a, &b);
    a = a + b; b = a - b; a = a - b;
    printf("After swap: a = %d, b = %d\n", a, b);
    return 0;
}


//10. Total marks and percentage

#include <stdio.h>
int main() 
{
    float m1, m2, m3, m4, m5, total;
    printf("Enter marks of five subjects: ");
    scanf("%f%f%f%f%f", &m1, &m2, &m3, &m4, &m5);
    total = m1 + m2 + m3 + m4 + m5;
    printf("Total = %.2f\nPercentage = %.2f%%\n", total, total / 5);
    return 0;
}


//11. Seconds to hours, minutes, and seconds

#include <stdio.h>
int main()
 {
    int total, hours, minutes, seconds;
    printf("Enter total seconds: ");
    scanf("%d", &total);
    hours = total / 3600;
    minutes = (total % 3600) / 60;
    seconds = total % 60;
    printf("%d hours, %d minutes, %d seconds\n", hours, minutes, seconds);
    return 0;
}


//12. Days to weeks and remaining days

#include <stdio.h>
int main()
 {
    int days;
    printf("Enter number of days: ");
    scanf("%d", &days);
    printf("Weeks = %d\nRemaining days = %d\n", days / 7, days % 7);
    return 0;
}


//13. Gross salary

#include <stdio.h>
int main()
 {
    float basic, hra, da, gross;
    printf("Enter basic salary: ");
    scanf("%f", &basic);
    hra = basic * 0.20f;
    da = basic * 0.10f;
    gross = basic + hra + da;
    printf("HRA = %.2f\nDA = %.2f\nGross Salary = %.2f\n", hra, da, gross);
    return 0;
}


//14. Electricity bill
#include <stdio.h>
int main() 
{
    float units, bill;
    printf("Enter units consumed: ");
    scanf("%f", &units);
    bill = units * 6 + 100;
    printf("Electricity Bill = Rs. %.2f\n", bill);
    return 0;
}


//15. Product price with 18% GST

#include <stdio.h>
int main()
 {
    float price, subtotal, gst, finalAmount;
    int quantity;
    printf("Enter price and quantity: ");
    scanf("%f%d", &price, &quantity);
    subtotal = price * quantity;
    gst = subtotal * 0.18f;
    finalAmount = subtotal + gst;
    printf("Subtotal = %.2f\nGST = %.2f\nFinal Amount = %.2f\n",
           subtotal, gst, finalAmount);
    return 0;
}


//16. Quotient and remainder

#include <stdio.h>
int main() 
{
    int dividend, divisor;
    printf("Enter dividend and non-zero divisor: ");
    scanf("%d%d", &dividend, &divisor);
    if (divisor == 0) {
        printf("Division by zero is not allowed.\n");
        return 1;
    }
    printf("Quotient = %d\nRemainder = %d\n", dividend / divisor,
           dividend % divisor);
    return 0;
}


//17. Total, average, and product of three integers

#include <stdio.h>
int main() 
{
    int a, b, c, total;
    printf("Enter three integers: ");
    scanf("%d%d%d", &a, &b, &c);
    total = a + b + c;
    printf("Total = %d\nAverage = %.2f\nProduct = %d\n", total,
           total / 3.0, a * b * c);
    return 0;
}

//18. Compound interest (annual compounding)

#include <stdio.h>
#include <math.h>
int main()
 {
    double principal, rate, time, amount, interest;
    printf("Enter principal, annual rate and time in years: ");
    scanf("%lf%lf%lf", &principal, &rate, &time);
    amount = principal * pow(1 + rate / 100, time);
    interest = amount - principal;
    printf("Amount = %.2f\nCompound Interest = %.2f\n", amount, interest);
    return 0;
}



//19. Distance between two points

#include <stdio.h>
#include <math.h>
int main() 
{
    double x1, y1, x2, y2, distance;
    printf("Enter x1 y1 x2 y2: ");
    scanf("%lf%lf%lf%lf", &x1, &y1, &x2, &y2);
    distance = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
    printf("Distance = %.2f\n", distance);
    return 0;
}


//20. Add seconds to a time

#include <stdio.h>
int main() 
{
    int hours, minutes, seconds, extra, total;

    printf("Enter hours, minutes, seconds, and additional seconds: ");

    scanf("%d%d%d%d", &hours, &minutes, &seconds, &extra);

    total = hours * 3600 + minutes * 60 + seconds + extra;
    total %= 24 * 3600; 

    hours = total / 3600;
    minutes = (total % 3600) / 60;
    seconds = total % 60;

    printf("Resulting time = %02d:%02d:%02d\n", hours, minutes, seconds);

    return 0;
}

