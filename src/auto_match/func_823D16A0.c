typedef struct {
    int f0;
    unsigned char f4;
} Cfg_823D16A0;

typedef struct {
    char pad0[0x168];
    void *f168;
    int f16c;
} Sub_823D16A0;

typedef struct {
    char pad0[0x54];
    unsigned int f54;
    unsigned int f58;
    char pad5c[0x84 - 0x5c];
    void *f84;
    char pad88[0x9a0 - 0x88];
    Sub_823D16A0 *f9a0;
} Obj_823D16A0;

typedef struct {
    char **ptr;
    void *ctrl;
} Ref_823D16A0;

extern Cfg_823D16A0 *lbl_832975B0;
extern Cfg_823D16A0 *fn_82250A18(void);
extern void fn_823D17A0(Obj_823D16A0 *o);
extern unsigned char fn_8288B760(void *p);
extern int fn_8236C890(Obj_823D16A0 *o);
extern Ref_823D16A0 *fn_822EFBF0(Ref_823D16A0 *out, void *p);
extern void fn_823831D8(char *p);
extern void fn_822315A0(void *ctrl);

static Cfg_823D16A0 *Cfg_Get_823D16A0(void)
{
    if (lbl_832975B0 == 0) {
        return fn_82250A18();
    }
    return lbl_832975B0;
}

void fn_823D16A0(Obj_823D16A0 *o)
{
    if (Cfg_Get_823D16A0()->f4 != 0) {
        void *a = o->f84;
        Sub_823D16A0 *s = o->f9a0;
        if (a != 0 && s != 0) {
            int ok;
            if (s->f168 != 0) {
                ok = fn_8288B760(s->f168);
            } else {
                ok = s->f16c;
            }
            if (ok != 0 && fn_8236C890(o) == 0) {
                unsigned int *statePtr = &o->f54;
                if ((o->f58 == o->f54 || o->f58 == 0) && *statePtr != 0x11) {
                    Ref_823D16A0 r;
                    fn_823831D8(*fn_822EFBF0(&r, a)->ptr + 0x5b0);
                    if (r.ctrl != 0) {
                        fn_822315A0(r.ctrl);
                    }
                }
            }
        }
    } else {
        fn_823D17A0(o);
    }
}
