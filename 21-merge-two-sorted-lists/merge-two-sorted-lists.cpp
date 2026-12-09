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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        vector<int> arr1;
        vector<int> arr2;
        ListNode* temp1=list1;
        ListNode* temp2=list2;


        while(temp1!=NULL){
            arr1.push_back(temp1->val);
            temp1=temp1->next;
        }
        
        while(temp2!=NULL){
            arr2.push_back(temp2->val);
            temp2=temp2->next;
        }

        int x=0,y=0;
        vector<int> arr;
        while(x<arr1.size() && y<arr2.size()){
            if(arr1[x]<arr2[y]){
                arr.push_back(arr1[x]);
                x++;
            }
            else{
                arr.push_back(arr2[y]);
                y++;
            }
        }

        while(x<arr1.size()){
            arr.push_back(arr1[x]);
            x++;
        }
        
        while(y<arr2.size()){
            arr.push_back(arr2[y]);
            y++;
        }

        ListNode* neww=new ListNode();
        ListNode* temp=neww;
        for(int i=0;i<arr.size();i++){
            temp->next=new ListNode(arr[i]);
            temp=temp->next;
        }

        return neww->next;


    }
};