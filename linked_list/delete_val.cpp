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
        Node *p = head_;
        while(p != nullptr){
            head_ = head_->next;
            delete p;
            p = head_;
        }
    }
    //单纯的插入元素或者删除元素的行为的时间复杂度是O(1)，如果考虑搜索元素这个环节，那么时间复杂度就是O(n)    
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
    void delete_all_val(int val){
        Node *p = head_->next;
        Node *q = head_;
        while(p != nullptr){
            if(p->data == val){
                q->next = p->next;
                delete p;//释放申请的内存空间之后需要将指针指向被删除节点的下一个节点
                p = q->next;
            }
            else{
                q = p;//让q指针始终跟在p指针后面
                p = p->next;
            }
        }
    }
    //链表数据域元素搜索功能(时间复杂度是O(n))
    bool find(int val){
        Node *p = head_->next;
        while(p != nullptr){
            if(p->data == val){
                return true;
            }
            else{
                p = p->next;
            }
        }
        return false;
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
    list1.insert_tail(23);
    list1.insert_tail(23);
    list1.show();
    list1.delete_all_val(23);
    list1.show();
    return 0;
}