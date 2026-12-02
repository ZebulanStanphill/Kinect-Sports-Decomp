typedef struct Virtual {
    void (**vtable)(struct Virtual *, int);
} Virtual;

typedef struct Object {
    int pad0;
    int state;
    int pad8;
    unsigned int key;
    char gap10[22];
    unsigned char flag;
    char gap27[33];
    Virtual *a;
    Virtual *b;
    char *owner;
} Object;

extern int *fn_828A0638(void);
extern void fn_828A8160(int, Object *);
extern void fn_8289F9C8(void *, unsigned int *);
extern void helper_8289F9C8(void *, unsigned int *);
extern void fn_828995F0(void *, Object *);
extern void fn_828C3958(void *, Object *);
extern void fn_828CF0F0(void *, Object *);

void fn_828A0800(Object *o)
{
    char *owner;
    unsigned int key;
    Virtual *p;

    union {
        unsigned int first;
        unsigned int second;
    } value;

    fn_828A8160(fn_828A0638()[2], o);
    owner = o->owner;
    key = o->key;
    if (o->flag) {
        value.first = key;
        helper_8289F9C8(owner + 0x1fc, &value.first);
    } else {
        value.first = key;
        fn_8289F9C8(owner + 0x1fc, &value.first);
        value.second = key;
        fn_8289F9C8(owner + 0x20c, &value.second);
    }
    fn_828995F0(o->owner, o);
    fn_828C3958(o->owner, o);
    fn_828CF0F0(o->owner + 12, o);
    p = o->b;
    if (p)
        p->vtable[0](p, 1);
    p = o->a;
    o->b = 0;
    if (p)
        p->vtable[0](p, 1);
    o->a = 0;
    o->state = 2;
}
