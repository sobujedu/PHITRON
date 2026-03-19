#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
        int val;
        Node* next;
    Node(int val){
        this->val = val;
        this->next =NULL;
    }
};


void print_list(Node* head){
    while(head!=NULL){
        cout<<head->val<<" ";
        head= head->next;
    }
}


int main(){
    
    Node* head = NULL;
    Node* tail = NULL;

    int n;cin>>n;
    while(n--){
        // cout<<n<<" : ";
        int t;
        cin>>t;
        int p;
        cin>>p;
        if(t==0 || t==1){
            Node* temp = new Node(p);
            if(head==NULL){
                head= temp;
                tail= temp;
            }
            else if(t==0){
                temp->next= head;
                head = temp;
            }
            else if(t==1){
                tail->next=temp;
                tail = temp;

            }
        }
        else if(t==2){
            if(head==NULL){

            }
            else if(p==0){
                Node* temp = head;
                head = head->next;
                if(head==NULL)tail=NULL;
                delete temp;
            }
            else{

                Node* cur= head;
                int cnt= 0;
                while(cur->next!=NULL && cnt< p-1){
                    cur = cur->next;
                    cnt++;
                }

                if(cur->next!=NULL){
                    Node* temp = cur->next;
                    cur->next = temp->next;
                    if(temp==tail)tail=cur;
                    delete temp;
                }

                
            }
            
        }

    print_list(head);cout<<endl;
    }    
    



    return 0;
    
    
}