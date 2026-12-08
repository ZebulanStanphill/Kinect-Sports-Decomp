typedef struct SP_8226FF40 {
    int px;
    int *rep;
} SP_8226FF40;

typedef struct Owner_8226FF40 {
    char pad0[0x1a4];
    unsigned int mode;              /* 0x1a4 */
} Owner_8226FF40;

typedef struct Mgr_8226FF40 {
    int pad0;
    Owner_8226FF40 *owner;          /* 0x04 */
    char pad8[0x104 - 0x8];
    SP_8226FF40 target;             /* 0x104 */
    int hasTarget;                  /* 0x10c */
} Mgr_8226FF40;

extern Mgr_8226FF40 *fn_82270B70(void);
extern unsigned char fn_8223AAC0(int *rep);
extern void fn_822315A0(int *rep);
extern int *fn_82279C58(SP_8226FF40 *out, int px);
extern void fn_8266F6A8(int obj, int flags);
extern void fn_82356F98(SP_8226FF40 *out);
extern void fn_823F2E20(SP_8226FF40 *dst, SP_8226FF40 *src);
extern unsigned int lbl_8326B370[];

void fn_8226FF40(SP_8226FF40 *target)
{
    Mgr_8226FF40 *mgr = fn_82270B70();
    SP_8226FF40 none;
    SP_8226FF40 tmp;
    if (mgr->owner != 0) {
        int px = target->px;
        if (px != 0) {
            int *rep = target->rep;
            int px2 = 0;
            int *rep2 = 0;
            int *old;
            if (rep != 0) {
                if (fn_8223AAC0(rep) != 0) {
                    rep2 = rep;
                    px2 = px;
                }
            }
            old = mgr->target.rep;
            mgr->target.rep = rep2;
            mgr->target.px = px2;
            if (old != 0)
                fn_822315A0(old);
            mgr->hasTarget = 1;
            fn_8266F6A8(*fn_82279C58(&tmp, target->px), 0x20);
            if (tmp.rep != 0)
                fn_822315A0(tmp.rep);
        } else {
            fn_82356F98(&none);
            fn_823F2E20(&mgr->target, &none);
            if (none.rep != 0)
                fn_822315A0(none.rep);
            mgr->owner->mode = lbl_8326B370[9];
            mgr->hasTarget = 0;
        }
    }
    if (target->rep != 0)
        fn_822315A0(target->rep);
}
