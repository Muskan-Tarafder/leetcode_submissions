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
    ListNode* mergeKLists(vector<ListNode*>& head) {
        priority_queue<pair<int, ListNode*>, vector<pair<int, ListNode*>>, greater<pair<int, ListNode*>>> pq;

        for(int i=0;i<head.size();i++){
            if(head[i])
                pq.push({head[i]->val, head[i]});
        }

        ListNode DumN=ListNode(-10001);
        ListNode* temp=&DumN;
        while(!pq.empty()){
            pair<int,ListNode*> p=pq.top();
            temp->next=p.second;
            temp=temp->next;
            pq.pop();
            if(p.second->next){
                pq.push({p.second->next->val,p.second->next});
                
            }
        }
        return DumN.next;
    }
};