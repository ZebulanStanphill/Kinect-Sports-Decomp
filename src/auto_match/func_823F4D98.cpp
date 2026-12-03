/* boost::make_shared-style factory: allocate the control block + object, construct it from nine
   shared_ptr arguments, set the object's fields and return the shared_ptr. */
struct Control_823F4D98 {
    char pad[0x14];
    int f14;
};

struct Object_823F4D98 {
    int pad0[2];
    int o0; /* 0x08 */
    int o1; /* 0x0c */
    int o2; /* 0x10 */
    int o3; /* 0x14 */
    int o4; /* 0x18 */
    int o5; /* 0x1c */
    int o6; /* 0x20 */
    int o7; /* 0x24 */
    int o8; /* 0x28 */
};

struct Shared_823F4D98 {
    Object_823F4D98 *px; /* 0x0 */
    void *rep;           /* 0x4 */

    Shared_823F4D98() : px(0), rep(0)
    {
    }
};

extern "C" void fn_822315A0(void *control);
extern "C" unsigned char fn_8223AAC0(void *control);
extern "C" Control_823F4D98 *fn_823FBED0(void *memory, Shared_823F4D98 *a1, Shared_823F4D98 *a2,
                                         Shared_823F4D98 *a3, Shared_823F4D98 *a4, Shared_823F4D98 *a5,
                                         Shared_823F4D98 *a6, Shared_823F4D98 *a7, Shared_823F4D98 *a8,
                                         Shared_823F4D98 *a9);
extern "C" void *fn_8265C9E0(int size);

extern "C" Shared_823F4D98 fn_823F4D98(Shared_823F4D98 *a1, Shared_823F4D98 *a2, Shared_823F4D98 *a3,
                                       Shared_823F4D98 *a4, Shared_823F4D98 *a5, Shared_823F4D98 *a6,
                                       Shared_823F4D98 *a7, Shared_823F4D98 *a8, Shared_823F4D98 *a9)
{
    void *memory = fn_8265C9E0(0x80);
    Control_823F4D98 *control;
    Object_823F4D98 *object;

    if (memory != 0) {
        control = fn_823FBED0(memory, a1, a2, a3, a4, a5, a6, a7, a8, a9);
    } else {
        control = 0;
    }
    Shared_823F4D98 out;
    object = (Object_823F4D98 *)((char *)control + 0xc);
    object->o0 = 0;
    object->o1 = 0x10;
    object->o2 = 0x20;
    object->o3 = 0x30;
    object->o4 = 0x34;
    object->o5 = 0x35;
    object->o6 = 0x36;
    object->o7 = 0x38;
    object->o8 = 0x3c;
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
    if (a1->rep != 0)
        fn_822315A0(a1->rep);
    if (a2->rep != 0)
        fn_822315A0(a2->rep);
    if (a3->rep != 0)
        fn_822315A0(a3->rep);
    if (a4->rep != 0)
        fn_822315A0(a4->rep);
    if (a5->rep != 0)
        fn_822315A0(a5->rep);
    if (a6->rep != 0)
        fn_822315A0(a6->rep);
    if (a7->rep != 0)
        fn_822315A0(a7->rep);
    if (a8->rep != 0)
        fn_822315A0(a8->rep);
    if (a9->rep != 0)
        fn_822315A0(a9->rep);
    return out;
}
