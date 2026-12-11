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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* temp=head;
        vector<int> arr;
        while(temp!=NULL){
            arr.push_back(temp->val);
            temp=temp->next;
        }
        reverse(arr.begin(),arr.end());
        unordered_map<int,int>mp;
        for(int x:arr){
            mp[x]++;
        }

        vector<int> res;
        for(auto x:mp){
            if(x.second==1){
                res.push_back(x.first);
            }
        }
        sort(res.begin(),res.end());
        
        
        ListNode* neww=new ListNode();
        ListNode* temp1=neww;

        for(int i=0;i<res.size();i++){
            
                temp1->next=new ListNode(res[i]);
                temp1=temp1->next;
            
        }
        

        return neww->next;
    }
};