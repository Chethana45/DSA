/**
 * Definition for singly-linked list->
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        if(head == NULL || head->next == NULL) return head;
        ListNode* prev = NULL, *node = head;

        while(node != NULL){
            ListNode* kthNode = findKthNode(node, k);
            if(kthNode == NULL){
                prev->next = node;
                return head;
            }

            ListNode* nextNode = kthNode->next;
            kthNode->next = NULL;

            reverseList(node);

            if(node == head) head = kthNode;
            else prev->next = kthNode;

            prev = node;
            node = nextNode;
        }

        return head;
    }

    ListNode* findKthNode(ListNode* node, int k){
        while(node != NULL && k > 1){
            node = node->next;
            k--;
        }

        return node;
    }

    ListNode* reverseList(ListNode* node){
        if(node == NULL || node->next == NULL) return node;

        ListNode* prev = NULL, *curr = node;
        while(curr != NULL){
            ListNode* t = curr->next;
            curr->next = prev;
            prev = curr;
            curr = t;
        }

        return prev;
    }
};