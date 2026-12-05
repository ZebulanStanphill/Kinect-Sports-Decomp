typedef struct SharedPtr_823FE080 {
    void *ptr;
    void *control;
} SharedPtr_823FE080;

typedef struct Object_823FE080 {
    void *vt;
    int f4;
    char pad[0x10];
    SharedPtr_823FE080 s18;
    SharedPtr_823FE080 s20;
    SharedPtr_823FE080 s28;
    SharedPtr_823FE080 s30;
} Object_823FE080;

extern void fn_822315A0(void *);
extern unsigned char fn_8223AAC0(void *);
extern void fn_82365BD8(SharedPtr_823FE080 *, SharedPtr_823FE080 *);
extern char lbl_821B7444[];

static void LockWeak(SharedPtr_823FE080 *dst, SharedPtr_823FE080 *src)
{
    void *control;
    void *ptr;
    dst->ptr = 0;
    dst->control = 0;
    control = src->control;
    ptr = src->ptr;
    if (control != 0 && fn_8223AAC0(control) != 0) {
        if (dst->control != 0)
            fn_822315A0(dst->control);
        dst->control = control;
        dst->ptr = ptr;
    }
}

Object_823FE080 *fn_823FE080(Object_823FE080 *o, SharedPtr_823FE080 *a2, SharedPtr_823FE080 *a3,
                             SharedPtr_823FE080 *a4, SharedPtr_823FE080 *a5)
{
    o->f4 = 0;
    o->vt = lbl_821B7444;
    fn_82365BD8(&o->s18, a2);
    LockWeak(&o->s20, a3);
    LockWeak(&o->s28, a4);
    LockWeak(&o->s30, a5);
    if (a2->control != 0)
        fn_822315A0(a2->control);
    if (a3->control != 0)
        fn_822315A0(a3->control);
    if (a4->control != 0)
        fn_822315A0(a4->control);
    if (a5->control != 0)
        fn_822315A0(a5->control);
    return o;
}
