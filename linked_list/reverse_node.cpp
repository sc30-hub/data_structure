#include <iostream>
#include <time.h>
#include <stdlib.h>

using namespace std;

struct Node{
    int data;
    Node *next;
    Node(int val = 0):data(val),next(nullptr){};
};

class LinkedList{
    public:
    LinkedList(){
        head_ = new Node();
    }
    void InsertTail(int val){
        Node *p = head_;
        while(p->next != nullptr){
            p = p->next;
        }
        Node *node = new Node(val);
        p->next = node;
    }
    void Show(){
        Node *p = head_->next;
        while(p != nullptr){
            cout<<p->data<<" ";
            p = p->next;
        }
        cout<<endl;
    }
    private:
    Node *head_;
    friend void ReverseNode(LinkedList &list);
};
//采用c的方式去定义反转节点
void ReverseNode(LinkedList &list){
    Node *head = list.head_;
    Node *p = head->next;
    head->next = nullptr;//将头节点与后面节点脱钩，便于进行头插法实现节点倒序
    while(p != nullptr){
        Node *q = p->next;//让q始终保持在q后面一个节点，便于利用p实现头插法
        p->next = head->next;
        head->next = p;
        p = q;
    }
};
int main(void){
    LinkedList list1;
    srand(time(0));
    for(int i = 0; i < 10; i++){
        int val = rand()%100+1;
        list1.InsertTail(val);
    }
    list1.Show();
    ReverseNode(list1);
    list1.Show();
    return 0;
}