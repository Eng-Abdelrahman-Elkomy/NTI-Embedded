#include <stdio.h>
#include <limits.h>
#include <ctype.h>


void printBits(unsigned char c) {
        for (int i = 7; i >= 0; i--)
                printf("%d", (c >> i) & 1);
}

int main()
{
    //=============================================================================
    // part 1  p 1
    {
        int num1;

        printf("Enter a number: ");
        scanf("%d", &num1);

        if (num1 & 1)
                printf("LSB is set (1)\n");
        else
                printf("LSB is not set (0)\n");
    }

  //=============================================================================
  //  part 1  p 2
  {
    int num2;
    unsigned int unum2;

    printf("Enter a number: ");
    scanf("%d", &num2);

    unum2 = (unsigned int)num2;

    int bits = sizeof(int) * CHAR_BIT;

    unsigned int msbMask = 1u << (bits - 1);

    if (unum2 & msbMask)
        printf("MSB is SET (1)\n");
    else
        printf("MSB is NOT set (0)\n");

    printf("Binary (32-bit): ");
    for (int i = bits - 1; i >= 0; i--)
        printf("%d", (unum2 >> i) & 1);
    printf("\n");
  }
    //=============================================================================
   //  part 1  p 3
  {
    int num3, n3;
    unsigned int unum3;

    printf("Enter a number: ");
    scanf("%d", &num3);
    printf("Enter bit position (0 for LSB): ");
    scanf("%d", &n3);

    unum3 = (unsigned int)num3;

    int maxBit = sizeof(int) * 8 - 1;  // e.g., 31 for 32-bit
    if (n3 < 0 || n3 > maxBit) {
        printf("Invalid bit position. Must be between 0 and %d.\n", maxBit);
        return 1;
    }

    unsigned int mask = 1u << n3;

    if (unum3 & mask)
        printf("Bit %d is SET (1)\n", n3);
    else
        printf("Bit %d is NOT set (0)\n", n3);
  }
    //=============================================================================
   //  part 1  p 4
  {
   int num4, n4;
    unsigned int unum4;

    printf("Enter a number: ");
    scanf("%d", &num4);
    printf("Enter bit position to set (0 for LSB): ");
    scanf("%d", &n4);

    unum4 = (unsigned int)num4;

    int maxBit = sizeof(int) * 8 - 1;
    if (n4 < 0 || n4 > maxBit) {
        printf("Invalid bit position. Must be 0..%d\n", maxBit);
        return 1;
    }

    unum4 = unum4 | (1u << n4);

    printf("New number (unsigned): %u\n", unum4);
    printf("New number (signed)  : %d\n", (int)unum4);
  }

        //=============================================================================
     //  part 1  p 5
    {
        int num5, n5;
        unsigned int unum5;

        printf("Enter a number: ");
        scanf("%d", &num5);
        printf("Enter bit position to clear (0 for LSB): ");
        scanf("%d", &n5);

        unum5 = (unsigned int)num5;

        int maxBit = sizeof(int) * 8 - 1;
        if (n5 < 0 || n5 > maxBit) {
                printf("Invalid bit position. Must be between 0 and %d\n", maxBit);
                return 1;
        }

        unum5 = unum5 & ~(1u << n5);

        printf("New number (unsigned): %u\n", unum5);
        printf("New number (signed)  : %d\n", (int)unum5);
    }

    //=============================================================================
   //  part 1  p 6
  {
    int num6;
    unsigned int unum6;

    printf("Enter a number: ");
    scanf("%d", &num6);

    unum6 = (unsigned int)num6;

    if (unum6 == 0) {
        printf("The number is zero – no set bit.\n");
        return 0;
    }

    int pos = -1;
    while (unum6) {
        pos++;
        unum6 >>= 1;
    }

    printf("Highest set bit position (0-based LSB): %d\n", pos);
    printf("Value of that bit: %u\n", 1u << pos);
  }
    //=============================================================================
   //  part 1  p 7
  {
     int num7;
    unsigned int unum7;

    printf("Enter a number: ");
    scanf("%d", &num7);

    unum7 = (unsigned int)num7;

    if (unum7 == 0) {
        printf("The number is zero – no set bit.\n");
        return 0;
    }

    unsigned int lowestBit = unum7 & -unum7;

    int pos = 0;
    unsigned int temp = lowestBit;
    while (temp > 1) {
        temp >>= 1;
        pos++;
    }

    printf("Lowest set bit (value) : %u\n", lowestBit);
    printf("Position (0-based LSB): %d\n", pos);
  }
    //=============================================================================
   //  part 1  p 8
  {
      int num8;
    unsigned int unum8;
    int count = 0;

    printf("Enter a number: ");
    scanf("%d", &num8);

    unum8 = (unsigned int)num8;

    if (unum8 == 0) {
        printf("The number is zero – trailing zeros are not defined (or infinite).\n");
        printf("Commonly, it is taken as %d (all bits are zero).\n", sizeof(int) * 8);
        return 0;
    }

    while ((unum8 & 1) == 0) {
        count++;
        unum8 >>= 1;
    }

    printf("Number of trailing zeros: %d\n", count);
  }
    //=============================================================================
   //  part 1  p 9
  {
    unsigned int num9;
    int bits = 8;
    int leadingZeros = 0;

    printf("Enter a number: ");
    scanf("%u", &num9);

    num9 &= 0xFF;

    for (int i = bits - 1; i >= 0; i--) {
        if ((num9 >> i) & 1)   // found first 1
            break;
        else
            leadingZeros++;
    }

    printf("Binary (8-bit): ");
    for (int i = bits - 1; i >= 0; i--)
        printf("%d", (num9 >> i) & 1);
    printf("\n");

    printf("Leading zeros: %d\n", leadingZeros);
  }
        //=============================================================================
     //  part 1  p 10
    {
        int num10, result10;

        printf("Enter a number: ");
        scanf("%d", &num10);

        result10 = ~num10;

        printf("After flipping all bits = %d\n", result10);
    }

    //=============================================================================
   //  part 1  p 11
  {
    unsigned int num11;
    int ones = 0, zeros = 0;

    printf("Enter a number: ");
    scanf("%u", &num11);

    while (num11 > 0)
    {
        if (num11 & 1)
            ones++;
        else
            zeros++;

        num11 = num11 >> 1;
    }

    printf("Number of 1s = %d\n", ones);
    printf("Number of 0s = %d\n", zeros);
  }

        //=============================================================================
     //  part 1  p 12
    {
        int num12, n12;
        unsigned char x;

        printf("Enter number: ");
        scanf("%d", &num12);
        printf("Rotate right by: ");
        scanf("%d", &n12);

        x = (unsigned char)num12;
        n12 %= 8;
        x =( (x >> n12) | (x << (8 - n12)));

        printf("Result (unsigned): %u\n", x);
        printf("Result (signed)  : %d\n", (signed char)x);
    }

    //=============================================================================
   //  part 1  p 14
  {
   int num14;

    printf("Enter a number: ");
    scanf("%d", &num14);

    if (num14 & 1)
        printf("%d is Odd\n", num14);
    else
        printf("%d is Even\n", num14);
  }

    //=============================================================================
   //  part 1  p 15
  {
     int num15;
    unsigned int mask;
    int bits = sizeof(int) * 8;

    printf("Enter a decimal number: ");
    scanf("%d", &num15);

    printf("Binary: ");

    for (int i = bits - 1; i >= 0; i--) {
        // Extract bit i using bitwise AND
        if (num15 & (1 << i))
            printf("1");
        else
            printf("0");

        if (i % 4 == 0)
            printf(" ");
    }

    printf("\n");
  }
/////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////////

 //=============================================================================
   //  part 2  p 1
    char ch21;
    printf("Enter a character: ");
    scanf("%c", &ch21);
    if (isalpha(ch21)) {
        ch21 = tolower(ch21);
        if (ch21 == 'a' || ch21 == 'e' || ch21 == 'i' || ch21 == 'o' || ch21 == 'u')
            printf("%c is a vowel.\n", ch21);
        else
            printf("%c is a consonant.\n", ch21);
    } else
        printf("%c is not a letter.\n", ch21);
    //=============================================================================
   //  part 2  p 2
    int num22[5];
    int i22;

    printf("Enter 5 numbers:\n");
    for (i22 = 0; i22 < 5; i22++) {
        scanf("%d", &num22[i22]);
    }

    printf("\nNumbers divisible by 3:\n");
    for (i22 = 0; i22 < 5; i22++) {
        if (num22[i22] % 3 == 0) {
            printf("%d ", num22[i22]);
        }
    }
    printf("\n");
    //=============================================================================
   //  part 2  p 3
    int amount, temp, count;
    int denominations[] = {500, 100, 50, 20, 10, 5, 2, 1};
    int size = sizeof(denominations) / sizeof(denominations[0]);

    printf("Enter the amount: ");
    scanf("%d", &amount);

    temp = amount;

    printf("Minimum notes required:\n");
    for (int i = 0; i < size; i++) {
        if (temp >= denominations[i]) {
            count = temp / denominations[i];
            printf("₹%d notes: %d\n", denominations[i], count);
            temp = temp % denominations[i];
        }
    }
    //=============================================================================
   //  part 2  p 4
    float costPrice, sellingPrice, profit, loss;

    printf("Enter cost price: ");
    scanf("%f", &costPrice);
    printf("Enter selling price: ");
    scanf("%f", &sellingPrice);

    if (sellingPrice > costPrice) {
        profit = sellingPrice - costPrice;
        printf("Profit of Rs. %.2f\n", profit);
    }
    else if (costPrice > sellingPrice) {
        loss = costPrice - sellingPrice;
        printf("Loss of Rs. %.2f\n", loss);
    }
    else {
        printf("No profit, no loss.\n");
    }
    //=============================================================================
   //  part 2  p 5
   float units25, total;

    printf("Enter number of units consumed: ");
    scanf("%f", &units25);

    if (units25 <= 200) {
        total = units25 * 0.50;
    }
    else if (units25 <= 400) {
        total = 100 + (units25 - 200) * 0.65;
    }
    else if (units25 <= 600) {
        total = 230 + (units25 - 400) * 0.80;
    }
    else {
        total = 390 + (units25 - 600) * 1.00;
    }

    printf("Total bill: Rs. %.2f\n", total);
    //=============================================================================
   //  part 2  p 6
   float basic, hra, da, gross;

    printf("Enter basic salary: ");
    scanf("%f", &basic);

    if (basic <= 10000) {
        hra = basic * 0.20;
        da  = basic * 0.80;
    }
    else if (basic <= 20000) {
        hra = basic * 0.25;
        da  = basic * 0.90;
    }
    else {
        hra = basic * 0.30;
        da  = basic * 0.95;
    }

    gross = basic + hra + da;

    printf("Basic Salary: Rs. %.2f\n", basic);
    printf("HRA         : Rs. %.2f\n", hra);
    printf("DA          : Rs. %.2f\n", da);
    printf("Gross Salary: Rs. %.2f\n", gross);
    //=============================================================================
   //  part 2  p 7
    float units27, bill = 0.0;

    printf("Enter total units consumed: ");
    scanf("%f", &units27);

    // First 50 units @ 0.50
    if (units27 <= 50) {
        bill = units27 * 0.50;
    }
    // Next 100 units (51-150) @ 0.75
    else if (units27 <= 150) {
        bill = 50 * 0.50 + (units27 - 50) * 0.75;
    }
    // Next 100 units (151-250) @ 1.20
    else if (units27 <= 250) {
        bill = 50 * 0.50 + 100 * 0.75 + (units27 - 150) * 1.20;
    }
    // Above 250 units @ 1.50
    else {
        bill = 50 * 0.50 + 100 * 0.75 + 100 * 1.20 + (units27 - 250) * 1.50;
    }

    // Add 20% surcharge
    bill += bill * 0.20;   // or bill = bill * 1.20;

    printf("Total electricity bill (including 20%% surcharge): Rs. %.2f\n", bill);
    //=============================================================================
   //  part 2  p 8
   int month, year, days;

    printf("Enter month number (1–12): ");
    scanf("%d", &month);

    printf("Enter year: ");
    scanf("%d", &year);

    if (month < 1 || month > 12) {
        printf("Invalid month number.\n");
        return 1;
    }

    if (month == 2) { 
        if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0))
            days = 29;
        else
            days = 28;
    }
    else if (month == 4 || month == 6 || month == 9 || month == 11) {
        days = 30;
    }
    else {
        days = 31;
    }

    printf("Number of days in month %d of %d is %d\n", month, year, days);
    //=============================================================================
   //  part 2  p 9
     char op;
    float num291, num292, result29;

    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &op);  
    printf("Enter two numbers: ");
    scanf("%f %f", &num291, &num292);

    switch(op) {
        case '+':
            result29 = num291 + num292;
            printf("%.2f + %.2f = %.2f\n", num291, num292, result29);
            break;

        case '-':
            result29 = num291 - num292;
            printf("%.2f - %.2f = %.2f\n", num291, num292, result29);
            break;

        case '*':
            result29 = num291 * num292;
            printf("%.2f * %.2f = %.2f\n", num291, num292, result29);
            break;


        default:
            printf("Invalid operator! Please use +, -, *, or /.\n");
    }

    //=============================================================================
   //  part 2  p 10
    int sum210 = 0;
    printf("1");
    sum210 = 1;
    for (int i = 2; i <= 10; i++) {
        printf(" + %d", i);
        sum210 += i;
    }
    printf(" = %d\n", sum210);

    //=============================================================================
   //  part 2  p 11
    int num211, i211;

    printf("Enter an integer: ");
    scanf("%d", &num211);

    printf("\nMultiplication Table of %d\n", num211);


    for (i211 = 1; i211 <= 12; i211++) {
        printf("%d x %d = %d\n", num211, i211, num211 * i211);
    }

  
    return 0;
}