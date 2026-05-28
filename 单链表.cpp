#include<stdio.h>
#include<stdlib.h>
#include <stdbool.h>
typedef struct LinkNode{
	int data;
	struct LinkNode * pNext;
} LNode,*Linklist;
//链表定义
 
bool InitList(Linklist &L){
	L=(LNode*)malloc(sizeof(LNode));
		if(L==NULL){
			printf("内存分配失败！");
			return false; 
		}
	L->pNext=NULL;
	L->data=0;
	return true;
}
//链表初始化，并创建一个头节点 
 
int GetLength(Linklist L){
	int length=0;
	LNode *p=L;
	while((p->pNext)!=NULL){
		length++;
		p=p->pNext;
	}
	return length;
}
//求表长 

LNode* GetElem(Linklist L ,int i){
	LNode*p=L;
	int j=0;
	while(p!=NULL&&j<i){
		p=p->pNext;
		j++;
	}
	return p;
}
//按序号查找节点 

LNode* LocateElem(Linklist L,int e){
	LNode*p=L->pNext;
	while(p!=NULL && p->data!=e){
		p=p->pNext;
	}
	return p;
}
//按值查找节点 

bool ListInsert(Linklist L,int i,int e){
		if(i<1){
			printf("输入的值不合法"); 
			return false;
		}
		LNode* p=GetElem(L,i-1);
		if(p==NULL){
			printf("输入的值不合法！");
			return false;
		}
	LNode* s=(LNode*)malloc(sizeof(LNode));
	s->data=e;
	s->pNext=p->pNext;
	p->pNext=s;
	return true;
}
//后插操作,复杂度为O（n） 

bool ListSpecInsert(LNode*p,int e){
	LNode* s=(LNode*)malloc(sizeof(LNode));
		if(s==NULL){
			printf("内存分配失败！");
			return false; 
		}
	s->pNext=p->pNext;
	p->pNext=s;
	int temp=s->data;
	s->data=p->data;
	p->data=temp;
	return true;
}
//对指定指针节点的前插操作，复杂度为O（1）

bool ListDelete(Linklist L,int i,int*j){
	LNode*p=GetElem(L,i-1);
	if(p==NULL){
		printf("输入的值不合法！");
		return false; 
	}
	LNode*q=p->pNext;
	(*j)=q->data;
	p->pNext=q->pNext;
	free(q);
	return true;
}
//按序号删除节点带回返回值

Linklist CreateList_HeadInsert(Linklist &L){
	InitList(L);
	LNode*q;
	int x;
	scanf("%d",&x);
	while(x!=9999){
		LNode*s=(LNode*)malloc(sizeof(LNode));
		s->data=x;
		s->pNext=L->pNext;
		L->pNext=s;
		scanf("%d",&x);
	}
	return L;
}
//头插法建立单链表

void PrintList(Linklist L)
{
	LNode* p = L->pNext;
	printf("链表元素：");
	while (p != NULL)
	{
		printf("%d ", p->data);
		p = p->pNext;
	}
	printf("\n");
}
//打印链表 

int main(){
	Linklist L;
	CreateList_HeadInsert(L);
	PrintList(L);
	printf("链表长度：%d\n", GetLength(L));
	return 0;
} 



