struct Base_82726BA8;
typedef struct BaseVT_82726BA8 {
    int pad[2];
    int (*f8)(struct Base_82726BA8 *);
} BaseVT_82726BA8;
typedef struct Base_82726BA8 {
    BaseVT_82726BA8 *vt;
} Base_82726BA8;
typedef struct Target_82726BA8 {
    char pad[0x18];
    int f18;
    int f1c;
} Target_82726BA8;
typedef struct Link_82726BA8 {
    char pad[8];
    Target_82726BA8 *target;
} Link_82726BA8;
typedef struct Obj_82726BA8 {
    void *vt;
    char pad0[0xa0 - 4];
    Link_82726BA8 *fa0;
    char pad1[0xd0 - 0xa4];
    int *fd0;
} Obj_82726BA8;
typedef struct Item_82726BA8 {
    char pad0[0x10];
    Base_82726BA8 base;
    char pad1[0x30 - 0x14];
    char f30[0x5c - 0x30];
    char f5c[4];
} Item_82726BA8;
typedef struct Self_82726BA8 {
    char pad0[8];
    Base_82726BA8 *base;
    char pad1[0x18 - 0xc];
    int val;
    int count;
} Self_82726BA8;
typedef struct Msg_82726BA8 {
    void *vt;
    char pad[0x1c];
} Msg_82726BA8;

extern void *fn_826957D0(Self_82726BA8 *, int);
extern Item_82726BA8 *fn_82696958(void *, int);
extern void *fn_8278D3F0(void *, int, void *);
extern void *fn_8278C528(void *, int, void *);
extern void fn_82794C90(Target_82726BA8 *, void *);
extern void fn_82794D68(Target_82726BA8 *, void *);
extern void fn_826FDF58(void *);
extern void fn_8278B290(void *);
extern void fn_8267C488(void *);
extern char lbl_82010C6C[];

void fn_82726BA8(Self_82726BA8 *self)
{
    if (self->base != 0) {
        if (self->base->vt->f8(self->base) == 4) {
            Obj_82726BA8 *o;
            unsigned char ok;
            int v;
            Item_82726BA8 *item;
            Link_82726BA8 *link;
            Target_82726BA8 *target;
            int a;
            int b;
            Msg_82726BA8 msg2;
            char msg1[48];

            if (self->base != 0)
                o = (Obj_82726BA8 *)((char *)self->base - 0x68);
            else
                o = 0;
            if (o->fd0 == 0 || *o->fd0 == 0)
                ok = 0;
            else
                ok = 1;
            if (ok == 0 && self->count >= 1) {
                v = self->val;
                item = fn_82696958(fn_826957D0(self, 0), v);
                if (item != 0 && item->base.vt->f8(&item->base) == 0x1e) {
                    link = o->fa0;
                    target = link->target;
                    a = target->f1c;
                    b = target->f18;
                    fn_82794C90(link->target, fn_8278D3F0(msg1, a, item->f30));
                    fn_826FDF58(msg1);
                    link = o->fa0;
                    fn_82794D68(link->target, fn_8278C528(&msg2, b, item->f5c));
                    msg2.vt = lbl_82010C6C;
                    fn_8278B290(&msg2);
                    fn_8267C488(&msg2);
                }
            }
        }
    }
}
