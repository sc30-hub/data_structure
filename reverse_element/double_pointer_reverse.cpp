#include "iostream"
#include "cstring"
using namespace std;

//利用双指针反转字符数组
void reverse(char arr[], int size){
    char *p = arr;
    char *q = arr + size -1;
    while(p < q){
        char temp  = *p;
        *p = *q;
        *q = temp;
        p++;
        q--;
    }
}
int main(void){
    char arr[] = {"hello world"};
    reverse(arr,strlen(arr));
    cout<<arr<<endl;
    return 0;
}