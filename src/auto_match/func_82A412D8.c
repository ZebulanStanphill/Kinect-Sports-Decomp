typedef struct Node_82A412D8 {
    struct Node_82A412D8 *next;
} Node_82A412D8;

typedef struct Link_82A412D8 {
    struct Link_82A412D8 *f0;
    struct Link_82A412D8 *f4;
} Link_82A412D8;

typedef struct Obj_82A412D8 {
    Link_82A412D8 *f0;
    Node_82A412D8 *f4;
    char inl[0x10];
    char pad_82A412D8[0xb4];
    Link_82A412D8 *head;
    int f1c;
    int f20;
} Obj_82A412D8;

extern void fn_82A4F4E0(void *p);

void fn_82A412D8(Obj_82A412D8 *o)
{
    Node_82A412D8 *n;
    Node_82A412D8 *next;
    while (o->head != 0) {
        Link_82A412D8 *l = o->head;
        Link_82A412D8 *t = l->f4;
        l->f4 = o->f0;
        o->f0 = l;
        o->head = t;
    }
    o->f20 = 0;
    o->f1c = 0;
    while (o->f4 != 0) {
        n = o->f4;
        next = n->next;
        if (n != (Node_82A412D8 *)o->inl && o->f4 != 0) {
            fn_82A4F4E0(n);
            o->f4 = 0;
        }
        o->f4 = next;
    }
}
