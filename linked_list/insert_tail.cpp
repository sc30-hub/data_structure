#include <iostream>
#include <time.h>
#include <stdlib.h>
using namespace std;

struct Node{
    int data;
    Node *next;
    Node(int val = 0) : data(val),next(nullptr){};
};
class Clink{
    public:
    Clink(){
        head_ = new Node();//在这里对头节点进行初始化并让头指针指向头节点
    };
    ~Clink(){
        delete head_;//释放申请的内存空间
        head_ = nullptr;//指针指向区域的内存释放并不代表删除指针，为了避免成为野指针，将其变成空指针
    };//后续使用完毕对申请内存空间的释放

    void InsertTail(int val){
        Node *p = head_;//创造p指针通过指针复制的方法让p指针指向头节点便于后续遍历节点
        while(p->next != nullptr){
            p = p->next;
        };//节点的遍历(用以找到尾部节点，因为尾部节点的特性是指针域为空)
        Node *node = new Node(val);//创造新节点
        p->next = node;//将创造的新节点的内存地址赋值给之前的尾节点当中的空指针域
    };
    void Show(){
        Node *p1 = head_->next;//创造指针指向头节点用于遍历链表元素
        while(p1 != nullptr){
            cout<<p1->data<<" ";
            p1 = p1->next;
        };//为了判断是否遍历完成所有链表节点，判断条件应该是遍历指针指向的内存地址是否为空，如果为空，说明遍历完成
        cout<<endl; 
    };
    private:
    Node *head_;//声明一个头节点指针
};   
int main(void){ 
    Clink clink;//创建实例对象并初始化
    srand(time(0));//设置随机数的种子为系统时间（若是放在循环里面，系统时间为1s,而随机数生成时间小于1s,所以出现生成的伪随机数相同）
    for(int i=0;i<10;i++){
        int val = rand()%100+1;//设置变量接收产生的随机值
        clink.InsertTail(val);//给链表数据域赋值随机数
        cout<<val<<" ";
    }
    cout<<endl;
    clink.Show();//函数打印数据域的值本身就是循环遍历，没必要再套进循环内部
    return 0;
}