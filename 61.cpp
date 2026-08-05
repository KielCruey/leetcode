struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
 
class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        if (head == nullptr)
            return nullptr;

        if (head->next == nullptr || k == 0)
            return head; 

        int size = 1;
        ListNode* end = head;
        ListNode* count = head;

        while (count->next != nullptr) {
            count = count->next;
            size++;
        }

        k = k % size;
        if (size == 0)
            return head;

        count->next = head; // circular linked list

        for (int i = 0; i < size - k - 1; i++)
            end = end->next;

        // break circular -- now linked list
        head = end->next;
        end->next = nullptr;

        return head;
    }
};