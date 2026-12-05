typedef struct SharedPtr_823FD1C8 {
    void *ptr;
    void *control;
} SharedPtr_823FD1C8;

typedef struct Object_823FD1C8 {
    void *vt;
    int f4;
    char pad[0x14];
    SharedPtr_823FD1C8 s1c;
    SharedPtr_823FD1C8 s24;
    SharedPtr_823FD1C8 s2c;
    SharedPtr_823FD1C8 s34;
    SharedPtr_823FD1C8 s3c;
} Object_823FD1C8;

extern void fn_822315A0(void *);
extern unsigned char fn_8223AAC0(void *);
extern void fn_82365BD8(SharedPtr_823FD1C8 *, SharedPtr_823FD1C8 *);
extern char lbl_821B72DC[];

static void LockWeak(SharedPtr_823FD1C8 *dst, SharedPtr_823FD1C8 *src)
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

Object_823FD1C8 *fn_823FD1C8(Object_823FD1C8 *o, SharedPtr_823FD1C8 *a2, SharedPtr_823FD1C8 *a3,
                             SharedPtr_823FD1C8 *a4, SharedPtr_823FD1C8 *a5, SharedPtr_823FD1C8 *a6)
{
    o->f4 = 0;
    o->vt = lbl_821B72DC;
    fn_82365BD8(&o->s1c, a2);
    LockWeak(&o->s24, a3);
    LockWeak(&o->s2c, a4);
    fn_82365BD8(&o->s34, a5);
    LockWeak(&o->s3c, a6);
    if (a2->control != 0)
        fn_822315A0(a2->control);
    if (a3->control != 0)
        fn_822315A0(a3->control);
    if (a4->control != 0)
        fn_822315A0(a4->control);
    if (a5->control != 0)
        fn_822315A0(a5->control);
    if (a6->control != 0)
        fn_822315A0(a6->control);
    return o;
}
