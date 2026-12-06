typedef struct Slot_82577C28 {
    char pad0[0x84];
    void *resource; /* 0x84 */
} Slot_82577C28;

typedef struct Sub_82577C28 {
    char pad0[0x58];
    char f58[4];
    char f5c[4];
    char f60[4];
    void *f64;
    void *f68;
    void *f6c;
    char pad70[0xa0 - 0x70];
    void *fa0;
    void *fa4;
} Sub_82577C28;

typedef struct Obj_82577C28 {
    char pad0[0xc];
    Slot_82577C28 *slots[8]; /* 0xc */
    char pad2c[0x3c - 0x2c];
    Sub_82577C28 *sub; /* 0x3c */
} Obj_82577C28;

extern void fn_82545810(void *p);
extern void fn_82578C70(Obj_82577C28 *self);
extern void fn_8262FEC8(void *p);
extern void fn_8263CBB0(int a, int b, int c, int d);
extern void fn_82645838(void *p);
extern void fn_8265CA20(void *p);
extern int lbl_8320A898;

void fn_82577C28(Obj_82577C28 *self)
{
    Slot_82577C28 **pp = self->slots;
    int n = 8;
    Sub_82577C28 *s;

    do {
        Slot_82577C28 *p = *pp;
        if (p != 0) {
            if (p->resource != 0) {
                fn_8263CBB0(lbl_8320A898, 6, 0, 0x2000000);
                fn_8262FEC8(p->resource);
                p->resource = 0;
            }
            fn_8265CA20(p);
            *pp = 0;
        }
        n--;
        pp++;
    } while (n != 0);
    fn_82578C70(self);
    s = self->sub;
    if (s != 0) {
        fn_82545810(&s->f58);
        fn_82545810(&s->f60);
        fn_82545810(&s->f5c);
        if (s->f68 != 0) {
            fn_8262FEC8(s->f68);
            s->f68 = 0;
        }
        if (s->f6c != 0) {
            fn_8262FEC8(s->f6c);
            s->f6c = 0;
        }
        if (s->f64 != 0)
            fn_82545810(&s->f64);
        if (s->fa0 != 0) {
            fn_82645838(s->fa0);
            fn_8262FEC8(s->fa0);
            s->fa0 = 0;
            s->fa4 = 0;
        }
        fn_8265CA20(s);
        self->sub = 0;
    }
}
