// So today i have learned basic concepts of doubly linked lists, 
// converting arrays to Doubly Linked Lists and deletion of 
// head, tail, Kth Position and by value.

// Conversion of Array to Doubly Linked List
// #include <iostream>
// #include <vector>
// using namespace std;
// class Node{
//     public:
//     int data;
//     Node* next;
//     Node* back;
//     Node(int data1, Node* next1, Node* back1){
//         data = data1;
//         next = next1;
//         back = back1;
//     }
//     Node(int data1){
//         data = data1;
//         next = nullptr;
//         back = nullptr;
//     }
// };
// void print(Node* head){
//     Node* temp = head;
//     while(temp){
//         cout<<temp->data<<" ";
//         temp = temp->next;
//     }
// }
// Node* convertArrtoDLL(vector<int> &arr){
//     Node* head = new Node(arr[0]);
//     Node* prev = head; 
//     for(int i=1;i<arr.size();i++){
//         Node* temp = new Node(arr[i],nullptr,prev);
//         prev->next = temp;
//         prev = prev->next;
//     }
//     return head;
// }

// int main(){
//     vector<int> arr = {9,6,2,4,0};
//     Node* head = convertArrtoDLL(arr);
//     print(head);
// }


// Deletion in Doubly Linked Lists
// #include <iostream>
// #include <vector>
// using namespace std;
// class Node{
//     public:
//     int data;
//     Node* next;
//     Node* back;
//     Node(int data1, Node* next1, Node* back1){
//         data = data1;
//         next = next1;
//         back = back1;
//     }
//     Node(int data1){
//         data = data1;
//         next = nullptr;
//         back = nullptr;
//     }
// };
// void print(Node* head){
//     Node* temp = head;
//     while(temp){
//         cout<<temp->data<<" ";
//         temp = temp->next;  
//     }
// }
// Node* convertArrtoDLL(vector<int> &arr){
//     Node* head = new Node(arr[0]);
//     Node* prev = head;
//     for(int i=1;i<arr.size();i++){
//         Node* temp = new Node(arr[i],nullptr,prev);
//         prev->next = temp;
//         prev = temp;
//     }
//     return head;
// }
// Node* deleteHead(Node* head){
//     if(head == nullptr || head->next == nullptr){
//         return nullptr;
//     }
//     Node* prev = head;
//     Node* temp = head->next;
//     prev->next = nullptr;
//     temp->back = nullptr;
//     head = head->next;
//     delete prev;
//     return head;
// }
// Node* deleteTail(Node* head){
//     Node* mover = head;
//     Node* prev = nullptr;
//     while(mover->next){
//         prev = mover;
//         mover = mover->next;
//     }
//     mover->back = nullptr;
//     prev->next = nullptr;
//     delete mover;
//     return head;
// }
// Node* deleteKthPosition(Node* head, int k){
//     int cnt = 0;
//     Node* mover = head;
//     while(mover){
//         cnt++;
//         if(cnt == k) break;
//         mover = mover->next;
//     }
//     Node* prev = mover->back;
//     Node* front = mover->next;
//     if(prev == NULL && front == NULL) return NULL;
//     else if(prev == NULL){
//         Node* temp = head;
//         head = head->next;
//         temp->next = nullptr;
//         head->back = nullptr;
//         delete temp;
//         return head;
//     }
//     else if(front == NULL){
//         mover->back = nullptr;
//         prev->next = nullptr;
//         delete mover;
//         return head;
//     }
//     prev->next = front;
//     front->back = prev;
//     mover->next = nullptr;
//     mover->back = nullptr;
//     delete mover;
//     return head;
// }
// Node* deleteByValue(Node* head,int val){
//     if(head == NULL || head->next == NULL){
//         delete head;
//         return NULL;
//     }
//     Node* mover = head;
//     while(mover){
//         if(mover->data == val) break;
//         mover = mover->next;
//     }
//     Node* prev = mover->back;
//     Node* front = mover->next;
//     if(prev == NULL && front == NULL){
//         delete head;
//         return NULL;
//     }
//     else if(prev == NULL){
//         Node* temp = head;
//         head = head->next;
//         temp->next = nullptr;
//         head->back = nullptr;
//         delete temp;
//         return head;
//     }
//     else if(front == NULL){
//         mover->back = nullptr;
//         prev->next = nullptr;
//         delete mover;
//         return head;
//     }
//     prev->next = front;
//     front->back = prev;
//     mover->next = nullptr;
//     mover->back = nullptr;
//     delete mover;
//     return head;
// }
// int main(){
//     vector<int> arr = {9,6,8,4,0};
//     Node* head = convertArrtoDLL(arr);
//     Node* x = deleteHead(head);
//     Node* x = deleteTail(head);
//     Node* x = deleteKthPosition(head,2);
//     Node* x = deleteByValue(head,9);
//     print(x);
// }