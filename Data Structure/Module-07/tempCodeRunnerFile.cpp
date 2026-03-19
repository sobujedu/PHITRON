void insert_at_anypositon(Node* &head, Node* &tail, int val)
// {
//     if(head == NULL || head->next == NULL)
//     {
//         insert_at_tail(head, tail, val);
//         return;
//     }
//     Node* newnode = new Node(val);
//     Node* tmp = head; 
//     newnode->next = tmp->next;
//     tmp->next = newnode;
// }