extern int fn_826FDED0(void *);
extern char lbl_8200DE24[];

typedef struct Obj_82704C38 {
    void *vt;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    char sub[0x2c];
    unsigned char flag;
} Obj_82704C38;

Obj_82704C38 *fn_82704C38(Obj_82704C38 *o, int value, unsigned char flag)
{
    o->vt = lbl_8200DE24;
    o->f4 = 1;
    {
        int *p_f8 = &o->f8;
        *p_f8 = 0;
    }
    {
        int *p_fc = &o->fc;
        *p_fc = 0;
    }
    o->f1c = value;
    o->f10 = 100;
    o->f14 = 100;
    o->f18 = 1;
    fn_826FDED0(o->sub);
    o->flag = flag;
    return o;
}
