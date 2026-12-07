#include <iostream>
#include <time.h>
#include <stdlib.h>

using namespace std;

struct Node{
    Node(int data = 0):data(data),next(nullptr){};
    int data;
    Node *next;
};
class Linked_List{
    public:
    Linked_List(){
        head_ = new Node();//初始化头节点并让头指针指向头节点
    }
    ~Linked_List(){
        delete head_;
        head_ = nullptr;
    };
    void InsertHead(int val){
        Node *p = head_;//创建遍历指针p并对头指针指向的头节点的地址进行复制，便于后续进行节点插入
        Node *node = new Node(val);
        node->next = p->next;//将头节点指针域连接的节点地址转移给插入的节点，防止被覆盖
        p->next = node;//将头节点和插入节点连接
    };
    void Show(){
        Node *p1 = head_->next;
        while(p1 != nullptr){
            cout<<p1->data<<" ";
            p1 = p1->next;
        }
        cout<<endl;
    };
    private:
    Node *head_;
};
int main(void){
    Linked_List list1;
    srand(time(0));
    for(int i=0;i<10;i++){
        int val = rand()%100+1;
        list1.InsertHead(val);
        cout<<val<<" ";
    };
    cout<<endl;
    list1.Show();
    return 0;
}