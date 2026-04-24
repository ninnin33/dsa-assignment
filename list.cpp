#include <iostream>
#include <stdexcept>
using namespace std;

struct Node{
    int data;
    Node* next;

};
Node* plist;

void Initialize(){
    plist = NULL;
}

Node* GetNode(){
    Node* p;
    p = (Node*)malloc(sizeof(Node));
    return p;
}

void FreeNode(Node* node){
    free(node);
}

Node* CreateList(int n){
    Node* p,*ptr;
    for(int i = 1; i <= n; i++){
        int item;
        cout << "Enter item " << i << ": ";
        cin >> item;

        p = GetNode();
        p->data = item;
        p->next = NULL;

        if(plist == NULL){
            plist = p;
            ptr = plist;
        } else{
            ptr->next = p;
            ptr = p;
        }
    }
    return plist;
}

void Traverse(Node* plist){
    Node *p; p = plist;
    while(p != NULL){
        cout << p->data << " ";
        p = p->next;
    }
    cout << endl;
}
int CountNode(Node* plist){
    Node *p; p = plist;
    int count = 0;
    while(p != NULL){
        count++;
        p = p->next;
    }
    return count;
}

Node* SearchPosition(Node* plist, int pos){
    Node *p; p = plist;
    int count = 1;
    while(p != NULL && count < pos){
        p = p->next;
        count++;
    }
    if(count == pos) return p;
    else return NULL;
}

Node* SearchNode(Node* plist, int item){
    Node *p; p = plist;
    while(p != NULL){
        if(p->data == item) return p;
        p = p->next;
    }
    return NULL;
}

void SortNode(Node* plist){
    Node* p, *ptr;
    int temp;
    for(p=plist; p!=NULL; p=p->next){
        for(ptr=p->next; ptr!=NULL; ptr=ptr->next){
            if(p->data > ptr->data){
                temp = p->data;
                p->data = ptr->data;
                ptr->data = temp;
            }
        }
    }
}

Node* DeleteNode(Node* plist, int item){
    Node *p, *p1, *p2, *p3, *ptr;
    p = plist;
    while(p != NULL){
        if(p->data == item){
            if(p == plist){
                plist = p->next;
                FreeNode(p);
                return plist;
            } else{
                p1 = plist;
                while(p1->next != p){
                    p1 = p1->next;
                }
                p1->next = NULL;
                FreeNode(p);
                return plist;
            }
            
        }
        p = p->next;
    }
    return NULL;
    
}



int main(){
    Initialize();
    int n;
    Node *plist = NULL;
    cout<<"Enter number of items in the list :"; cin>>n;
    plist = CreateList(n);
    cout<<"The list is :"; Traverse(plist);
    cout<<"Number of nodes in the list :"<<CountNode(plist)<<endl;
    
    // int pos;
    // cout<<"Enter position to search :"; cin>>pos;
    // Node* node = SearchPosition(plist, pos);
    // if(node != NULL){
    //     cout<<"Item at position "<<pos<<" is :"<<node->data<<endl;
    // }else{
    //     cout<<"Position "<<pos<<" is out of range."<<endl;
    // }

    int item;
    // cout<<"Enter item to search :"; cin>>item;
    // node = SearchNode(plist, item);
    // if(node != NULL){
    //     cout<<"Item "<<item<<" found in the list."<<endl;
    // }else{
    //     cout<<"Item "<<item<<" not found in the list."<<endl;
    // }


    // SortNode(plist);
    // cout<<"The sorted list is :"; Traverse(plist);

    cout<<"Enter item to delete : "; cin>>item;
    DeleteNode(plist, item);
    cout<<"The list after deletion is :"; Traverse(plist);

    return 0;
}