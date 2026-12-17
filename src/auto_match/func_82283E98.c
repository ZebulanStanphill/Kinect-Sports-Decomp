typedef struct VT_82283E98 {
    void *slots[3];
    void (*destroy)(void *self, int flag);
} VT_82283E98;

typedef struct Fn_82283E98 {
    VT_82283E98 *vt;
} Fn_82283E98;

typedef struct Func_82283E98 {
    int storage[4];
    Fn_82283E98 *impl;
} Func_82283E98;

static __inline void Tidy_82283E98(Func_82283E98 *f)
{
    if (f->impl != 0) {
        f->impl->vt->destroy(f->impl, f->impl != (Fn_82283E98 *)f->storage);
        f->impl = 0;
    }
}

typedef struct Slot_82283E98 {
    char pad0[0x138];
    int f138;
    char pad13c[0x150 - 0x13c];
    int count;
    int pad154;
    Func_82283E98 func;
    int pad16c;
} Slot_82283E98;

typedef struct Slots_82283E98 {
    char pad0[0x10];
    Slot_82283E98 slots[2];
} Slots_82283E98;

typedef struct Holder_82283E98 {
    char pad[0xec];
    char *p;
} Holder_82283E98;

typedef struct State_82283E98 {
    int pad0[2];
    float f8;
    int pad1[3];
    int f18;
    int f1c;
} State_82283E98;

typedef struct Args_82283E98 {
    int a;
    int b;
    int c;
    int d;
} Args_82283E98;

extern char *lbl_832765BC;
extern int lbl_832765B8;
extern Holder_82283E98 lbl_832960A0;
extern char *lbl_832975B0;
extern State_82283E98 lbl_831D44F0;

extern char *fn_82250A18(void);
extern void fn_82279CA0(char *p, int a);
extern void fn_8228ED20(char *p);
extern void fn_8229E090(char *p, int a, int b);
extern void fn_82350888(char *p, int a);
extern char *fn_8249ABC0(void);
extern Slots_82283E98 *fn_824E6890(char *obj, char *p);
extern int *fn_82512C30(void);
extern void fn_8251CF80(int a, int b, Args_82283E98 *args);
extern void fn_8252DDF0(Slot_82283E98 *p, int i);
extern void fn_82536590(int *p, int a);
extern int fn_828647D8(void *p);
extern void fn_82864898(void *p);
extern void *fn_82864988(void *p, const char *s);

void fn_82283E98(int param_1, char *param_2)
{
    if (param_1 == 2) {
        if (*(char **)(param_2 + 0x144) != 0) {
            *(char **)(param_2 + 0x144) = 0;
        }
        return;
    }
    if (param_1 == 0) {
        int h;
        Args_82283E98 st;
        char buf[32];

        if (lbl_832765BC != 0) {
            st.a = 0;
            st.b = 0;
            st.c = 0;
            lbl_832765B8 = 1;
            fn_8251CF80(*(int *)(lbl_832765BC + 4), 0, &st);
        } else {
            char *obj;

            if (lbl_832960A0.p != 0) {
                obj = *(char **)(lbl_832960A0.p + 4);
            } else {
                obj = 0;
            }
            if (obj != 0) {
                char *s;
                char *q;
                Slots_82283E98 *r;

                s = *(char **)(obj + 0xd54) + 0x10;
                if (*(int *)(s + 8) == 0 && (q = *(char **)(s + 4)) != 0) {
                    char *g = lbl_832975B0;
                    if (lbl_832975B0 == 0) {
                        g = fn_82250A18();
                    }
                    if (*(unsigned char *)(g + 4) == 0) {
                        int v = *(int *)(q + 8);
                        if (v >= 5 && v < 0x10) {
                            char *c;
                            q = *(char **)(s + 4);
                            c = *(char **)(q + 0x2c);
                            *(int *)(q + 0x10) = 1;
                            *(int *)(q + 0x344) = 0;
                            *(int *)(q + 0x34c) = 0;
                            if (c != 0) {
                                char *d = *(char **)(c + 0x2c);
                                *(int *)(c + 0x6c) = 1;
                                if (d != 0 && *(int *)(c + 0x34) == 0) {
                                    fn_8228ED20(d);
                                    *(int *)(c + 0x34) = 1;
                                    *(int *)(c + 0x30) = -1;
                                }
                            }
                            fn_82350888(q, 0x10);
                            *(int *)(fn_8249ABC0() + 0x80) = 1;
                        }
                    }
                }
                r = fn_824E6890(obj, *(char **)(obj + 0xd54) + 0x20);
                if (r != 0) {
                    int i;
                    for (i = 0; i != 2; i++) {
                        Slot_82283E98 *e = &r->slots[i];
                        if (e->count > 0) {
                            fn_8252DDF0(e, i);
                        }
                        e->f138 = 0;
                        e->count = 0;
                        Tidy_82283E98(&e->func);
                        e->func.impl = 0;
                    }
                }
            }
        }
        if (*fn_82512C30() != 0) {
            h = fn_828647D8(fn_82864988(buf, "Game_Quit"));
        } else {
            h = fn_828647D8(fn_82864988(buf, "Game_Quit_Live"));
        }
        fn_82864898(buf);
        fn_82536590(&h, 0);
        lbl_831D44F0.f8 = 0.0f;
        lbl_831D44F0.f1c = 0xff;
        lbl_831D44F0.f18 = 0;
    } else if (param_1 == 1) {
        fn_82279CA0(param_2, 0);
    }
    if (*(char **)(param_2 + 0x144) != 0) {
        fn_8229E090(*(char **)(param_2 + 0x144), 0, 1);
        *(char **)(param_2 + 0x144) = 0;
    }
}
