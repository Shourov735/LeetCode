#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};
ListNode* createList(vector<int> values) {
    if (values.empty()) return nullptr;

    ListNode* head = new ListNode(values[0]);
    ListNode* current = head;

    for (int i = 1; i < values.size(); i++) {
        current->next = new ListNode(values[i]);
        current = current->next;
    }

    return head;
}
void printList(ListNode* head) {
    ListNode* current = head;
    while (current != nullptr) {
        cout << current->val << " → ";
        current = current->next;
    }
    cout << "null" << endl;
}
class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if (list1 == nullptr && list2 == nullptr) return nullptr;
        else if (list1 == nullptr) return list2;
        else if (list2 == nullptr) return list1;

        ListNode* head;
        if (list1->val <= list2->val)
        {
            head = list1;
            list1 = list1->next;
        }
        else
        {
            head = list2;
            list2 = list2->next;
        }
        ListNode* savedHead = head;
        while (list1 != nullptr && list2 != nullptr)
        {

            if (list1->val <= list2->val)
            {
                head->next = list1;
                list1 = list1->next;
            }
            else
            {
                head->next = list2;
                list2 = list2->next;
            }
            head = head->next;
        }
        //head->next = list1 == nullptr ? list2 : list1; //same as
        if (list1 == nullptr)
        {
            head->next = list2;
        }
        else if (list2 == nullptr)
        {
            head->next = list1;
        }
        return savedHead;
    }
};

int main()
{
    Solution sol;
    int n, m;
    cout << "Enter number of items for list1: ";
    cin >> n;
    vector<int> value1(n);
    cout << "Enter items for list1: ";
    for (int i = 0;i < n;i++) cin >> value1[i];
    ListNode* list1 = createList(value1);

    cout << "Enter number of items for list2: ";
    cin >> m;
    vector<int> value2(m);
    cout << "Enter items for list2: ";
    for (int i = 0;i < m;i++) cin >> value2[i];
    ListNode* list2 = createList(value2);

    ListNode* merged = sol.mergeTwoLists(list1, list2);
    printList(merged);
    return 0;
}