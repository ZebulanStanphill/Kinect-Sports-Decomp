typedef struct {
    char pad0[0x14];
    int f14;
} Sub_82272608;

typedef struct {
    int f0;
    Sub_82272608 *f4;
    char pad8[0x28 - 8];
    int f28;
    char pad2c[0x10b4 - 0x2c];
    unsigned int f10b4;
} Slot_82272608;

typedef struct {
    char pad0[0xc];
    unsigned int *begin;
    unsigned int *end;
} List_82272608;

struct SlotOwner_82272608 {
    char pad0[8];
    Slot_82272608 slot;
};

typedef struct {
    char pad0[4];
    struct SlotOwner_82272608 *owner;
} Pair_82272608;

typedef struct {
    char pad0[0x1a4];
    int f1a4;
} Target_82272608;

typedef struct {
    Target_82272608 *target;
    char pad4[0x4c - 4];
    List_82272608 *list;
    unsigned int key;
    char pad54[0x68 - 0x54];
    float f68;
    char pad6c[0x98 - 0x6c];
    int f98;
    char pad9c[4];
    int fa0;
    char pad_a4[4];
    Pair_82272608 *fa8;
    char padac[0xbc - 0xac];
    int fbc;
    int fc0;
    int fc4;
    char padc8[0xd0 - 0xc8];
    int fd0;
    char padd4[4];
    unsigned int fd8;
    int fdc;
} Obj_82272608;

extern struct {
    char pad[0xa8];
    float f;
} lbl_831D0F80;

extern struct {
    char pad[0x24];
    int f24;
} lbl_8326B370;

extern int fn_82279C58(void *, Sub_82272608 *);
extern void fn_82271B78(Obj_82272608 *, int, int, int, int);
extern void fn_82271C18(Obj_82272608 *, int, int, int);
extern void fn_82272938(Obj_82272608 *, int, int);

static __forceinline unsigned char ContainsKey(Obj_82272608 *o)
{
    List_82272608 *list = o->list;
    unsigned int key = o->key;
    unsigned int *p = list->begin;
    unsigned int *end = list->end;
    while (p != end) {
        if (*p == key) {
            return 1;
        }
        p++;
    }
    return 0;
}

int fn_82272608(Obj_82272608 *o)
{
    char buf[16];
    int ret = o->fa0;
    Slot_82272608 *s = &o->fa8->owner->slot;
    if (o->f98 != 0) {
        int a, b;
        if ((int)s->f4 != 0) {
            a = s->f28;
            b = o->fbc;
            fn_82271B78(o, fn_82279C58(buf, s->f4), b == 0, 0, a);
        }
        o->fc0 = 1;
        o->fc4 = 1;
        o->fd0 = 1;
        {
            int flag = 0;
            if ((int)s->f4 != 0) {
                flag = s->f4->f14 != 0;
            }
            fn_82271C18(o, 3, s->f0, flag);
        }
    }
    if (!(o->f68 < lbl_831D0F80.f)) {
        if (s->f10b4 != 0 && s->f28 != 0) {
            fn_82272938(o, s->f10b4, s->f0);
        } else if (o->target != 0) {
            if (o->fd8 != 0) {
                o->fd8 = 0;
                o->target->f1a4 = lbl_8326B370.f24;
            }
            o->fdc = 0;
        }
    }
    if (!ContainsKey(o)) {
        ret = 2;
        o->key = 0;
    }
    return ret;
}
