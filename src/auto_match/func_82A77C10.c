typedef struct Listener_82A77C10 Listener_82A77C10;
typedef struct Item_82A77C10 Item_82A77C10;
typedef struct Obj_82A77C10 Obj_82A77C10;

typedef struct {
    void *pad0[3];
    void (*fc)(Listener_82A77C10 *self);
    void *pad1[6];
    void (*f28)(Listener_82A77C10 *self, int a, unsigned int flags);
} ListenerVt_82A77C10;

struct Listener_82A77C10 {
    ListenerVt_82A77C10 *vt;
};

struct Item_82A77C10 {
    int x00;
    int a;
    unsigned int flags;
    int pad0c[6];
    int x24;
};

typedef struct {
    void *pad0[2];
    int (*f8)(Obj_82A77C10 *self);
} ObjVt_82A77C10;

struct Obj_82A77C10 {
    ObjVt_82A77C10 *vt;
    int pad04[0x1e];
    int x7c;
    int x80;
    int list[0xb];
    unsigned int count;
    int xb4;
    Item_82A77C10 *item;
    int xbc;
    int xc0;
    int padc4[0x11];
    Listener_82A77C10 *listener;
};

extern void fn_82A4F4E0(Item_82A77C10 *it);
extern Item_82A77C10 *fn_82A776F0(void *list);

void fn_82A77C10(Obj_82A77C10 *p)
{
    if (p->item != 0) {
        if (p->vt->f8(p) == 0 || p->x7c != 0) {
            int a = p->item->a;
            unsigned int m = p->item->flags & 0x10000000;
            Listener_82A77C10 *l = p->listener;
            if (l != 0) {
                l->vt->f28(l, a, m);
            }
            if (p->item->x24 != 0) {
                p->item->x24 = 0;
            } else {
                fn_82A4F4E0(p->item);
            }
            p->item = 0;
            p->xbc = 0;
            p->xc0 = 0;
        } else {
            p->item->flags |= 0x80;
        }
    }
    while (p->count != 0) {
        Item_82A77C10 *it = fn_82A776F0(p->list);
        int a = it->a;
        unsigned int m = it->flags & 0x10000000;
        Listener_82A77C10 *l = p->listener;
        if (l != 0) {
            l->vt->f28(l, a, m);
        }
        if (it->x24 != 0) {
            it->x24 = 0;
        } else {
            fn_82A4F4E0(it);
        }
    }
    if (p->item == 0) {
        Listener_82A77C10 *l = p->listener;
        if (l != 0) {
            l->vt->fc(l);
        }
    }
}
