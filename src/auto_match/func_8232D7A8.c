struct Ctl_8232D7A8;

typedef struct CtlVtbl_8232D7A8 {
    void *slots[5];
    void (*Changed)(struct Ctl_8232D7A8 *ctl, int oldState, int newState);
} CtlVtbl_8232D7A8;

typedef struct Ctl_8232D7A8 {
    CtlVtbl_8232D7A8 *vtbl;
    int pad4;
    int state;
} Ctl_8232D7A8;

typedef struct Cfg_8232D7A8 {
    char pad0[0x4e0];
    float range;
    float pad4e4;
    float scale;
} Cfg_8232D7A8;

typedef struct Obj_8232D7A8 {
    char pad0[8];
    Cfg_8232D7A8 *cfg;
    Ctl_8232D7A8 *ctl;
    char pad10[8];
    float target;
    float base;
    char pad20[0x24];
    float accum;
} Obj_8232D7A8;

extern char lbl_83265A28[];
extern int fn_82520780(const char *name, double value);
extern void fn_8232C528(Ctl_8232D7A8 *ctl, int value);

void fn_8232D7A8(Obj_8232D7A8 *o, unsigned int st)
{
    int b;
    Ctl_8232D7A8 *ctl;
    int old;

    if (st < 3 || (st >= 6 && st == 6)) {
        b = 1;
    } else {
        b = 0;
    }
    o->accum = o->accum + ((o->target - o->base) / o->cfg->range * o->cfg->scale + o->base);
    if (o->ctl->state == 2 && fn_82520780(lbl_83265A28, o->accum) != 0) {
        ctl = o->ctl;
        old = ctl->state;
        ctl->state = !b;
        ctl->vtbl->Changed(ctl, old, ctl->state);
        fn_8232C528(o->ctl, 1);
    }
}
