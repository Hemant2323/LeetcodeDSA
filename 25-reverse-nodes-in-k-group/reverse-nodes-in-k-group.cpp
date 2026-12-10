/**
 * Definition for singly-linked list.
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
        if (head == NULL) return NULL;
        vector<int> arr;
        ListNode* temp = head;
        while (temp != NULL) {
            arr.push_back(temp->val);
            temp = temp->next;
        }
        for (int i = 0; i < arr.size(); i += k) {
            int left=arr.size()-i;
            if(left>=k){
                reverse(arr.begin() + i, arr.begin() +i+k);
            }
            
        }
        // min(i + k, (int)arr.size())

        ListNode* neww = new ListNode();
        ListNode* temp1 = neww;
        for (int i = 0; i < arr.size(); i++) {
            temp1->next = new ListNode(arr[i]);
            temp1 = temp1->next;
        }

        return neww->next;
    }
};