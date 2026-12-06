class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {

        unordered_map<int, int> m;
        ListNode* temp = head;

        while (temp != NULL) {
            m[temp->val]++;
            temp = temp->next;
        }

        ListNode* prev = NULL;
        ListNode* post = head;

        while (post != NULL && m[post->val] > 1) {
            post = post->next;
        }

        head = post;
        prev = post;

        if (post != NULL)
            post = post->next;

        while (post != NULL) {

            if (m[post->val] > 1) {
                prev->next = post->next;
                post = prev->next;
            }
            else {
                prev = post;
                post = post->next;
            }
        }

        return head;
    }
};