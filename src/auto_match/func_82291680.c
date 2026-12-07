typedef unsigned short wchar16;

typedef struct Ref_82291680 {
    void *p;
    void *rc;
} Ref_82291680;

typedef struct Base_82291680 {
    void *vt;
    Ref_82291680 sub;
    void *f0c;
    void *f10;
    void *f14;
    void *f18;
    void *f1c;
    void *f20;
    void *f24;
    int f28;
} Base_82291680;

typedef struct Text_82291680 {
    char padding[0x30];
    unsigned char dirty; /* 0x30 */
} Text_82291680;

typedef struct Id_82291680 {
    unsigned int value;
} Id_82291680;

typedef struct TextHolder_82291680 {
    Text_82291680 *text;
} TextHolder_82291680;

typedef struct Obj_82291680 {
    Base_82291680 base;
    int mode; /* 0x2c */
    void *f30;
    void *f34;
    void *f38;
    Ref_82291680 movie; /* 0x3c */
    void *f44;
    TextHolder_82291680 text; /* 0x48 */
    void *pages[11];          /* 0x4c */
    void *f78;
} Obj_82291680;

extern char lbl_821AA2D0[];
extern wchar16 lbl_820E975C[];

extern void fn_8229A7B8(Base_82291680 *o, void *param_2, int param_3);
extern void fn_822315A0(void *p);
extern void fn_82266D28(Ref_82291680 *ref, int v);
extern void *fn_8265C9E0(unsigned int size);
extern Text_82291680 *fn_822A3CC0(void *p);
extern void fn_822A3E40(TextHolder_82291680 *holder, const wchar16 *value);
extern void *fn_822997C8(void *p);
extern void *fn_82299948(void *p, int a, int b);
extern void *fn_8229CDE0(void *p, void *owner, int flags);
extern Ref_82291680 *fn_8229AE10(Ref_82291680 *out, Obj_82291680 *o);
extern void fn_82673A28(void *movie, void (*callback)(void *), void *context);
extern void fn_822923A0(void *context);
extern void fn_8266F6A8(void *movie, int mode);
extern void *fn_8266EC60(void);
extern Ref_82291680 *fn_8266EF20(Ref_82291680 *out, void *a, Id_82291680 *id, int b, int c, int flags);
extern void fn_823F2E20(Ref_82291680 *dst, Ref_82291680 *src);

Obj_82291680 *fn_82291680(Obj_82291680 *o, void *param_2, int param_3, void *owner, Id_82291680 *id)
{
    Ref_82291680 empty;
    Ref_82291680 movie;
    Ref_82291680 movie2;
    Ref_82291680 ref;
    void *p;
    TextHolder_82291680 *holder;

    fn_8229A7B8(&o->base, param_2, param_3);
    o->base.vt = lbl_821AA2D0;
    o->mode = 2;
    o->f30 = 0;
    o->f34 = 0;
    o->f38 = 0;
    o->movie.p = 0;
    o->movie.rc = 0;
    o->f44 = 0;

    holder = &o->text;
    p = fn_8265C9E0(0x2c0);
    holder->text = p != 0 ? fn_822A3CC0(p) : 0;
    holder->text->dirty = 0;
    fn_822A3E40(holder, lbl_820E975C);

    p = fn_8265C9E0(0x1230);
    o->pages[0] = p != 0 ? fn_822997C8(p) : 0;
    p = fn_8265C9E0(0x1230);
    o->pages[1] = p != 0 ? fn_82299948(p, 6, 1) : 0;
    p = fn_8265C9E0(0x1230);
    o->pages[2] = p != 0 ? fn_82299948(p, 6, 2) : 0;
    p = fn_8265C9E0(0x1230);
    o->pages[3] = p != 0 ? fn_82299948(p, 4, 0) : 0;
    p = fn_8265C9E0(0x1230);
    o->pages[4] = p != 0 ? fn_82299948(p, 4, 1) : 0;
    p = fn_8265C9E0(0x1230);
    o->pages[5] = p != 0 ? fn_82299948(p, 4, 2) : 0;
    p = fn_8265C9E0(0x1230);
    o->pages[6] = p != 0 ? fn_82299948(p, 0, 3) : 0;
    p = fn_8265C9E0(0x1230);
    o->pages[7] = p != 0 ? fn_82299948(p, 0, 3) : 0;
    p = fn_8265C9E0(0x1230);
    o->pages[8] = p != 0 ? fn_82299948(p, 0, 2) : 0;
    p = fn_8265C9E0(0x1230);
    o->pages[9] = p != 0 ? fn_82299948(p, 0, 1) : 0;
    p = fn_8265C9E0(0x1230);
    o->pages[10] = p != 0 ? fn_82299948(p, 7, 0) : 0;
    p = fn_8265C9E0(0x10);
    o->f78 = p != 0 ? fn_8229CDE0(p, owner, 0) : 0;

    fn_82673A28(fn_8229AE10(&movie, o)->p, fn_822923A0, o);
    if (movie.rc != 0) {
        fn_822315A0(movie.rc);
    }
    fn_8266F6A8(fn_8229AE10(&movie2, o)->p, 3);
    if (movie2.rc != 0) {
        fn_822315A0(movie2.rc);
    }

    if (id->value != 0 ? (id->value & 0xff000000) < 0x7a000000 : 0) {
        fn_823F2E20(&o->movie, fn_8266EF20(&ref, fn_8266EC60(), id, 0, 0, 0x18280143));
        if (ref.rc != 0) {
            fn_822315A0(ref.rc);
        }
    } else {
        empty.p = 0;
        empty.rc = 0;
        fn_82266D28(&empty, 0);
        fn_823F2E20(&o->movie, &empty);
        if (empty.rc != 0) {
            fn_822315A0(empty.rc);
        }
    }
    return o;
}
