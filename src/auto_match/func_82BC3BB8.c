extern void *fn_82BC33B0(void *a, int b);
extern int fn_82BA0690(int a, void *b);
extern unsigned int lbl_820E4278;

typedef struct Obj_82BC3BB8 {
    void *vtable;       /* 0x00 */
    int pad04[3];       /* 0x04 */
    int field10;        /* 0x10 */
    int pad14[52];      /* 0x14 */
    unsigned int flags; /* 0xe4 */
} Obj_82BC3BB8;

typedef struct Ctx_82BC3BB8 {
    char pad[0xab0];
    int list; /* 0xab0 */
} Ctx_82BC3BB8;

void *fn_82BC3BB8(void *param_1, int param_2, Ctx_82BC3BB8 *param_3)
{
    Obj_82BC3BB8 *o;
    unsigned int *flags;

    o = (Obj_82BC3BB8 *)fn_82BC33B0(param_1, 0x7d);
    o->field10 = 1;
    o->vtable = &lbl_820E4278;
    flags = &o->flags;
    *flags = *flags | 0x18;
    fn_82BA0690(param_3->list, o);
    return param_1;
}
