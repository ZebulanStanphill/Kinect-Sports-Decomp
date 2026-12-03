struct Control_8224A150 {
    char pad[0x14];
    int offset0; /* 0x14 */
    int offset1; /* 0x18 */
    int offset2; /* 0x1c */
    int offset3; /* 0x20 */
    int offset4; /* 0x24 */
    int offset5; /* 0x28 */
};

struct Object_8224A150 {
    int pad0[2];
    int offset0; /* 0x08 */
    int offset1; /* 0x0c */
    int offset2; /* 0x10 */
    int offset3; /* 0x14 */
    int offset4; /* 0x18 */
    int offset5; /* 0x1c */
};

struct Shared_8224A150 {
    Object_8224A150 *px;   /* 0x0 */
    Control_8224A150 *rep; /* 0x4 */

    Shared_8224A150() : px(0), rep(0)
    {
    }
};

extern "C" void fn_822315A0(void *control);
extern "C" unsigned char fn_8223AAC0(void *control);
extern "C" Control_8224A150 *fn_8224B320(void *memory, Shared_8224A150 *a, Shared_8224A150 *b,
                                         Shared_8224A150 *c, Shared_8224A150 *d, Shared_8224A150 *e,
                                         Shared_8224A150 *f);
extern "C" void *fn_8265C9E0(int size);

/* Allocates the control block and object in one piece from six shared arguments. */
extern "C" Shared_8224A150 fn_8224A150(Shared_8224A150 *a, Shared_8224A150 *b, Shared_8224A150 *c,
                                       Shared_8224A150 *d, Shared_8224A150 *e, Shared_8224A150 *f)
{
    void *memory = fn_8265C9E0(0x5c);
    Control_8224A150 *control;
    Object_8224A150 *object;

    if (memory != 0) {
        control = fn_8224B320(memory, a, b, c, d, e, f);
    } else {
        control = 0;
    }
    Shared_8224A150 out;
    object = (Object_8224A150 *)((char *)control + 0xc);
    object->offset0 = 0;
    object->offset1 = 4;
    object->offset2 = 8;
    object->offset3 = 0xc;
    object->offset4 = 0x14;
    object->offset5 = 0x18;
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
