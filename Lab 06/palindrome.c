bool isPalindrome(struct ListNode* head) {
    struct ListNode *slow, *fast, *prev, *curr, *next_node;

    if(head == NULL || head->next == NULL){
        return true;
    }

    slow = head;
    fast = head;

    while(fast != NULL && fast->next != NULL){
        slow = slow->next;
        fast = fast->next->next;
    }

    if(fast != NULL){
        slow = slow->next;
    }

    curr = slow;
    prev = NULL;

    while(curr != NULL){
        next_node = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next_node;
    }

    curr = head;

    while(prev != NULL){
        if(curr->val != prev->val){
            return false;
        }

        curr = curr->next;
        prev = prev->next;
    }

    return true;
}
