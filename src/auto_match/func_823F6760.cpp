struct Control_823F6760 {
    char pad[0x14];
    int offset0; /* 0x14 */
    int offset1; /* 0x18 */
    int offset2; /* 0x1c */
    int offset3; /* 0x20 */
};

struct Object_823F6760 {
    int pad0[2];
    int offset0; /* 0x08 */
    int offset1; /* 0x0c */
    int offset2; /* 0x10 */
    int offset3; /* 0x14 */
};

struct Shared_823F6760 {
    Object_823F6760 *px;   /* 0x0 */
    Control_823F6760 *rep; /* 0x4 */

    Shared_823F6760() : px(0), rep(0)
    {
    }
};

extern "C" void fn_822315A0(void *control);
extern "C" unsigned char fn_8223AAC0(void *control);
extern "C" Control_823F6760 *fn_823FC870(void *memory, Shared_823F6760 *a, Shared_823F6760 *b,
                                         Shared_823F6760 *c, Shared_823F6760 *d);
extern "C" void *fn_8265C9E0(int size);

/* Allocates the control block and object in one piece from four shared arguments. */
extern "C" Shared_823F6760 fn_823F6760(Shared_823F6760 *a, Shared_823F6760 *b, Shared_823F6760 *c,
                                       Shared_823F6760 *d)
{
    void *memory = fn_8265C9E0(0x44);
    Control_823F6760 *control;
    Object_823F6760 *object;

    if (memory != 0) {
        control = fn_823FC870(memory, a, b, c, d);
    } else {
        control = 0;
    }
    Shared_823F6760 out;
    object = (Object_823F6760 *)((char *)control + 0xc);
    object->offset0 = 0;
    object->offset1 = 0x30;
    object->offset2 = 0x38;
    object->offset3 = 0x58;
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
    return out;
}
