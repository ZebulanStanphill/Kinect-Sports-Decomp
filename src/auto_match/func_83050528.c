typedef struct Obj_83050528 Obj_83050528;

typedef struct Vtbl_83050528 {
    void *slot0;
    unsigned char (*check)(Obj_83050528 *self);
} Vtbl_83050528;

struct Obj_83050528 {
    Vtbl_83050528 *vt;          /* 0x00 */
    int pad04[0x17];            /* 0x04 */
    void *child;                /* 0x60 */
    int pad64[4];               /* 0x64 */
    unsigned int pad74a : 4;    /* 0x74 */
    unsigned int enabled : 1;
    unsigned int pad74b : 1;
    unsigned int active : 1;
    unsigned int on : 1;
    unsigned int pad74c : 24;
    int pad78[9];               /* 0x78 */
    unsigned int pad9ca : 3;    /* 0x9c */
    unsigned int mode : 4;
    unsigned int pad9cb : 25;
};

extern int fn_83056070(void *p);
extern int fn_830560D0(void *p);

void fn_83050528(Obj_83050528 *o, int mode)
{
    o->mode = mode;
    if (o->enabled && o->vt->check(o)) {
        if (!o->active) {
            o->active = 1;
            fn_83056070(o->child);
        }
        return;
    }
    if (mode == 2) {
        o->on = 1;
        if (!o->active) {
            o->active = 1;
            fn_83056070(o->child);
        }
    } else {
        o->on = 0;
        if (o->active) {
            o->active = 0;
            fn_830560D0(o->child);
        }
    }
}
