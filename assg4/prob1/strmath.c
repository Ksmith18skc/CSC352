// CSC352 Assignment 4
// Kory Smith

// This program does arithmetic explicitly on a string represtation of numbers
// Input: Three strings, one per line, read from stdin:
// 1. op, is one of 'add' or 'sub'
// 2. str1, a string representation of a sequence of decimal digits
// 3. str2, a string representation of a sequence of decimal digits

// Output: The result of the arithmetic operation idicated, printed out on stdout using printf("%s\n", str)
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>
// Important Notes: The strings str1 and str2 may have leading zeros, but the result should not.

// Function Prototypes
char *add(char *str1, char *str2);
char *sub(char *str1, char *str2);
char *trim(char *str);
char *trimOutput(char *str);


// Function to trim leading zeros
char *trim_leading_zeros(char *str)
{
    while (*str == '0')
        str++;
    return str;
}




// Helper function to check if a string contains only digits
int is_numeric(const char *str) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (!isdigit(str[i])) {
            return 0; // False, non-numeric character found
        }
    }
    return 1; // True, all characters are numeric
}

int main() {
    // Variables
    char op[4];
    char str1[1000];
    char str2[1000];
    char *result;
    // char *output;

// Read in the operation with fgets to handle possible whitespace input
if (fgets(op, sizeof(op), stdin) == NULL) {
    fprintf(stderr, "Error: 1st line not equal to 'add' or 'sub'\n");
    return 1;
}

// Remove trailing newline, if any
op[strcspn(op, "\n")] = '\0';

// Check if the input contains only whitespace or is less than 3 characters
if (strlen(op) < 3 || (strcmp(op, "add") != 0 && strcmp(op, "sub") != 0)) {
    fprintf(stderr, "Error: 1st line not equal to 'add' or 'sub'\n");
    return 1;
}


// printf("%s", op);

// Check if the operation is valid
if (strcmp(op, "add") != 0 && strcmp(op, "sub") != 0) {
    fprintf(stderr, "Error: Operation must be 'add' or 'sub'.\n");
    return 1;
}

    int c;
    while ((c = getchar()) != '\n' && c != EOF);  // Clear any extra characters left in the input buffer




 // Read in the first string (str1) and check if it's only whitespace or empty
 //   if (fgets(str1, sizeof(str1), stdin) == NULL || strlen(str1) == 0 || str1[0] == '\n') {
 //       fprintf(stderr, "Error: line does not contain any digits\n");
 //       return 1;
 //  }

if (fgets(str1, sizeof(str1), stdin) == NULL) {
    if (feof(stdin)) {  // Check if EOF (Ctrl + D) was entered
        fprintf(stderr, "Error: not enough inputs\n");
    } else {
        fprintf(stderr, "Error: Failed to read input for str1.\n");
    }
    return 1;
}

// Check if str1 contains only whitespace or is empty
if (strlen(str1) == 0 || str1[0] == '\n') {
    fprintf(stderr, "Error: line does not contain any digits\n");
    return 1;
}
    // Remove trailing newline from str1
    str1[strcspn(str1, "\n")] = '\0';

    // Check if str1 contains only numeric characters
    if (!is_numeric(str1)) {
        fprintf(stderr, "Error: Non-integer characters in input\n");
        return 1;
    }

    // Read in the second string (str2) and check if it's only whitespace or empty
    //if (fgets(str2, sizeof(str2), stdin) == NULL || strlen(str2) == 0 || str2[0] == '\n') {
    //    fprintf(stderr, "Error: line does not contain any digits\n");
    //    return 1;
    //}
    
	if (fgets(str2, sizeof(str2), stdin) == NULL) {
    if (feof(stdin)) {  // Check if EOF (Ctrl + D) was entered
        fprintf(stderr, "Error: not enough inputs\n");
    } else {
        fprintf(stderr, "Error: Failed to read input for str2.\n");
    }
    return 1;
}

// Check if str2 contains only whitespace or is empty
if (strlen(str2) == 0 || str2[0] == '\n') {
    fprintf(stderr, "Error: line does not contain any digits\n");
    return 1;
}	
  


    // Remove trailing newline from str2
    str2[strcspn(str2, "\n")] = '\0';

    // Check if str2 contains only numeric characters
    if (!is_numeric(str2)) {
        fprintf(stderr, "Error: Non-integer characters in input\n");
        return 1;
    }
    



    // Perform the operation
    if (strcmp(op, "add") == 0) {
        result = add(str1, str2);
    } else if (strcmp(op, "sub") == 0) {
        result = sub(str1, str2);
    } else {
        printf("Invalid operation\n");
        return 1;
    }

    // Print the result
//printf("%s\n", result);

    // Free the result
    // free(result);

//	char *original_result = result;  // Store the original result pointer

// Print the result
	
	result = trimOutput(result);
	printf("%s\n", result);

// Free the original result pointer
//	free(original_result);


    return 0;
}

// Function to add two strings together
char *add(char *str1, char *str2) {
    // Variables
    int len1 = strlen(str1);
    int len2 = strlen(str2);
    int len = len1 > len2 ? len1 : len2;
    int carry = 0;
    int sum;
    char *result = (char *)malloc(len + 2);
    result[len + 1] = '\0';

    // Add the strings together
    for (int i = 0; i < len; i++) {
        sum = carry;
        if (i < len1) {
            sum += str1[len1 - i - 1] - '0';
        }
        if (i < len2) {
            sum += str2[len2 - i - 1] - '0';
        }
        result[len - i] = sum % 10 + '0';
        carry = sum / 10;
    }

    // Add the carry
    if (carry) {
        result[0] = carry + '0';  // If there is a carry, store it in the first position
        return result;  // Return the full result with carry
    } else {
        // If no carry, shift the result one position forward to ignore the unused space
        return result + 1;
    }
}

// Function to subtract two strings

char *sub(char *str1, char *str2) {
    // Trim leading zeros first
    str1 = trim_leading_zeros(str1);
    str2 = trim_leading_zeros(str2);

    // Compare the two strings to check which is larger
    int len1 = strlen(str1);
    int len2 = strlen(str2);
    int negative = 0;

    // Determine if the result should be negative
    if (len1 < len2 || (len1 == len2 && strcmp(str1, str2) < 0)) {
        // Swap str1 and str2
        char *temp = str1;
        str1 = str2;
        str2 = temp;
        negative = 1;  // The result will be negative
    }

    len1 = strlen(str1);
    len2 = strlen(str2);
    int len = len1 > len2 ? len1 : len2;
    int borrow = 0;
    int diff;
    char *result = (char *)malloc(len + 2);  // Extra space for the '-' sign if needed
    result[len + 1] = '\0';  // Null-terminate the string

    // Subtract the strings
    for (int i = 0; i < len; i++) {
        diff = (i < len1 ? str1[len1 - i - 1] - '0' : 0) - (i < len2 ? str2[len2 - i - 1] - '0' : 0) - borrow;
        if (diff < 0) {
            diff += 10;
            borrow = 1;
        } else {
            borrow = 0;
        }
        result[len - i] = diff + '0';
    }

    // Add '-' sign if the result is negative
    if (negative) {
        result[0] = '-';
    } else {
        result++;
    }

    // Trim leading zeros from the result
//    return (trimOutput(result));
	return result;
}


// Function to trim leading zeros from a string

char *trim(char *str) {
    // Variables
    int len = strlen(str);
    int i = 0;

    // Find the first non-zero character
    while (i < len && str[i] == '0') {
        i++;
    }

    // If the string is all zeros, return "0"
    if (i == len) {
        return "0";
    }

    // Move the string to the left
    for (int j = 0; j < len - i; j++) {
        str[j] = str[j + i];
    }

    return str;
}


char *trimOutput(char *str) {
    if (str[0] == '-') {
        // If negative, skip leading zeros but preserve the '-' sign
        char *non_zero = str + 1;
        while (*non_zero == '0' && *(non_zero + 1) != '\0') {
            non_zero++;
        }
        // Move the '-' back in front of the non-zero part
        *(--non_zero) = '-';
        return non_zero;
    } else {
        // Handle non-negative case (skip leading zeros)
        while (*str == '0' && *(str + 1) != '\0') {
            str++;
        }
        return str;
    }
}

// End of File
