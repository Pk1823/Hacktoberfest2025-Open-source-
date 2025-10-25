
#include <stdlib.h>

struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
    // Create a dummy head node to simplify logic
    struct ListNode* dummy = (struct ListNode*)malloc(sizeof(struct ListNode));
    dummy->val = 0;
    dummy->next = NULL;

    struct ListNode* current = dummy;
    int carry = 0;

    // Traverse both lists
    while (l1 != NULL || l2 != NULL || carry != 0) {
        int sum = carry;

        if (l1 != NULL) {
            sum += l1->val;
            l1 = l1->next;
        }

        if (l2 != NULL) {
            sum += l2->val;
            l2 = l2->next;
        }

        // Create new node for current digit
        struct ListNode* newNode = (struct ListNode*)malloc(sizeof(struct ListNode));
        newNode->val = sum % 10;       // current digit
        newNode->next = NULL;
        carry = sum / 10;              // carry for next addition

        // attach new node
        current->next = newNode;
        current = current->next;
    }

    // Return the actual result (skip dummy head)
    struct ListNode* result = dummy->next;
    free(dummy);
    return result;
}
