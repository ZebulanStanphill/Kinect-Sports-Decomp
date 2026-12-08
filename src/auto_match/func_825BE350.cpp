#include "stdext/xmemory.h"

extern "C" {
void fn_827D9980(void *self, unsigned int a, unsigned int b, unsigned int c, unsigned int d);
void fn_82587028(void *hash, unsigned int buckets);
void fn_827D9630(void *dst, const void *src);
unsigned int fn_82A1E6A0(int a, int b, int c, int d);
extern void *lbl_821C8D88[];
extern __declspec(selectany) const float lbl_821CA45C[2] = { 1.0f, 1.0f };
}

struct Compare {
    char c;
    Compare() {}
};

struct ListNode {
    ListNode *next;
    ListNode *prev;
    unsigned int value[10];
};

struct List {
    ListNode *head;
    unsigned int size;
    unsigned int alval;
    __forceinline void init()
    {
        size = 0;
        head = std::_Allocate(1, (ListNode *)0);
        head->next = head;
        head->prev = head;
    }
};

struct Vec {
    ListNode **first;
    ListNode **last;
    ListNode **end;
    unsigned int alval;
    void init() { first = 0; last = 0; end = 0; }
};

struct Traits {
    Compare comp;
};

struct Hash : Traits {
    List list;
    Vec vec;
    unsigned int mask;
    unsigned int maxidx;
    float max_bucket_size;
    __forceinline void init(const Compare &c)
    {
        comp = c;
        list.init();
        vec.init();
        max_bucket_size = lbl_821CA45C[1];
        fn_82587028(this, 8);
    }
};

struct Obj {
    void **vtbl;
    unsigned int pad04[12];
    unsigned int f34;
    unsigned int f38;
    unsigned int f3c[7];
    unsigned int pad58;
    unsigned int f5c;
    unsigned int f60;
    unsigned int f64;
    unsigned char pad68[0x19c - 0x68];
    unsigned int f19c;
    unsigned int f1a0;
    unsigned int pad1a4[3];
    unsigned int f1b0;
    unsigned int f1b4;
    unsigned int pad1b8;
    unsigned int f1bc;
    unsigned int f1c0;
    Hash hash;
    unsigned int f1f0;
    unsigned int pad1f4;
    unsigned char f1f8[0x14];
    unsigned int pad20c;
    unsigned int f210;
    unsigned int f214;
    unsigned int f218;
    unsigned int pad21c;
    unsigned int f220;
    unsigned int f224;
    unsigned int f228;
};

extern "C" Obj *fn_825BE350(Obj *self, unsigned int a, unsigned int b, unsigned int c,
                            unsigned int d, void *e, unsigned int f, unsigned int g)
{
    fn_827D9980(self, a, c, d, g);
    self->f38 = b;
    self->f34 = f;
    self->vtbl = lbl_821C8D88;
    { unsigned int *z = self->f3c; z[0] = 0; z[1] = 0; z[2] = 0; z[3] = 0; z[4] = 0; z[5] = 0; z[6] = 0; }
    self->f5c = 0;
    self->f60 = 0;
    self->f64 = 0;
    self->f19c = 0;
    self->f1a0 = 0;
    { Obj *s = self; unsigned int *q = &s->f1b0; q[3] = a; q[0] = 0; q[4] = g; }
    self->hash.init(Compare());
    self->f1f0 = 0;
    fn_827D9630(self->f1f8, e);
    self->f210 = 0;
    self->f214 = 0;
    self->f218 = 0;
    self->f220 = 0;
    self->f224 = 0;
    self->f228 = 0;
    self->f1b4 = fn_82A1E6A0(0, 1, 0, 0);
    return self;
}
