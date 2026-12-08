typedef struct SP_823DEE60 { char **px; int *rep; } SP_823DEE60;
extern SP_823DEE60 *fn_822EFBF0(SP_823DEE60 *, void *);
extern void fn_822315A0(void *);
extern void fn_823831D8(void *);
extern int fn_82250A18(void);
extern int lbl_832975B0;

typedef struct Cfg_823DEE60 {
    int f0;
    unsigned char enabled;
} Cfg_823DEE60;

typedef struct Obj_823DEE60 {
    char pad[0x84];
    void *target;
    char pad2[0xe28 - 0x88];
    int state;
} Obj_823DEE60;

typedef struct Self_823DEE60 {
    int f0;
    int f4;
    Obj_823DEE60 *obj;
    int fc;
    int f10;
} Self_823DEE60;

void fn_823DEE60(Self_823DEE60 *self)
{
    Obj_823DEE60 *o = self->obj;
    int inst = lbl_832975B0;
    Cfg_823DEE60 *cfg;
    o->state = -1;
    self->fc = 0;
    self->f10 = 0;
    cfg = (Cfg_823DEE60 *)(inst ? inst : fn_82250A18());
    if (cfg->enabled != 0 && o->target != 0) {
        SP_823DEE60 sp;
        SP_823DEE60 *r = fn_822EFBF0(&sp, o->target);
        fn_823831D8(*r->px + 0x710);
        if (sp.rep != 0)
            fn_822315A0(sp.rep);
    }
}
