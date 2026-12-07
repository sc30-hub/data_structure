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
    ~LinkedList(){
        delete head_;
        head_ = nullptr;
    }
    
    void insert_tail(int val){
        Node *p = head_;
        while(p->next != nullptr){
            p = p->next;
        }
        Node *node = new Node(val);
        p->next = node;
    }
    void delete_val(int val){
        Node *p = head_->next;
        Node *q = head_;//节点只能往后，不能往前，所以引入第二个节点进行要删除元素前的指针域地址获取
        while(p != nullptr){
            if(p->data == val){
                q->next = p->next;
                delete p;
                return;
            }
            else{
                q=p;//q节点随着p节点移动
                p = p->next;
            }
        }
    }
    void show(){
        Node *p = head_->next;
        while(p != nullptr){
            cout<<p->data<<" ";
            p = p->next;
        }
        cout<<endl;
    }
    private:
    Node *head_;
};
int main(void){
    LinkedList list1;
    srand(time(0));
    for(int i=0;i<10;i++){
        int val = rand()%100+1;
        list1.insert_tail(val);
    }
    list1.insert_tail(200);
    list1.show();
    list1.delete_val(200);
    list1.show();
    return 0;
}