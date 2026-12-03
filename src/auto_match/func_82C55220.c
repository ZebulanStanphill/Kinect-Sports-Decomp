typedef struct Stack_82C55220 {
    unsigned int *data;
    unsigned int cap;
    unsigned int count;
} Stack_82C55220;

typedef struct Owner_82C55220 {
    char pad[0x8];
    int list;
} Owner_82C55220;

typedef struct Obj_82C55220 {
    void *handle;
    Stack_82C55220 a;
    Stack_82C55220 b;
    int id;
    int pad20;
    Owner_82C55220 *owner;
} Obj_82C55220;

extern void fn_82C563B0(void *, unsigned int);
extern void fn_82CBBD70(Stack_82C55220 *);
extern void fn_82C53970(void *);
extern void fn_82BA02A8(void *, void *);
extern void free(void *);

static unsigned int Pop_82C55220(Stack_82C55220 *s)
{
    unsigned int n;
    unsigned int v;
    if (s->count == 0)
        return 0;
    n = s->count - 1;
    s->count = n;
    v = s->data[n];
    s->data[n] = 0;
    return v;
}

void fn_82C55220(Obj_82C55220 *p)
{
    unsigned int item;
    if (p != 0) {
        if (p->id != -1) {
            item = Pop_82C55220(&p->a);
            Pop_82C55220(&p->b);
            while (item != 0) {
                fn_82C563B0(&p->owner->list, item);
                item = Pop_82C55220(&p->a);
                Pop_82C55220(&p->b);
            }
        }
        fn_82CBBD70(&p->a);
        fn_82CBBD70(&p->b);
        if (p->handle != 0) {
            fn_82C53970(p->handle);
            p->handle = 0;
        }
        fn_82BA02A8(&p->owner->list, p);
        free(p);
    }
}
