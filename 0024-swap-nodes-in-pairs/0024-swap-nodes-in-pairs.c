/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* swapPairs(struct ListNode* head) {
    
    if (head == NULL || head->next == NULL)
    {
        return head;
    }

    struct ListNode* p = head;
    struct ListNode* q = head->next;
    struct ListNode* r = q;
    struct ListNode* prev = NULL;

    while(p != NULL && q != NULL)
    {
        p->next = q->next;
        q->next = p;

        if (prev != NULL)
        {
            prev->next = q;
        }
            prev = p;

        if (p->next != NULL && p->next->next != NULL)
        {
           
            p = p->next;
            q = p->next;
        }

        else
        {
            break;
        }
    }
    return r;
}