#include <iostream>
using namespace std;

struct Node{
    int salary;
    Node* next;
};
Node* head=NULL;
void insertsalary(int sal){
    Node* newNode=new Node;
    newNode->salary=sal;
    newNode->next=NULL;

    if(head==NULL){
        head=newNode;
    }
    else{
        Node* temp=head;
        while(temp->next!=NULL)
            temp=temp->next;
        temp->next=newNode;
    }
}
void bubblesort(){
    if(head==NULL)
        return;
    bool swapped;
    Node* ptr;
    Node* lastPtr=NULL;
    do{
        swapped=false;
        ptr=head;
        while(ptr->next!=lastPtr){
            if(ptr->salary>ptr->next->salary){
                int temp=ptr->salary;
                ptr->salary=ptr->next->salary;
                ptr->next->salary=temp;
                swapped=true;
            }
            ptr=ptr->next;
        }
        lastPtr=ptr;
    }while(swapped);
}
void display(){
    if(head==NULL){
        cout<<"No Salaries Available.\n";
        return;
    }
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->salary<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
int main()
{
    int n, sal;
    cout<<"How many employee salaries? ";
    cin>>n;
    cout<<"Enter Salaries:\n";
    for(int i=0; i<n; i++){
        cin>>sal;
        insertsalary(sal);
    }
    cout<<"\nSalaries Before Sorting:\n";
    display();
    bubblesort();
    cout<<"\nSalaries After Bubble Sort (Ascending Order):\n";
    display();
    return 0;
}
