typedef struct Flag_82A741F0 {
    char pad[0x10];
    unsigned char *p;
} Flag_82A741F0;

typedef struct Ent_82A741F0 {
    char pad0[0x4];
    void *f4;
    void *f8;
    char pad1[0x66];
    short f72;
    char pad2[0x134];
    Flag_82A741F0 *q;
    char pad3[0x8];
    int f1b4;
    char pad4[0x4];
    int f1bc;
    char pad5[0x530];
} Ent_82A741F0;

typedef struct Ctx_82A741F0 {
    char pad0[0x20];
    short f20;
    char pad1[0x62];
    int f84;
    char pad2[0xa8];
    int f130;
    char pad3[0xc];
    Ent_82A741F0 *ents;
} Ctx_82A741F0;

typedef struct Slot_82A741F0 {
    int a;
    int b;
} Slot_82A741F0;

typedef struct Obj_82A741F0 {
    Ctx_82A741F0 *c;
    char pad0[0x4];
    Slot_82A741F0 *slots;
    char pad1[0x70];
    int f7c;
    char pad2[0x60];
    int sub;
} Obj_82A741F0;

extern int fn_82A75588(void *, int);
extern int fn_82A6D090(void *, int, int *);
extern void *memcpy(void *, const void *, unsigned);

int fn_82A741F0(Obj_82A741F0 *o, int idx)
{
    Ctx_82A741F0 *c = o->c;
    void *subp = &o->sub;
    Slot_82A741F0 *slot = &o->slots[idx];
    int tmp = 0;
    Ent_82A741F0 *e = &c->ents[idx];
    int hr = fn_82A75588(subp, 3);
    if (hr >= 0) {
        if (e->f72 <= 0 && c->f84 != 1) {
            *e->q->p = 1;
        } else {
            tmp = 0;
            hr = fn_82A6D090(subp, 1, &tmp);
            if (hr < 0)
                return hr;
            *e->q->p = (unsigned char)tmp;
        }
        if (*e->q->p == 1 && e->f1bc == 0) {
            tmp = 0;
            hr = fn_82A6D090(subp, 2, &tmp);
            if (hr < 0)
                return hr;
            c->ents[idx].f1b4 = tmp + 1;
        }
        if (*e->q->p == 1 && e->f1bc == 1) {
            Ent_82A741F0 *e2;
            o->c->f20 = 0;
            o->f7c = 0;
            e2 = &o->c->ents[idx];
            memcpy(e2->f4, e2->f8, o->c->f130 << 2);
        }
        slot->b = 1;
        return hr;
    } else {
        return hr;
    }
}
