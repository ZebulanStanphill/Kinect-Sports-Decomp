struct Control_82249E98 {
    char pad[0x14];
    int offset0; /* 0x14 */
    int offset1; /* 0x18 */
    int offset2; /* 0x1c */
    int offset3; /* 0x20 */
    int offset4; /* 0x24 */
};

struct Object_82249E98 {
    int pad0[2];
    int offset0; /* 0x08 */
    int offset1; /* 0x0c */
    int offset2; /* 0x10 */
    int offset3; /* 0x14 */
    int offset4; /* 0x18 */
};

struct Shared_82249E98 {
    Object_82249E98 *px;   /* 0x0 */
    Control_82249E98 *rep; /* 0x4 */

    Shared_82249E98() : px(0), rep(0)
    {
    }
};

extern "C" void fn_822315A0(void *control);
extern "C" unsigned char fn_8223AAC0(void *control);
extern "C" Control_82249E98 *fn_8224B1C0(void *memory, Shared_82249E98 *a, Shared_82249E98 *b,
                                         Shared_82249E98 *c, Shared_82249E98 *d, Shared_82249E98 *e);
extern "C" void *fn_8265C9E0(int size);

/* Allocates the control block and object in one piece from five shared arguments. */
extern "C" Shared_82249E98 fn_82249E98(Shared_82249E98 *a, Shared_82249E98 *b, Shared_82249E98 *c,
                                       Shared_82249E98 *d, Shared_82249E98 *e)
{
    void *memory = fn_8265C9E0(0x50);
    Control_82249E98 *control;
    Object_82249E98 *object;

    if (memory != 0) {
        control = fn_8224B1C0(memory, a, b, c, d, e);
    } else {
        control = 0;
    }
    Shared_82249E98 out;
    object = (Object_82249E98 *)((char *)control + 0xc);
    object->offset0 = 0;
    object->offset1 = 0x100;
    object->offset2 = 0x200;
    object->offset3 = 0x300;
    object->offset4 = 0x400;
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
    return out;
}
