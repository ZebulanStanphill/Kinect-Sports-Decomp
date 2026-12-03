struct Control_823F6428 {
    char pad[0x14];
    int offset0; /* 0x14 */
    int offset1; /* 0x18 */
    int offset2; /* 0x1c */
    int offset3; /* 0x20 */
    int offset4; /* 0x24 */
    int offset5; /* 0x28 */
};

struct Object_823F6428 {
    int pad0[2];
    int offset0; /* 0x08 */
    int offset1; /* 0x0c */
    int offset2; /* 0x10 */
    int offset3; /* 0x14 */
    int offset4; /* 0x18 */
    int offset5; /* 0x1c */
};

struct Shared_823F6428 {
    Object_823F6428 *px;   /* 0x0 */
    Control_823F6428 *rep; /* 0x4 */

    Shared_823F6428() : px(0), rep(0)
    {
    }
};

extern "C" void fn_822315A0(void *control);
extern "C" unsigned char fn_8223AAC0(void *control);
extern "C" Control_823F6428 *fn_823FC760(void *memory, Shared_823F6428 *a, Shared_823F6428 *b,
                                         Shared_823F6428 *c, Shared_823F6428 *d, Shared_823F6428 *e,
                                         Shared_823F6428 *f);
extern "C" void *fn_8265C9E0(int size);

/* Allocates the control block and object in one piece from six shared arguments. */
extern "C" Shared_823F6428 fn_823F6428(Shared_823F6428 *a, Shared_823F6428 *b, Shared_823F6428 *c,
                                       Shared_823F6428 *d, Shared_823F6428 *e, Shared_823F6428 *f)
{
    void *memory = fn_8265C9E0(0x5c);
    Control_823F6428 *control;
    Object_823F6428 *object;

    if (memory != 0) {
        control = fn_823FC760(memory, a, b, c, d, e, f);
    } else {
        control = 0;
    }
    Shared_823F6428 out;
    object = (Object_823F6428 *)((char *)control + 0xc);
    object->offset0 = 0;
    object->offset1 = 4;
    object->offset2 = 8;
    object->offset3 = 0x14;
    object->offset4 = 0x15;
    object->offset5 = 0x20;
    if (control != 0) {
        if (fn_8223AAC0(control) != 0) {
            if (out.rep != 0) {
                fn_822315A0(out.rep);
            }
            out.rep = control;
            out.px = object;
        }
        fn_822315A0(control);
    }
    if (a->rep != 0) {
        fn_822315A0(a->rep);
    }
    if (b->rep != 0) {
        fn_822315A0(b->rep);
    }
    if (c->rep != 0) {
        fn_822315A0(c->rep);
    }
    if (d->rep != 0) {
        fn_822315A0(d->rep);
    }
    if (e->rep != 0) {
        fn_822315A0(e->rep);
    }
    if (f->rep != 0) {
        fn_822315A0(f->rep);
    }
    return out;
}
