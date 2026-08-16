#include <stdio.h>

/* Task 12 */
void task12_medianOfMerged(void) {
    int t12_size, t12_arr1[100], t12_arr2[100], t12_merged[200];

    printf("\n--- Task 12 ---\n");
    printf("Enter size of each array (same size): ");
    scanf("%d", &t12_size);

    printf("Enter %d sorted elements for first array:\n", t12_size);
    for (int t12_i = 0; t12_i < t12_size; t12_i++) {
        scanf("%d", &t12_arr1[t12_i]);
    }

    printf("Enter %d sorted elements for second array:\n", t12_size);
    for (int t12_i = 0; t12_i < t12_size; t12_i++) {
        scanf("%d", &t12_arr2[t12_i]);
    }

    int t12_i = 0, t12_j = 0, t12_k = 0;
    while (t12_i < t12_size && t12_j < t12_size) {
        if (t12_arr1[t12_i] <= t12_arr2[t12_j])
            t12_merged[t12_k++] = t12_arr1[t12_i++];
        else
            t12_merged[t12_k++] = t12_arr2[t12_j++];
    }
    while (t12_i < t12_size) t12_merged[t12_k++] = t12_arr1[t12_i++];
    while (t12_j < t12_size) t12_merged[t12_k++] = t12_arr2[t12_j++];

    int t12_total = t12_size * 2;
    double t12_median;
    if (t12_total % 2 == 0)
        t12_median = (t12_merged[t12_total / 2 - 1] + t12_merged[t12_total / 2]) / 2.0;
    else
        t12_median = t12_merged[t12_total / 2];

    printf("Merged array: ");
    for (int t12_m = 0; t12_m < t12_total; t12_m++) {
        printf("%d ", t12_merged[t12_m]);
    }
    printf("\nMedian = %.2f\n", t12_median);
}

/* Task 13 */
void task13_insertSecondIntoFirst(void) {
    int t13_arr1[20], t13_arr2[10];
    int t13_size1 = 10, t13_size2 = 10;

    printf("\n--- Task 13 ---\n");
    printf("Enter %d odd elements for first array:\n", t13_size1);
    for (int t13_i = 0; t13_i < t13_size1; t13_i++) {
        scanf("%d", &t13_arr1[t13_i]);
    }

    printf("Enter %d even elements for second array:\n", t13_size2);
    for (int t13_i = 0; t13_i < t13_size2; t13_i++) {
        scanf("%d", &t13_arr2[t13_i]);
    }

    for (int t13_i = 0; t13_i < t13_size2; t13_i++) {
        t13_arr1[t13_size1 + t13_i] = t13_arr2[t13_i];
    }
    int t13_totalSize = t13_size1 + t13_size2;

    for (int t13_i = 0; t13_i < t13_totalSize - 1; t13_i++) {
        for (int t13_j = 0; t13_j < t13_totalSize - t13_i - 1; t13_j++) {
            if (t13_arr1[t13_j] > t13_arr1[t13_j + 1]) {
                int t13_temp = t13_arr1[t13_j];
                t13_arr1[t13_j] = t13_arr1[t13_j + 1];
                t13_arr1[t13_j + 1] = t13_temp;
            }
        }
    }

    printf("Output: ");
    for (int t13_i = 0; t13_i < t13_totalSize; t13_i++) {
        printf("%d ", t13_arr1[t13_i]);
    }
    printf("\n");
}

/* Task 14 */
void task14_splitEvenOdd(void) {
    int t14_size, t14_arr[100];
    int t14_evenArr[100], t14_oddArr[100];
    int t14_evenCount = 0, t14_oddCount = 0;

    printf("\n--- Task 14 ---\n");
    printf("Enter number of elements: ");
    scanf("%d", &t14_size);

    printf("Enter %d elements:\n", t14_size);
    for (int t14_i = 0; t14_i < t14_size; t14_i++) {
        scanf("%d", &t14_arr[t14_i]);
        if (t14_arr[t14_i] % 2 == 0)
            t14_evenArr[t14_evenCount++] = t14_arr[t14_i];
        else
            t14_oddArr[t14_oddCount++] = t14_arr[t14_i];
    }

    printf("Even array: ");
    for (int t14_i = 0; t14_i < t14_evenCount; t14_i++) {
        printf("%d ", t14_evenArr[t14_i]);
    }
    printf("\nOdd array: ");
    for (int t14_i = 0; t14_i < t14_oddCount; t14_i++) {
        printf("%d ", t14_oddArr[t14_i]);
    }
    printf("\n");
}

/* Task 15 */
void task15_leftRotate(void) {
    int t15_size, t15_arr[100], t15_temp[100];
    int t15_n;

    printf("\n--- Task 15 ---\n");
    printf("Enter number of elements: ");
    scanf("%d", &t15_size);

    printf("Enter %d elements:\n", t15_size);
    for (int t15_i = 0; t15_i < t15_size; t15_i++) {
        scanf("%d", &t15_arr[t15_i]);
    }

    printf("Enter number of positions to left rotate: ");
    scanf("%d", &t15_n);
    t15_n = t15_n % t15_size;

    for (int t15_i = 0; t15_i < t15_size; t15_i++) {
        t15_temp[t15_i] = t15_arr[(t15_i + t15_n) % t15_size];
    }

    printf("Array after left rotation: ");
    for (int t15_i = 0; t15_i < t15_size; t15_i++) {
        printf("%d ", t15_temp[t15_i]);
    }
    printf("\n");
}

/* Task 16 */
void task16_frequencyOfCharacter(void) {
    char t16_str[1000];
    char t16_ch;
    int t16_count = 0;

    printf("\n--- Task 16 ---\n");
    printf("Enter a string: ");
    fgets(t16_str, sizeof(t16_str), stdin);

    printf("Enter a character: ");
    scanf("%c", &t16_ch);

    for (int t16_i = 0; t16_str[t16_i] != '\0'; t16_i++) {
        if (t16_str[t16_i] == t16_ch)
            t16_count++;
    }

    printf("Frequency of '%c' = %d\n", t16_ch, t16_count);
}

/* Task 17 */
void task17_countVowelsConsonantsDigitsSpaces(void) {
    char t17_str[1000];
    int t17_vowels = 0, t17_consonants = 0, t17_digits = 0, t17_spaces = 0;

    printf("\n--- Task 17 ---\n");
    printf("Enter a string: ");
    fgets(t17_str, sizeof(t17_str), stdin);

    for (int t17_i = 0; t17_str[t17_i] != '\0'; t17_i++) {
        char t17_c = t17_str[t17_i];

        if ((t17_c >= 'a' && t17_c <= 'z') || (t17_c >= 'A' && t17_c <= 'Z')) {
            char t17_lower = (t17_c >= 'A' && t17_c <= 'Z') ? t17_c + 32 : t17_c;
            if (t17_lower == 'a' || t17_lower == 'e' || t17_lower == 'i' ||
                t17_lower == 'o' || t17_lower == 'u')
                t17_vowels++;
            else
                t17_consonants++;
        } else if (t17_c >= '0' && t17_c <= '9') {
            t17_digits++;
        } else if (t17_c == ' ') {
            t17_spaces++;
        }
    }

    printf("Vowels     = %d\n", t17_vowels);
    printf("Consonants = %d\n", t17_consonants);
    printf("Digits     = %d\n", t17_digits);
    printf("Spaces     = %d\n", t17_spaces);
}

/* Task 18 */
void task18_rightRotate(void) {
    int t18_size, t18_arr[100], t18_temp[100];
    int t18_n;

    printf("\n--- Task 18 ---\n");
    printf("Enter number of elements: ");
    scanf("%d", &t18_size);

    printf("Enter %d elements:\n", t18_size);
    for (int t18_i = 0; t18_i < t18_size; t18_i++) {
        scanf("%d", &t18_arr[t18_i]);
    }

    printf("Enter number of positions to right rotate: ");
    scanf("%d", &t18_n);
    t18_n = t18_n % t18_size;

    for (int t18_i = 0; t18_i < t18_size; t18_i++) {
        t18_temp[(t18_i + t18_n) % t18_size] = t18_arr[t18_i];
    }

    printf("Array after right rotation: ");
    for (int t18_i = 0; t18_i < t18_size; t18_i++) {
        printf("%d ", t18_temp[t18_i]);
    }
    printf("\n");
}

/* Task 19 */
void task19_removeNonAlphabet(void) {
    char t19_str[1000], t19_result[1000];
    int t19_j = 0;

    printf("\n--- Task 19 ---\n");
    printf("Enter a string: ");
    fgets(t19_str, sizeof(t19_str), stdin);

    for (int t19_i = 0; t19_str[t19_i] != '\0'; t19_i++) {
        char t19_c = t19_str[t19_i];
        if ((t19_c >= 'a' && t19_c <= 'z') || (t19_c >= 'A' && t19_c <= 'Z')) {
            t19_result[t19_j++] = t19_c;
        }
    }
    t19_result[t19_j] = '\0';

    printf("String after removing non-alphabet characters: %s\n", t19_result);
}

/* Task 20 */
void task20_stringLength(void) {
    char t20_str[1000];
    int t20_length = 0;

    printf("\n--- Task 20 ---\n");
    printf("Enter a string: ");
    fgets(t20_str, sizeof(t20_str), stdin);

    while (t20_str[t20_length] != '\0' && t20_str[t20_length] != '\n') {
        t20_length++;
    }

    printf("Length of string = %d\n", t20_length);
}

/* Task 21 */
void task21_concatenateStrings(void) {
    char t21_str1[1000], t21_str2[1000];

    printf("\n--- Task 21 ---\n");
    printf("Enter first string: ");
    fgets(t21_str1, sizeof(t21_str1), stdin);
    printf("Enter second string: ");
    fgets(t21_str2, sizeof(t21_str2), stdin);

    int t21_i = 0;
    while (t21_str1[t21_i] != '\0' && t21_str1[t21_i] != '\n') t21_i++;

    int t21_j = 0;
    while (t21_str2[t21_j] != '\0' && t21_str2[t21_j] != '\n') {
        t21_str1[t21_i] = t21_str2[t21_j];
        t21_i++;
        t21_j++;
    }
    t21_str1[t21_i] = '\0';

    printf("Concatenated string: %s\n", t21_str1);
}

/* Task 22 */
void task22_copyStringWithoutStrcpy(void) {
    char t22_source[1000], t22_destination[1000];

    printf("\n--- Task 22 ---\n");
    printf("Enter a string: ");
    fgets(t22_source, sizeof(t22_source), stdin);

    int t22_i = 0;
    while (t22_source[t22_i] != '\0') {
        t22_destination[t22_i] = t22_source[t22_i];
        t22_i++;
    }
    t22_destination[t22_i] = '\0';

    printf("Copied string: %s\n", t22_destination);
}

/* Task 23 */
void task23_removeExcessSpaces(void) {
    char t23_str[1000], t23_result[1000];
    int t23_j = 0;

    printf("\n--- Task 23 ---\n");
    printf("Enter a string: ");
    fgets(t23_str, sizeof(t23_str), stdin);

    int t23_i = 0;
    while (t23_str[t23_i] == ' ') t23_i++;

    int t23_prevSpace = 0;
    for (; t23_str[t23_i] != '\0'; t23_i++) {
        if (t23_str[t23_i] == '\n') break;

        if (t23_str[t23_i] == ' ') {
            if (!t23_prevSpace) {
                t23_result[t23_j++] = ' ';
            }
            t23_prevSpace = 1;
        } else {
            t23_result[t23_j++] = t23_str[t23_i];
            t23_prevSpace = 0;
        }
    }
    while (t23_j > 0 && t23_result[t23_j - 1] == ' ') t23_j--;
    t23_result[t23_j] = '\0';

    printf("String after removing excess spaces: \"%s\"\n", t23_result);
}

int main(void) {
    int choice;

    do {
        printf("\n============ TASK MENU ============\n");
        printf("12. Median after merging 2 sorted arrays\n");
        printf("13. Insert second array's elements into first array\n");
        printf("14. Split array into even and odd arrays\n");
        printf("15. Left rotate array by n positions\n");
        printf("16. Frequency of a character in a string\n");
        printf("17. Count vowels, consonants, digits, spaces\n");
        printf("18. Right rotate array by n positions\n");
        printf("19. Remove all non-alphabet characters\n");
        printf("20. Find length of a string\n");
        printf("21. Concatenate two strings\n");
        printf("22. Copy string without strcpy()\n");
        printf("23. Remove excess spaces from a string\n");
        printf(" 0. Exit\n");
        printf("=====================================\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        while (getchar() != '\n');

        switch (choice) {
            case 12: task12_medianOfMerged();       break;
            case 13: task13_insertSecondIntoFirst(); break;
            case 14: task14_splitEvenOdd();         break;
            case 15: task15_leftRotate();           break;
            case 16: task16_frequencyOfCharacter(); break;
            case 17: task17_countVowelsConsonantsDigitsSpaces(); break;
            case 18: task18_rightRotate();          break;
            case 19: task19_removeNonAlphabet();    break;
            case 20: task20_stringLength();         break;
            case 21: task21_concatenateStrings();   break;
            case 22: task22_copyStringWithoutStrcpy(); break;
            case 23: task23_removeExcessSpaces();   break;
            case 0:  printf("Exiting...\n");        break;
            default: printf("Invalid choice.\n");   break;
        }
    } while (choice != 0);

    return 0;
}