#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>

 //1) SWAP TWO POINTERS 
void swapPointers(int **p1, int **p2)
{
    int *temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}


 //2) SWAP TWO VARIABLES

void swapVariables(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}


void swapVariablesXOR(int *a, int *b)
{
    if (a == b) return;
    *a ^= *b;
    *b ^= *a;
    *a ^= *b;
}


//3) SWAP TWO ARRAYS 
void swapArrays(int arr1[], int arr2[], int size)
{
    for (int i = 0; i < size; i++)
    {
        int temp = arr1[i];
        arr1[i] = arr2[i];
        arr2[i] = temp;
    }
}


 // 4) MULTIPLY TWO INTEGERS

int multiply(int a, int b)
{
    return a * b;
}


// 5) TOGGLE AN LED  
#define LED_PIN   5


void toggleLED(volatile uint8_t *port, uint8_t pin)
{
    *port ^= (1 << pin);  
}


 //6) TOGGLE A SPECIFIC BIT IN AN 8-BIT VARIABLE

uint8_t toggleBit(uint8_t value, uint8_t bitPos)
{
    return value ^ (1 << bitPos);
}

 //7) CONTROL LED BRIGHTNESS USING A POTENTIOMETER
 

uint16_t readADC(void);            
void setPWMDutyCycle(uint8_t duty); 

void updateLEDBrightness(void)
{
    uint16_t adcValue = readADC();               
    uint8_t duty = (uint8_t)(adcValue / 4);       
    setPWMDutyCycle(duty);                        
}

 //8) PRINT ARRAY ELEMENTS USING A POINTER

void printArray(int *arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", *(arr + i));   /* same as arr[i] */
    }
    printf("\n");
}

 // 9) COPY AN ARRAY OF CHAR 
int copyUnique(char src[], int n, char dest[])
{
    int seen[256] = {0};   
    int j = 0;
    for (int i = 0; i < n; i++)
    {
        unsigned char c = (unsigned char)src[i];
        if (!seen[c])
        {
            seen[c] = 1;
            dest[j++] = src[i];
        }
    }
    return j;   /* new length */
}


 // 10) BINARY SEARCH — ITERATIVE & RECURSIVE

int binarySearchIterative(int arr[], int n, int target)
{
    int lo = 0, hi = n - 1;
    while (lo <= hi)
    {
        int mid = lo + (hi - lo) / 2;
        if (arr[mid] == target) return mid;
        else if (arr[mid] < target) lo = mid + 1;
        else hi = mid - 1;
    }
    return -1;   /* not found */
}

int binarySearchRecursive(int arr[], int lo, int hi, int target)
{
    if (lo > hi) return -1;
    int mid = lo + (hi - lo) / 2;
    if (arr[mid] == target) return mid;
    else if (arr[mid] < target) return binarySearchRecursive(arr, mid + 1, hi, target);
    else return binarySearchRecursive(arr, lo, mid - 1, target);
}

 // 11) MOST REPEATED ELEMENT IN AN ARRAY (mode)
int mostRepeated(int arr[], int n)
{
    int bestValue = arr[0], bestCount = 0;
    for (int i = 0; i < n; i++)
    {
        int count = 0;
        for (int j = 0; j < n; j++)
            if (arr[j] == arr[i]) count++;
        if (count > bestCount)
        {
            bestCount = count;
            bestValue = arr[i];
        }
    }
    return bestValue;
}



 //12) AVERAGE OF AN ARRAY

double average(int arr[], int n)
{
    long sum = 0;
    for (int i = 0; i < n; i++) sum += arr[i];
    return (double)sum / n;
}


 //13) FIBONACCI SERIES WITHOUT RECURSION

void fibonacciIterative(int n)
{
    long a = 0, b = 1;
    for (int i = 0; i < n; i++)
    {
        printf("%ld ", a);
        long next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
}

 // 14) FUNCTION THAT COUNTS HOW MANY TIMES IT HAS BEEN CALLED
int callCounter(void)
{
    static int count = 0;  
    return count;
}

 // 15) BIG ENDIAN vs LITTLE ENDIAN
 
int isLittleEndian(void)
{
    uint32_t value = 1;
    uint8_t *bytePtr = (uint8_t *)&value;
    return (*bytePtr == 1);   
}

void printEndianness(void)
{
    if (isLittleEndian())
        printf("Little Endian: least significant byte first (lowest address)\n");
    else
        printf("Big Endian: most significant byte first (lowest address)\n");
}

 //16) FIND THE REPEATED NUMBER IN AN UNSORTED ARRAY OF 101 ELEMENTS

int findRepeated101(int arr[])
{
    long actualSum = 0;
    for (int i = 0; i < 101; i++) actualSum += arr[i];
    long expectedSum = (100L * 101L) / 2;   /* sum 1..100 = 5050 */
    return (int)(actualSum - expectedSum);
}


 // 17) REMOVE DUPLICATE NUMBERS FROM AN ARRAY (in place)

int removeDuplicates(int arr[], int n)
{
    int seen[10000] = {0};   /* adjust size to your known value range */
    int j = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] >= 0 && arr[i] < 10000 && !seen[arr[i]])
        {
            seen[arr[i]] = 1;
            arr[j++] = arr[i];
        }
    }
    return j;   /* new length */
}

 //18) ADD TWO UNSIGNED CHAR NUMBERS, RETURN UNSIGNED CHAR

unsigned char addUnsignedChar(unsigned char a, unsigned char b)
{
    return (unsigned char)(a + b);   /* BUGGY: wraps silently on overflow */
}

unsigned char addUnsignedCharSafe(unsigned char a, unsigned char b, int *overflow)
{
    int result = (int)a + (int)b;   
    if (result > 255)
    {
        *overflow = 1;
        return 255;                  
    }
    *overflow = 0;
    return (unsigned char)result;
}

 // 19) MAX / MIN IN AN ARRAY AND THEIR INDEX
void findMaxMin(int arr[], int n, int *maxVal, int *maxIdx, int *minVal, int *minIdx)
{
    *maxVal = *minVal = arr[0];
    *maxIdx = *minIdx = 0;
    for (int i = 1; i < n; i++)
    {
        if (arr[i] > *maxVal) { *maxVal = arr[i]; *maxIdx = i; }
        if (arr[i] < *minVal) { *minVal = arr[i]; *minIdx = i; }
    }
}

 // 20) CHECK IF A NUMBER IS PRIME
int isPrime(int n)
{
    if (n < 2) return 0;
    for (int i = 2; (long)i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

 // 21) COUNT NUMBER OF ZEROS / ONES IN THE BINARY OF AN INTEGER

void countZerosOnes(unsigned int n, int totalBits, int *zeros, int *ones)
{
    *zeros = 0;
    *ones = 0;
    for (int i = 0; i < totalBits; i++)
    {
        if (n & (1u << i)) (*ones)++;
        else (*zeros)++;
    }
}

 // 22) FUNCTION THAT RETURNS THE MAXIMUM INPUT SEEN ACROSS ALL CALLS
int maxSoFar(int number)
{
    static int maxValue;
    static int firstCall = 1;

    if (firstCall) { maxValue = number; firstCall = 0; }
    else if (number > maxValue) maxValue = number;

    return maxValue;
}

 // 23) MAX NUMBER OF ZEROS BETWEEN TWO ONES IN THE BINARY OF AN INTEGER

int maxZerosBetweenOnes(unsigned int n)
{
    int maxZeros = 0, currentZeros = 0;
    int foundFirstOne = 0;

    for (int bit = 31; bit >= 0; bit--)
    {
        int b = (n >> bit) & 1;
        if (b == 1)
        {
            if (foundFirstOne && currentZeros > maxZeros)
                maxZeros = currentZeros;
            currentZeros = 0;
            foundFirstOne = 1;
        }
        else if (foundFirstOne)
        {
            currentZeros++;
        }
    }
    return maxZeros;
}

// 24) SUM OF THE DIGITS OF AN INTEGER  (e.g. 1234 -> 1+2+3+4 = 10)
int sumOfDigits(int n)
{
    if (n < 0) n = -n;
    int sum = 0;
    while (n > 0)
    {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

 // 25) REVERSE BITS OF AN 8-BIT NUMBER  (11010010 -> 01001011)

uint8_t reverseBits8(uint8_t n)
{
    uint8_t result = 0;
    for (int i = 0; i < 8; i++)
    {
        result <<= 1;
        result |= (n & 1);
        n >>= 1;
    }
    return result;
}

// 26) SEND A FRAME OF 8 BYTES + 2-BYTE CHECKSUM, THEN RECEIVE & VERIFY
typedef struct {
    uint8_t data[8];
    uint16_t checksum;
} Frame;

void buildFrame(uint8_t rawData[8], Frame *frame)
{
    uint16_t sum = 0;
    for (int i = 0; i < 8; i++)
    {
        frame->data[i] = rawData[i];
        sum += rawData[i];
    }
    frame->checksum = sum;
}
int verifyFrame(Frame *frame)
{
    uint16_t sum = 0;
    for (int i = 0; i < 8; i++) sum += frame->data[i];
    return (sum == frame->checksum);   /* 1 = OK, 0 = corrupted */
}


 //27) BUBBLE SORT

void bubbleSort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int swapped = 0;
        for (int j = 0; j < n - 1 - i; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        if (!swapped) break;   
    }
}

 // 28a) COMPARE TWO ARRAYS — DO THEY CONTAIN THE SAME ELEMENTS?

int haveSameElements(int a[], int b[], int n)
{
    int counts[10000] = {0};   /* adjust range as needed */
    for (int i = 0; i < n; i++)
    {
        counts[a[i]]++;
        counts[b[i]]--;
    }
    for (int i = 0; i < n; i++)
        if (counts[a[i]] != 0) return 0;
    return 1;
}


 // 28b) MOVE ALL OCCURRENCES OF A GIVEN VALUE TO THE END,

void moveValueToEnd(int arr[], int n, int value)
{
    int temp[10000];   /* adjust size, or use malloc for a general array */
    int j = 0;
    int count = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] != value) temp[j++] = arr[i];
        else count++;
    }
    for (int k = 0; k < count; k++) temp[j++] = value;

    for (int i = 0; i < n; i++) arr[i] = temp[i];
}

// 29) SORT AN ARRAY USING ANY ALGORITHM (Quicksort shown here)
static int partition(int arr[], int low, int high)
{
    int pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; j++)
    {
        if (arr[j] < pivot)
        {
            i++;
            int t = arr[i]; arr[i] = arr[j]; arr[j] = t;
        }
    }
    int t = arr[i + 1]; arr[i + 1] = arr[high]; arr[high] = t;
    return i + 1;
}

void quickSort(int arr[], int low, int high)
{
    if (low < high)
    {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

 // 30) REVERSE A STRING — ITERATIVE & RECURSIVE

void reverseStringIterative(char *str)
{
    int len = strlen(str);
    for (int i = 0, j = len - 1; i < j; i++, j--)
    {
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}

void reverseStringRecursive(char *str, int start, int end)
{
    if (start >= end) return;
    char temp = str[start];
    str[start] = str[end];
    str[end] = temp;
    reverseStringRecursive(str, start + 1, end - 1);
}

// 31) SWAP THE TWO 4-BIT NIBBLES OF AN 8-BIT NUMBER

uint8_t swapNibbles(uint8_t n)
{
    return (n << 4) | (n >> 4);
}

// 32) CIRCULAR SHIFT (ROTATE) OF BITS OF A NUMBER (8-bit example)

uint8_t rotateLeft8(uint8_t n, int shift)
{
    shift %= 8;
    return (uint8_t)((n << shift) | (n >> (8 - shift)));
}

uint8_t rotateRight8(uint8_t n, int shift)
{
    shift %= 8;
    return (uint8_t)((n >> shift) | (n << (8 - shift)));
}

 // 33) SEARCH FOR A SPECIFIC STRING IN A STREAM OF DATA

int streamSearch(char incomingByte, const char *pattern)
{
    static int matchIndex = 0;

    if (incomingByte == pattern[matchIndex])
    {
        matchIndex++;
        if (pattern[matchIndex] == '\0')
        {
            matchIndex = 0;      
            return 1;            
        }
    }
    else
    {
        
        matchIndex=(incomingByte == pattern[0]) ? 1 : 0;
    }
    return 0;   
}


 //34) CLEAR A SPECIFIC BIT / SET A SPECIFIC BIT IN AN INTEGER

int clearBit(int value, int bitPos)
{
    return value & ~(1 << bitPos);
}

int setBit(int value, int bitPos)
{
    return value | (1 << bitPos);
}

 // 35) SUMMATION AND MULTIPLICATION OF X AND Y — 3 DIFFERENT WAYS

int sumWay1(int x, int y) { return x + y; }
int mulWay1(int x, int y) { return x * y; }

int sumWay2(int x, int y)
{
    while (y != 0) { x++; y--; }
    return x;
}
int mulWay2(int x, int y)
{
    int result = 0;
    for (int i = 0; i < y; i++) result += x;
    return result;
}

int sumWay3(int x, int y)
{
    while (y != 0)
    {
        int carry = x & y;
        x = x ^ y;
        y = carry << 1;
    }
    return x;
}
int mulWay3(int x, int y)
{
    int result = 0;
    while (y > 0)
    {
        if (y & 1) result += x;
        x <<= 1;
        y >>= 1;
    }
    return result;
}


 // 36) TWO ARRAYS x[5] AND y[5] — SWAP THEM IN A REVERSED PATTERN

void swapArraysReversed(int x[5], int y[5])
{
    for (int i = 0; i < 5; i++)
    {
        int temp = x[i];
        x[i] = y[4 - i];
        y[4 - i] = temp;
    }
}


// 37) REVERSE AN ARRAY

void reverseArray(int arr[], int n)
{
    for (int i = 0, j = n - 1; i < j; i++, j--)
    {
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
}

int main(void)
{
    int x = 10, y = 20;
    int *px = &x, *py = &y;
    swapPointers(&px, &py);
    printf("After swapPointers: *px=%d *py=%d\n", *px, *py);

    swapVariables(&x, &y);
    printf("After swapVariables: x=%d y=%d\n", x, y);

    int a1[3] = {1,2,3}, a2[3] = {4,5,6};
    swapArrays(a1, a2, 3);
    printf("a1={%d,%d,%d} a2={%d,%d,%d}\n", a1[0],a1[1],a1[2], a2[0],a2[1],a2[2]);

    printf("multiply(6,7)=%d\n", multiply(6,7));

    printf("toggleBit(0b0000, 2)=%d\n", toggleBit(0, 2));

    int arr[5] = {5,3,8,1,9};
    printArray(arr, 5);
  
    char src[] = {'1','2','2','3','1','4'};
    char dest[10];
    int len = copyUnique(src, 6, dest);
    printf("Unique: ");
    for (int i = 0; i < len; i++) printf("%c ", dest[i]);
    printf("\n");

    int sorted[6] = {1,3,5,7,9,11};
    printf("binarySearchIterative(7) idx=%d\n", binarySearchIterative(sorted, 6, 7));
    printf("binarySearchRecursive(9) idx=%d\n", binarySearchRecursive(sorted, 0, 5, 9));

    printf("Fibonacci(8): "); fibonacciIterative(8);

    printf("calls: %d %d %d\n", callCounter(), callCounter(), callCounter());

    printEndianness();

    printf("isPrime(17)=%d isPrime(18)=%d\n", isPrime(17), isPrime(18));

    printf("sumOfDigits(1234)=%d\n", sumOfDigits(1234));

    printf("reverseBits8(0b11010010)=0b");
    uint8_t r = reverseBits8(0xD2);
    for (int i = 7; i >= 0; i--) printf("%d", (r >> i) & 1);
    printf("\n");

    int toSort[6] = {5,1,4,2,8,0};
    bubbleSort(toSort, 6);
    printf("bubbleSort: ");
    for (int i = 0; i < 6; i++) printf("%d ", toSort[i]);
    printf("\n");

    int mv[9] = {1,2,5,7,1,1,3,1,7};
    moveValueToEnd(mv, 9, 1);
    printf("moveValueToEnd: ");
    for (int i = 0; i < 9; i++) printf("%d ", mv[i]);
    printf("\n");

    char str[] = "Yantiq";
    reverseStringIterative(str);
    printf("reversed: %s\n", str);

    printf("swapNibbles(0xAB)=0x%X\n", swapNibbles(0xAB));

    int ra[5] = {1,2,3,4,5};
    reverseArray(ra, 5);
    printf("reverseArray: ");
    for (int i = 0; i < 5; i++) printf("%d ", ra[i]);
    printf("\n");

    return 0;
}