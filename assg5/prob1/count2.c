/* CSC352
 * count2.c
 * Author : Kory Smith
 *
 * This program reads a sequence of integers from standard input and counts the number 
 * of times each distinct integer value appears. The results are printed in ascending 
 * order of the integer values. The program uses a linked list to dynamically store the 
 * input values and their counts. If a non-integer value is encountered in the input, 
 * the program prints an error message to standard error and exits with a status code of 1.
 * 
*/

#include <stdio.h>
#include <stdlib.h>

// Linked list node to store an integer and its count
typedef struct Node {
    int value;
    int count;
    struct Node *next;
} Node;

// Function to create a new node
Node* create_node(int value) {
    Node *new_node = (Node*)malloc(sizeof(Node));
    if (new_node == NULL) {
        fprintf(stderr, "Error: Memory allocation failed\n");
        exit(1);
    }
    new_node->value = value;
    new_node->count = 1;
    new_node->next = NULL;
    return new_node;
}

// Function to insert or update a node in the linked list
void insert_or_update(Node **head, int value) {
    Node *current = *head;
    Node *prev = NULL;
    // Search for the value in the list
    while (current != NULL) {
        if (current->value == value) {
            current->count++;
            return;
        }
        prev = current;
        current = current->next;
    }
    // Value not found, create a new node
    Node *new_node = create_node(value);
    if (prev == NULL) {
        *head = new_node; // Insert at head if list is empty
    } else {
        prev->next = new_node; // Insert at end of the list
    }
}

// Function to free memory allocated for the linked list
void free_list(Node *head) {
    Node *current = head;
    while (current != NULL) {
        Node *next = current->next;
        free(current);
        current = next;
    }
}

// Function to print the list in ascending order
void print_list(Node *head) {
    // Convert linked list to array for sorting
    int size = 0;
    Node *current = head;
    while (current != NULL) {
        size++;
        current = current->next;
    }
    
    Node **array = (Node**)malloc(size * sizeof(Node*));
    if (array == NULL) {
        fprintf(stderr, "Error: Memory allocation failed\n");
        exit(1);
    }

    current = head;
    for (int i = 0; i < size; i++) {
        array[i] = current;
        current = current->next;
    }

    // Sort the array of pointers based on value
    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if (array[i]->value > array[j]->value) {
                Node *temp = array[i];
                array[i] = array[j];
                array[j] = temp;
            }
        }
    }

    // Print the sorted list
    for (int i = 0; i < size; i++) {
        printf("%d %d\n", array[i]->value, array[i]->count);
    }

    free(array);
}

/**
 * main - Entry point of the program.
 *
 * This function reads a sequence of integers from standard input and uses a linked 
 * list to count the occurrences of each distinct integer. It then prints the results 
 * in ascending order of the integer values. If a non-integer input is encountered, 
 * an error message is displayed, and the program exits with a status code of 1.
 * Finally, the program frees any dynamically allocated memory before exiting.
 *
 * Returns:
 *     0 on successful completion, else 1.
 */

int main() {
    Node *head = NULL;
    int value;

    // Read integers from stdin
    while (scanf("%d", &value) == 1) {
        insert_or_update(&head, value);
    }

    // If a non-integer is encountered, handle the error
    if (!feof(stdin)) {
        fprintf(stderr, "Error: Non-integer characters in input\n");
        free_list(head);
        return 1;
    }

    // Print the results in ascending order
    print_list(head);

    // Free the linked list
    free_list(head);
    return 0;
}
