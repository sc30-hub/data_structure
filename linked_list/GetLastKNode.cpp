#include <iostream>
#include <time.h>
#include <stdlib.h>

using namespace std;

struct Node{
    int data;
    Node *next;
    Node(int val = 0):data(val),next(nullptr){}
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
    friend bool GetLastKNode(LinkedList &list , int k , int &val);
};

bool GetLastKNode(LinkedList &list , int k , int &val){
    Node *head = list.head_;
    Node *p = head;
    Node *pre = head;//采用双指针来进行倒序查找
    if(k < 1){
        return false;
    }//注意边界值的判断，通过接口边界值测试
    for(int i = 0; i < k; i++){
        p = p->next;
        if(p == nullptr){
            return false;
        }
    }
    while(p != nullptr){
        pre = pre->next;//要是是p先走，那q就会距离目标点差一格
        p = p->next;
    }
    val = pre->data;
    return true;
}
int main(){
    LinkedList list1;
    srand(time(0));
    for(int i = 0; i < 10; i++){
        int val = rand()%100+1;
        list1.InsertTail(val);
    }
    list1.Show();
    int kval;
    int k = 10;
    if(GetLastKNode(list1,k,kval)){
        cout<<"倒数第"<<k<<"个数是："<<kval<<endl;
    }
    return 0;
}