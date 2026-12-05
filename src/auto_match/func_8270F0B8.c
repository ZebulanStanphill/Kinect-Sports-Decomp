typedef struct Rc_8270F0B8 {
    int pad[2];
    unsigned int rc;
} Rc_8270F0B8;

typedef struct Obj_8270F0B8 {
    Rc_8270F0B8 *a0;
    unsigned int a4;
    char a8;
    int ac;
    void *a10;
    Rc_8270F0B8 *a14;
    int a18;
    int a1c;
    int a20;
    int a24;
    __int64 a28;
    int a30;
    int a34;
    char a38;
    char a39;
} Obj_8270F0B8;

extern void *fn_8267C5B0(void *a);

Obj_8270F0B8 *fn_8270F0B8(Obj_8270F0B8 *o, void *src, Rc_8270F0B8 **r)
{
    Rc_8270F0B8 *rc;

    o->a8 = 0;
    o->a0 = 0;
    {
        unsigned int *pA4 = &o->a4;
        *pA4 = 0;
    }
    o->ac = 0;
    o->a10 = src != 0 ? fn_8267C5B0(src) : 0;
    rc = *r;
    o->a14 = rc;
    rc->rc = rc->rc + 1;
    o->a18 = 0;
    o->a1c = 0;
    o->a20 = 0;
    o->a24 = 0;
    o->a28 = 0;
    o->a30 = 0;
    o->a34 = 0;
    o->a38 = 1;
    o->a39 = 0;
    return o;
}
