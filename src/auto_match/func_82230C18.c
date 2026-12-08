typedef struct Local_82230C18 {
    char data[16];
    int zero;
} Local_82230C18;

typedef struct Obj_82230C18 {
    void *vt;
    int unk4;
    int unk8;
    int sub[0x12];
    void *unk54;
} Obj_82230C18;

extern int fn_828A1D58(void);
extern void fn_828C03E8(int, void *);
extern void fn_822315A0(void *);
extern void fn_824C0330(void *);
extern void fn_8265CA20(void *);
extern char lbl_821C250C[];

Obj_82230C18 *fn_82230C18(Obj_82230C18 *self, unsigned int flags)
{
    int *sub = self->sub;
    Local_82230C18 l;

    l.zero = 0;
    fn_828C03E8(fn_828A1D58(), &l);
    if (self->unk54) {
        fn_822315A0(self->unk54);
    }
    fn_824C0330(sub);
    self->vt = lbl_821C250C;
    if (flags & 1) {
        fn_8265CA20(self);
    }
    return self;
}
