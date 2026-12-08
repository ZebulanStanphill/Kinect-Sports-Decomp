typedef struct Inner_825DA510 {
    char pad0[0x114];
    void *handle;
} Inner_825DA510;

typedef struct Sub_825DA510 {
    char pad0[0x190];
    Inner_825DA510 **inner;
} Sub_825DA510;

typedef struct Obj_825DA510 {
    char pad0[0x190];
    Sub_825DA510 *sub;
    char pad194[0x1fc - 0x194];
    float f1fc;
    char pad200[0xb60 - 0x200];
    float fb60;
} Obj_825DA510;

typedef struct Msg_825DA510 {
    unsigned char data[0x5d8];
    unsigned char b;
    int i;
} Msg_825DA510;

extern float lbl_821CC160;
extern void fn_82592430(Obj_825DA510 *o);
extern int fn_8255FA88(void *h);
extern void fn_825D9FB0(Msg_825DA510 *m, Obj_825DA510 *o);
extern void *fn_82587AC0(unsigned char *p);
extern void fn_82529A38(void *a, Msg_825DA510 *m, int c);
extern void fn_82529320(Obj_825DA510 *o, int c);

void fn_825DA510(Obj_825DA510 *o)
{
    int r;
    void *h;
    Msg_825DA510 m;

    fn_82592430(o);
    if (o->sub == 0 || (h = (*o->sub->inner)->handle) == 0) {
        r = 1;
    } else {
        r = fn_8255FA88(h);
    }
    if (r != 0) {
        if (o->fb60 > lbl_821CC160) {
            fn_825D9FB0(&m, o);
            m.i = 0;
            m.b = (unsigned char)o->f1fc;
            fn_82529A38(fn_82587AC0(&m.data[0x4b]), &m, 0);
        }
        fn_82529320(o, 0);
    }
}
