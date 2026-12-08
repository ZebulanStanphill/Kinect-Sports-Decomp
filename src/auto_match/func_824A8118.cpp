#include "stdext/xmemory.h"

extern "C" {
__declspec(noreturn) void fn_82F622A8(const char *message);
}

struct Node {
    Node *next;
    Node *prev;
    unsigned char val[8];
};

struct List {
    Node *head;
    unsigned int size;
    unsigned char alval;
};

struct It {
    Node *p;
};

extern "C" {
void fn_824A7F80(List *l);
void fn_824A7FF8(List *l);
void fn_824A8410(List *self, List *right);
void fn_824A8B48(List *self, It where, List *right);
void fn_822301D0(void *arr, unsigned int size, int count, void (*dtor)(List *));
}

template <class T> inline void swap(T &a, T &b)
{
    T t = a;
    a = b;
    b = t;
}

static inline void List_swap(List *self, List *right)
{
    if (self != right) {
        swap(self->head, right->head);
        swap(self->size, right->size);
    }
}

static inline void List_splice_same(List *self, Node *where, List *right, Node *first, Node *last, unsigned int count)
{
    if (self != right) {
        if (0x1ffffffe - self->size < count)
            fn_82F622A8("list<T> too long");
        self->size += count;
        right->size -= count;
    }
    first->prev->next = last;
    last->prev->next = where;
    where->prev->next = first;
    Node *p = where->prev;
    where->prev = last->prev;
    last->prev = first->prev;
    first->prev = p;
}

extern "C" void fn_824A8118(List *self)
{
 if(self->size>=2) {
  List tmp;unsigned int tmpsize=0;tmp.size=tmpsize;
  Node *tmphead=std::_Allocate(1,(Node*)0);
  tmphead->next=tmphead;tmphead->prev=tmphead;tmp.head=tmphead;
  List bins[26];
  {List *p=bins;int i=25;do {fn_824A7F80(p);++p;}while(--i>=0);}
  unsigned int maxbin=0;
  while(self->size!=0) {
   Node *where=tmphead->next;
   Node *first=self->head->next,*last=first->next;
   if(&tmp!=self) {
    if(0x1ffffffe-tmpsize<1)fn_82F622A8("list<T> too long");
    ++tmpsize;tmp.size=tmpsize;--self->size;
   }
   first->prev->next=last;last->prev->next=where;where->prev->next=first;
   Node *p=where->prev;where->prev=last->prev;last->prev=first->prev;first->prev=p;
   unsigned int bin=0;
   for(;bin<maxbin&&bins[bin].size!=0;++bin) {
    List *p=bins+bin;fn_824A8410(p,&tmp);
    if(p!=&tmp) {
     Node *h=tmp.head;tmphead=p->head;unsigned int n=tmp.size;
     p->head=h;tmpsize=p->size;tmp.head=tmphead;p->size=n;tmp.size=tmpsize;
    } else {tmpsize=tmp.size;tmphead=tmp.head;}
   }
   if(bin==25) {fn_824A8410(bins+24,&tmp);tmpsize=tmp.size;tmphead=tmp.head;}
   else {
    List *p=bins+bin;
    if(p!=&tmp) {
     Node *h=p->head;p->head=tmphead;unsigned n=p->size;
     tmphead=h;p->size=tmpsize;tmpsize=n;tmp.head=h;tmp.size=n;
    }
    if(bin==maxbin)++maxbin;
   }
  }
  for(unsigned b=1;b<maxbin;++b)fn_824A8410(bins+b,bins+b-1);
  It it;it.p=self->head->next;fn_824A8B48(self,it,bins+maxbin-1);
  fn_822301D0(bins,12,26,fn_824A7FF8);fn_824A7FF8(&tmp);
 }
}
