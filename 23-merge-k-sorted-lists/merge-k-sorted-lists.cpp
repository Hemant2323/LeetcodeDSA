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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if (lists.size() == 0) return NULL;
        int x = lists.size();
        vector<int> arr;
        vector<int> arr1;
        ListNode* temp1 = lists[0];
        while (temp1 != NULL) {
            arr1.push_back(temp1->val);
            temp1 = temp1->next;
        }
        for (int i = 0; i < x - 1; i++) {

            vector<int> arr2;

            ListNode* temp2 = lists[i + 1];

            while (temp2 != NULL) {
                arr2.push_back(temp2->val);
                temp2 = temp2->next;
            }

            int x = 0, y = 0;
            vector<int> arr;
            while (x < arr1.size() && y < arr2.size()) {
                if (arr1[x] < arr2[y]) {
                    arr.push_back(arr1[x]);
                    x++;
                } else {
                    arr.push_back(arr2[y]);
                    y++;
                }
            }

            while (x < arr1.size()) {
                arr.push_back(arr1[x]);
                x++;
            }

            while (y < arr2.size()) {
                arr.push_back(arr2[y]);
                y++;
            }

            arr1=arr;
        }

        ListNode* neww=new ListNode();
        ListNode* temp=neww;
        for(int i=0;i<arr1.size();i++){
            temp->next=new ListNode(arr1[i]);
            temp=temp->next;
        }

        return neww->next;
    }
};