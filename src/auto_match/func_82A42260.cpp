extern "C" int fn_82A1BB18();
extern "C" void fn_82A3F6F0(void *);
extern "C" void fn_82A40018(void *);
extern "C" void fn_82A40368(void *);
extern "C" void fn_82A403F0(void *);
extern "C" void fn_82A406A0(void *, int);
extern "C" void *fn_82A40AD8(void *);
extern "C" void *fn_82A40BA8(void *);
extern "C" void fn_82A411B8(void *);
extern "C" void fn_82A412D8(void *);
extern "C" void fn_82A41DA0(void *);
extern "C" void fn_82A41FD0(void *);
extern "C" void *fn_82A47B28(void *, void *);
extern "C" void fn_82A4F4E0(void *);
extern "C" int fn_82BFE128(void *, unsigned int);
extern "C" unsigned int lbl_82089688;
extern "C" unsigned int lbl_820896E8;
extern "C" unsigned int lbl_820896F8;
extern "C" unsigned int lbl_82089708;

class Host_82A42260
{
  public:
    virtual void s0();
    virtual void s1();
    virtual void f8();
    virtual void s3();
    virtual void s4();
    virtual void f14();
};

class Sub_82A42260
{
  public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void *f4c(int);
    virtual void f50();
};

struct Item_82A42260 {
    int pad0;
    Sub_82A42260 sub;
    char pad1[0x3c - 8];
    unsigned int flags;
};

struct Node_82A42260 {
    Item_82A42260 *val;
    Node_82A42260 *next;
};

struct List_82A42260 {
    char storage[0x18];
    Node_82A42260 *head;
    Node_82A42260 *tail;
    unsigned int count;
};

struct RequestId_82A42260 {
    unsigned int value;
};

struct Group_82A42260 {
    int pad0;
    List_82A42260 children;
    int pad28;
    RequestId_82A42260 first;
    RequestId_82A42260 second;
};

static __forceinline Node_82A42260 *findItem(List_82A42260 *list, Item_82A42260 *item)
{
    Node_82A42260 *node = list->head;
    while (node) {
        if (node->val == item)
            return node;
        node = node->next;
    }
    return 0;
}

static __forceinline void releaseItem(Item_82A42260 *item)
{
    Sub_82A42260 *sub = &item->sub;
    sub->f50();
    fn_82A4F4E0(sub->f4c(0));
}

struct Owner_82A42260 {
    void *vt;
    void *vt4;
    void *vt8;
    char padC[0x20];
    Host_82A42260 host;
    char pad30[0x20];
    char sub50[0x24];
    char sub74[0x28];
    void *allocation;
    char padA0[0x10];
    unsigned int active;
    char padB4[8];
    char pending[0xd4];
    unsigned int pendingCount;
    int pad194;
    List_82A42260 items;
    int pad1BC;
    List_82A42260 groups;
    int pad1E4;
    List_82A42260 markers;
    char pad20C[0xc];
    List_82A42260 list218;
    char pad23C[0x14];
    char sub250[0x3ea0 - 0x250];
    void *queue;
    int queueActive;
    char sub3EA8[0xdc];
};

extern "C" void fn_82A42260(Owner_82A42260 *self)
{
    Item_82A42260 *item;
    Group_82A42260 *group;
    Item_82A42260 *child;

    Host_82A42260 *host;

    self->vt = &lbl_82089708;
    self->vt4 = &lbl_820896F8;
    host = &self->host;
    self->vt8 = &lbl_820896E8;
    host->f8();
    fn_82A1BB18();
    if (self->active != 0) {
        fn_82A406A0(self, 1);
        if (self->allocation != 0) {
            fn_82A4F4E0(self->allocation);
            self->allocation = 0;
        }
        if (self->pendingCount != 0) {
            while ((item = (Item_82A42260 *)fn_82A40AD8(self->pending)) != 0) {
                if ((item->flags & 0x10) != 0) {
                    List_82A42260 *list = &self->markers;
                    fn_82A47B28(list, findItem(list, item));
                }
                releaseItem(item);
            }
        }
        while ((group = (Group_82A42260 *)fn_82A40BA8(&self->groups)) != 0) {
            fn_82BFE128(self->queue, group->first.value);
            RequestId_82A42260 second = group->second;
            fn_82BFE128(self->queue, second.value);
            while ((child = (Item_82A42260 *)fn_82A40BA8(&group->children)) != 0) {
                releaseItem(child);
            }
            fn_82A411B8(&group->children);
            fn_82A4F4E0(group);
        }
        if (self->items.count != 0) {
            while ((item = (Item_82A42260 *)fn_82A40BA8(&self->items)) != 0) {
                releaseItem(item);
            }
        }
        fn_82A403F0(self);
        fn_82A40368(self);
    }
    self->vt = 0;
    host->f14();
    fn_82A41FD0(self->sub3EA8);
    fn_82A3F6F0(&self->queue);
    fn_82A41DA0(self->sub250);
    fn_82A411B8(&self->list218);
    fn_82A411B8(&self->markers);
    fn_82A411B8(&self->groups);
    fn_82A411B8(&self->items);
    fn_82A412D8(self->pending);
    fn_82A40018(self->sub74);
    fn_82A40018(self->sub50);
    fn_82A40018(host);
    self->vt8 = &lbl_82089688;
}
