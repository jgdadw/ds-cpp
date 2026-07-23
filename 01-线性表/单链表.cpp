// 单链表（带头结点）—— 考研数据结构常考手写代码
// 编译运行：g++ 单链表.cpp -o 单链表 && ./单链表
#include <iostream>
using namespace std;

// 结点定义
struct LNode {
    int data;       // 数据域
    LNode* next;    // 指针域
};

// 初始化：创建带头结点的空链表
LNode* InitList() {
    LNode* head = new LNode;
    head->next = nullptr;
    return head;
}

// 尾插法建立链表
void InsertTail(LNode* head, int x) {
    LNode* p = head;
    while (p->next != nullptr) p = p->next;   // 找到尾结点
    LNode* s = new LNode;
    s->data = x;
    s->next = nullptr;
    p->next = s;
}

// 按位置插入：在第 i 个位置插入 x（i 从 1 开始）
bool Insert(LNode* head, int i, int x) {
    LNode* p = head;
    int j = 0;
    while (p != nullptr && j < i - 1) {   // 找到第 i-1 个结点
        p = p->next;
        j++;
    }
    if (p == nullptr) return false;       // i 不合法
    LNode* s = new LNode;
    s->data = x;
    s->next = p->next;
    p->next = s;
    return true;
}

// 遍历打印
void Print(LNode* head) {
    LNode* p = head->next;
    while (p != nullptr) {
        cout << p->data << " ";
        p = p->next;
    }
    cout << endl;
}

int main() {
    LNode* L = InitList();
    for (int i = 1; i <= 5; i++) InsertTail(L, i);  // 1 2 3 4 5
    Print(L);
    Insert(L, 3, 99);                                // 在第3位插入99
    Print(L);                                        // 1 2 99 3 4 5
    return 0;
}
