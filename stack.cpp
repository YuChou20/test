#include<iostream>
using namespace std;

struct listNode{
    listNode* p = nullptr;
    int val;
    int maxN = 0;
};

class Stack{
    listNode* l = new listNode();
    public:
        Stack(){
            l = nullptr;
        }
        Stack(int x){
            l->p = nullptr;
            l->val = x;
            l->maxN = x;
        }
        void push(int val){
            listNode* newl = new listNode();
            newl->val = val;
            newl->p = l;
            if (val > l->maxN){
               newl->maxN = val; 
            }else{
                newl->maxN = l->maxN;
            }
            l = newl;   
        }
        void pop(){
            if (l == nullptr) return;
            listNode* it = l;
            l = l->p;
            delete it;
        }
        void print(){
            listNode* it = l;
            while(true){
                if (it == nullptr){
                    break;
                }
                cout << it->val << " ";
                it = it->p;
                
            }
            cout << endl;
        }
        void getMaxN(){
            cout << "Max: " << l->maxN << endl;
        }
};

int main() {
    Stack tmp(1);
    tmp.push(2);
    tmp.push(3);
    tmp.print();
    tmp.getMaxN();

    tmp.pop();
    tmp.push(2);
    tmp.push(5);
    tmp.push(7);
    tmp.push(4);
    tmp.print();
    tmp.getMaxN();

    tmp.pop();
    tmp.push(2);
    tmp.print();
}