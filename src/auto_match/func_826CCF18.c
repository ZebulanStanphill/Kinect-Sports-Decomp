typedef struct Obj_826CCF18 Obj_826CCF18;
typedef struct VT_826CCF18 { char pad[0x108]; void (*f108)(Obj_826CCF18 *self); } VT_826CCF18;
typedef struct Hw_826CCF18 {
    char pad[0xb00];
    unsigned pad0 : 20;
    unsigned b11 : 1;
    unsigned b10 : 1;
    unsigned pad1 : 10;
} Hw_826CCF18;
typedef struct Fl_826CCF18 {
    unsigned pad0 : 28;
    unsigned b3 : 1;
    unsigned pad1 : 2;
    unsigned b0 : 1;
} Fl_826CCF18;
typedef struct Par_826CCF18 { char pad[0x8c]; Fl_826CCF18 fl; } Par_826CCF18;
struct Obj_826CCF18 {
    VT_826CCF18 *vt;
    char pad4[0x20 - 4];
    Par_826CCF18 *f20;
    char pad24[0x8c - 0x24];
    Fl_826CCF18 fl;
    char pad90[0xa0 - 0x90];
    Hw_826CCF18 *fa0;
};
extern void fn_826CBFF0(Obj_826CCF18 *p, Hw_826CCF18 *h);

void fn_826CCF18(Obj_826CCF18 *p, unsigned char c)
{
    unsigned char b;

    if (c != 0)
        p->fl.b0 = 1;
    else
        p->fl.b0 = 0;
    if (c == 0 && (unsigned char)p->fa0->b11 != 0)
        b = 1;
    else
        b = 0;
    if (b != p->fl.b3) {
        if (b != 0)
            p->fl.b3 = 1;
        else
            p->fl.b3 = 0;
        fn_826CBFF0(p, p->fa0);
        if (p->f20 != 0 && (unsigned char)p->f20->fl.b3 == 0)
            p->vt->f108(p);
    }
    p->fa0->b10 = 1;
}
