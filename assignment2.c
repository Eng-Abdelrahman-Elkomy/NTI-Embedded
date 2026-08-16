#include <stdio.h>

/* Task 1 */
void task1_printNegatives(void) {
    int t1_size, t1_arr[100];

    printf("\n--- Task 1 ---\n");
    printf("Enter number of elements: ");
    scanf("%d", &t1_size);

    printf("Enter %d elements:\n", t1_size);
    for (int t1_i = 0; t1_i < t1_size; t1_i++) {
        scanf("%d", &t1_arr[t1_i]);
    }

    printf("Negative elements: ");
    int t1_found = 0;
    for (int t1_i = 0; t1_i < t1_size; t1_i++) {
        if (t1_arr[t1_i] < 0) {
            printf("%d ", t1_arr[t1_i]);
            t1_found = 1;
        }
    }
    if (!t1_found) printf("None");
    printf("\n");
}

/* Task 2 */
void task2_declareInitPrint(void) {
    int t2_size;
    int t2_arr[100] = {0};

    printf("\n--- Task 2 ---\n");
    printf("Enter number of elements: ");
    scanf("%d", &t2_size);

    printf("Enter %d elements:\n", t2_size);
    for (int t2_i = 0; t2_i < t2_size; t2_i++) {
        scanf("%d", &t2_arr[t2_i]);
    }

    printf("Array elements: ");
    for (int t2_i = 0; t2_i < t2_size; t2_i++) {
        printf("%d ", t2_arr[t2_i]);
    }
    printf("\n");
}

/* Task 3 */
void task3_sumOfArray(void) {
    int t3_size, t3_arr[100];
    int t3_sum = 0;

    printf("\n--- Task 3 ---\n");
    printf("Enter number of elements: ");
    scanf("%d", &t3_size);

    printf("Enter %d elements:\n", t3_size);
    for (int t3_i = 0; t3_i < t3_size; t3_i++) {
        scanf("%d", &t3_arr[t3_i]);
        t3_sum += t3_arr[t3_i];
    }

    printf("Sum of array elements = %d\n", t3_sum);
}

/* Task 4 */
void task4_largestSecondLargest(void) {
    int t4_size, t4_arr[100];

    printf("\n--- Task 4 ---\n");
    printf("Enter number of elements: ");
    scanf("%d", &t4_size);

    printf("Enter %d elements:\n", t4_size);
    for (int t4_i = 0; t4_i < t4_size; t4_i++) {
        scanf("%d", &t4_arr[t4_i]);
    }

    if (t4_size < 2) {
        printf("Need at least 2 elements.\n");
        return;
    }

    int t4_max = -2147483647 - 1;
    int t4_secondMax = -2147483647 - 1;

    for (int t4_i = 0; t4_i < t4_size; t4_i++) {
        if (t4_arr[t4_i] > t4_max) {
            t4_secondMax = t4_max;
            t4_max = t4_arr[t4_i];
        } else if (t4_arr[t4_i] > t4_secondMax && t4_arr[t4_i] != t4_max) {
            t4_secondMax = t4_arr[t4_i];
        }
    }

    printf("Largest = %d, Second Largest = %d\n", t4_max, t4_secondMax);
}

/* Task 5 */
void task5_countEvenOdd(void) {
    int t5_size, t5_arr[100];
    int t5_evenCount = 0, t5_oddCount = 0;

    printf("\n--- Task 5 ---\n");
    printf("Enter number of elements: ");
    scanf("%d", &t5_size);

    printf("Enter %d elements:\n", t5_size);
    for (int t5_i = 0; t5_i < t5_size; t5_i++) {
        scanf("%d", &t5_arr[t5_i]);
        if (t5_arr[t5_i] % 2 == 0)
            t5_evenCount++;
        else
            t5_oddCount++;
    }

    printf("Even elements count = %d\n", t5_evenCount);
    printf("Odd elements count  = %d\n", t5_oddCount);
}

/* Task 6 */
void task6_insertAtPosition(void) {
    int t6_size, t6_arr[100];
    int t6_position, t6_value;

    printf("\n--- Task 6 ---\n");
    printf("Enter number of elements: ");
    scanf("%d", &t6_size);

    printf("Enter %d elements:\n", t6_size);
    for (int t6_i = 0; t6_i < t6_size; t6_i++) {
        scanf("%d", &t6_arr[t6_i]);
    }

    printf("Enter position to insert (1 to %d): ", t6_size + 1);
    scanf("%d", &t6_position);
    printf("Enter value to insert: ");
    scanf("%d", &t6_value);

    if (t6_position < 1 || t6_position > t6_size + 1) {
        printf("Invalid position.\n");
        return;
    }

    for (int t6_i = t6_size; t6_i >= t6_position; t6_i--) {
        t6_arr[t6_i] = t6_arr[t6_i - 1];
    }
    t6_arr[t6_position - 1] = t6_value;
    t6_size++;

    printf("Array after insertion: ");
    for (int t6_i = 0; t6_i < t6_size; t6_i++) {
        printf("%d ", t6_arr[t6_i]);
    }
    printf("\n");
}

/* Task 7 */
void task7_mergeSortedArrays(void) {
    int t7_size1, t7_size2;
    int t7_arr1[100], t7_arr2[100], t7_merged[200];

    printf("\n--- Task 7 ---\n");
    printf("Enter size of first array: ");
    scanf("%d", &t7_size1);
    printf("Enter %d sorted elements (ascending):\n", t7_size1);
    for (int t7_i = 0; t7_i < t7_size1; t7_i++) {
        scanf("%d", &t7_arr1[t7_i]);
    }

    printf("Enter size of second array: ");
    scanf("%d", &t7_size2);
    printf("Enter %d sorted elements (ascending):\n", t7_size2);
    for (int t7_i = 0; t7_i < t7_size2; t7_i++) {
        scanf("%d", &t7_arr2[t7_i]);
    }

    int t7_i = 0, t7_j = 0, t7_k = 0;

    while (t7_i < t7_size1 && t7_j < t7_size2) {
        if (t7_arr1[t7_i] <= t7_arr2[t7_j])
            t7_merged[t7_k++] = t7_arr1[t7_i++];
        else
            t7_merged[t7_k++] = t7_arr2[t7_j++];
    }
    while (t7_i < t7_size1) {
        t7_merged[t7_k++] = t7_arr1[t7_i++];
    }
    while (t7_j < t7_size2) {
        t7_merged[t7_k++] = t7_arr2[t7_j++];
    }

    printf("Merged array: ");
    for (int t7_m = 0; t7_m < t7_k; t7_m++) {
        printf("%d ", t7_merged[t7_m]);
    }
    printf("\n");
}

/* Task 8 */
void task8_deleteElement(void) {
    int t8_size, t8_arr[100];
    int t8_position;

    printf("\n--- Task 8 ---\n");
    printf("Enter number of elements: ");
    scanf("%d", &t8_size);

    printf("Enter %d elements:\n", t8_size);
    for (int t8_i = 0; t8_i < t8_size; t8_i++) {
        scanf("%d", &t8_arr[t8_i]);
    }

    printf("Enter position to delete (1 to %d): ", t8_size);
    scanf("%d", &t8_position);

    if (t8_position < 1 || t8_position > t8_size) {
        printf("Deletion not possible: position %d is out of range.\n", t8_position);
        return;
    }

    for (int t8_i = t8_position - 1; t8_i < t8_size - 1; t8_i++) {
        t8_arr[t8_i] = t8_arr[t8_i + 1];
    }
    t8_arr[t8_size - 1] = 0;

    printf("Array after deletion: ");
    for (int t8_i = 0; t8_i < t8_size; t8_i++) {
        printf("%d ", t8_arr[t8_i]);
    }
    printf("\n");
}

/* Task 9 */
void task9_classifyAges(void) {
    int t9_ages[15];
    int t9_babyCount = 0, t9_schoolCount = 0, t9_adultCount = 0;
    int t9_i = 0;

    printf("\n--- Task 9 ---\n");
    printf("Enter ages of 15 persons:\n");

    while (t9_i < 15) {
        printf("Age of person %d: ", t9_i + 1);
        scanf("%d", &t9_ages[t9_i]);
        t9_i++;
    }

    t9_i = 0;
    while (t9_i < 15) {
        if (t9_ages[t9_i] >= 0 && t9_ages[t9_i] <= 5)
            t9_babyCount++;
        else if (t9_ages[t9_i] >= 6 && t9_ages[t9_i] <= 17)
            t9_schoolCount++;
        else if (t9_ages[t9_i] >= 18)
            t9_adultCount++;
        t9_i++;
    }

    printf("Babies (0-5)          : %d\n", t9_babyCount);
    printf("School age (6-17)     : %d\n", t9_schoolCount);
    printf("Adults (18 and over)  : %d\n", t9_adultCount);
}

/* Task 10 */
void task10_printAlternate(void) {
    int t10_size, t10_arr[100];

    printf("\n--- Task 10 ---\n");
    printf("Enter number of elements: ");
    scanf("%d", &t10_size);

    printf("Enter %d elements:\n", t10_size);
    for (int t10_i = 0; t10_i < t10_size; t10_i++) {
        scanf("%d", &t10_arr[t10_i]);
    }

    printf("Alternate elements: ");
    for (int t10_i = 0; t10_i < t10_size; t10_i += 2) {
        printf("%d ", t10_arr[t10_i]);
    }
    printf("\n");
}

/* Task 11 */
void task11_findMissingNumbers(void) {
    int t11_size, t11_arr[100];

    printf("\n--- Task 11 ---\n");
    printf("Enter number of elements: ");
    scanf("%d", &t11_size);

    printf("Enter %d elements:\n", t11_size);
    for (int t11_i = 0; t11_i < t11_size; t11_i++) {
        scanf("%d", &t11_arr[t11_i]);
    }

    int t11_min = t11_arr[0], t11_max = t11_arr[0];
    for (int t11_i = 1; t11_i < t11_size; t11_i++) {
        if (t11_arr[t11_i] < t11_min) t11_min = t11_arr[t11_i];
        if (t11_arr[t11_i] > t11_max) t11_max = t11_arr[t11_i];
    }

    printf("Missing numbers between %d and %d: ", t11_min, t11_max);
    int t11_missingFound = 0;

    for (int t11_num = t11_min; t11_num <= t11_max; t11_num++) {
        int t11_present = 0;
        for (int t11_i = 0; t11_i < t11_size; t11_i++) {
            if (t11_arr[t11_i] == t11_num) {
                t11_present = 1;
                break;
            }
        }
        if (!t11_present) {
            printf("%d ", t11_num);
            t11_missingFound = 1;
        }
    }
    if (!t11_missingFound) printf("None");
    printf("\n");
}

int main(void) {
    int choice;

    do {
        printf("\n============ TASK MENU ============\n");
        printf(" 1. Print negative elements\n");
        printf(" 2. Declare, initialize, input, print array\n");
        printf(" 3. Sum of array elements\n");
        printf(" 4. Largest and second largest element\n");
        printf(" 5. Count even and odd elements\n");
        printf(" 6. Insert element at specified position\n");
        printf(" 7. Merge two sorted arrays\n");
        printf(" 8. Delete an element from array\n");
        printf(" 9. Classify 15 persons by age\n");
        printf("10. Print alternate elements\n");
        printf("11. Identify missing numbers\n");
        printf(" 0. Exit\n");
        printf("=====================================\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:  task1_printNegatives();       break;
            case 2:  task2_declareInitPrint();      break;
            case 3:  task3_sumOfArray();            break;
            case 4:  task4_largestSecondLargest();  break;
            case 5:  task5_countEvenOdd();          break;
            case 6:  task6_insertAtPosition();      break;
            case 7:  task7_mergeSortedArrays();     break;
            case 8:  task8_deleteElement();         break;
            case 9:  task9_classifyAges();          break;
            case 10: task10_printAlternate();       break;
            case 11: task11_findMissingNumbers();   break;
            case 0:  printf("Exiting...\n");        break;
            default: printf("Invalid choice.\n");   break;
        }
    } while (choice != 0);

    return 0;
} 