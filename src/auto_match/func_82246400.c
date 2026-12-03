typedef struct Obj_82246400 Obj_82246400;

typedef struct Vt_82246400 {
    void *pad[4];
    void (*f10)(Obj_82246400 *self);
} Vt_82246400;

struct Obj_82246400 {
    Vt_82246400 *vt;
};

typedef struct Item_82246400 {
    void *vt;
    char pad4[0x64];
    void *vt68;
    char pad6c[0x14];
    unsigned char f80;
    char pad81[3];
    int f84;
} Item_82246400;

typedef struct Self_82246400 {
    int pad0[2];
    int field8; /* 0x08 */
    int pad1[3];
    Obj_82246400 *obj; /* 0x18 */
    int pad2[7];
    Item_82246400 *created; /* 0x38 */
    unsigned char flag3c;   /* 0x3c */
    char pad3[3];
    int field40;          /* 0x40 */
    unsigned char flag44; /* 0x44 */
} Self_82246400;

extern void fn_82517D50(Item_82246400 *p, int a, int b);
extern void *fn_8265C9E0(unsigned int size);
extern void fn_828904D8(Item_82246400 *item);
extern unsigned char fn_828AD740(int a);
extern char lbl_82197950[];
extern char lbl_82197990[];

static __forceinline Item_82246400 *Create_82246400(Self_82246400 *self)
{
    Item_82246400 *p = (Item_82246400 *)fn_8265C9E0(0x88);
    if (p != 0) {
        fn_82517D50(p, self->field8, 6);
        p->f80 = 0;
        p->vt = lbl_82197950;
        p->vt68 = lbl_82197990;
        p->f84 = 0;
        return p;
    }
    return 0;
}

void fn_82246400(Self_82246400 *self, int param_2, int mode)
{
    self->obj->vt->f10(self->obj);
    switch (mode) {
    case 3:
        self->flag44 = 0;
        break;
    case 2:
        if (fn_828AD740(self->field8) != 0) {
            fn_828904D8(self->created = Create_82246400(self));
        }
        break;
    case 0:
        self->flag3c = 0;
        self->field40 = 0;
        break;
    }
}
