// 顺序栈 —— 用数组实现的栈（后进先出 LIFO）
// 约定：top 指向栈顶元素，空栈时 top = -1
// 编译运行：g++ 顺序栈.cpp -o 顺序栈 && ./顺序栈
#include <iostream>
using namespace std;

#define MaxSize 50

// 顺序栈的结构体：数组 + 栈顶指针
struct SqStack {
    int data[MaxSize];   // 存放元素的数组
    int top;             // 栈顶指针，指向栈顶元素
};

// 1. 初始化：把栈置空
void InitStack(SqStack& S) {
    S.top= -1;// TODO: 让 top = -1
}

// 2. 判空：空返回 true
bool StackEmpty(SqStack& S) {
    if (S.top==-1) return true;// TODO: 返回 top 是否等于 -1
    return false;  // 先随便返回，写完删掉这行
}

// 3. 入栈：把 x 压入栈顶，成功返回 true
bool Push(SqStack& S, int x) {
    // TODO:
    if(S.top!=MaxSize-1)// (1) 先判满：top == MaxSize-1 就返回 false
    {S.data[++S.top]=x;// (2) top++ 后把 x 存进 data[top]
     return true;// (3) 返回 true
    }
    return false;
}

// 4. 出栈：弹出栈顶元素，用引用 x 带回值，成功返回 true
bool Pop(SqStack& S, int& x) {
    // TODO:
    if(S.top!=-1)// (1) 先判空：空就返回 false
    {x=S.data[S.top--];// (2) 取出 data[top] 赋给 x，再 top--
     return true;}// (3) 返回 true
    return false;
}

// 5. 读栈顶：只读不弹，用引用 x 带回值
bool GetTop(SqStack& S, int& x) {
    if (S.top!=-1)
    {x=S.data[S.top];
    return true;}// TODO: 判空后 x = data[top]（注意：不改 top！）
    return false;
    } 
int main() {
    SqStack S;
    InitStack(S);

    // 压入 1 2 3
    for (int i = 1; i <= 3; i++) Push(S, i);

    // 依次弹出并打印，应该看到 3 2 1（后进先出）
    int x;
    while (!StackEmpty(S)) {
        Pop(S, x);
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
