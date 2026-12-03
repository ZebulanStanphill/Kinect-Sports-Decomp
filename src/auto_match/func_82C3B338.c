typedef struct Flag_82C3B338 {
    char pad[0x10];
    unsigned char *p;
} Flag_82C3B338;

typedef struct Ent_82C3B338 {
    char pad0[0x4];
    void *f4;
    void *f8;
    char pad1[0x66];
    short f72;
    char pad2[0x134];
    Flag_82C3B338 *q;
    char pad3[0x8];
    int f1b4;
    char pad4[0x4];
    int f1bc;
    char pad5[0x530];
} Ent_82C3B338;

typedef struct Ctx_82C3B338 {
    char pad0[0x20];
    short f20;
    char pad1[0x62];
    int f84;
    char pad2[0xa8];
    int f130;
    char pad3[0xc];
    Ent_82C3B338 *ents;
} Ctx_82C3B338;

typedef struct Slot_82C3B338 {
    int a;
    int b;
} Slot_82C3B338;

typedef struct Obj_82C3B338 {
    Ctx_82C3B338 *c;
    char pad0[0x4];
    Slot_82C3B338 *slots;
    char pad1[0x70];
    int f7c;
    char pad2[0x60];
    int sub;
} Obj_82C3B338;

extern int fn_82A75588(void *, int);
extern int fn_82C30370(void *, int, int *);
extern void *memcpy(void *, const void *, unsigned);

int fn_82C3B338(Obj_82C3B338 *o, int idx)
{
    Ctx_82C3B338 *c = o->c;
    void *subp = &o->sub;
    Slot_82C3B338 *slot = &o->slots[idx];
    int tmp = 0;
    Ent_82C3B338 *e = &c->ents[idx];
    int hr = fn_82A75588(subp, 3);
    if (hr >= 0) {
        if (e->f72 <= 0 && c->f84 != 1) {
            *e->q->p = 1;
        } else {
            tmp = 0;
            hr = fn_82C30370(subp, 1, &tmp);
            if (hr < 0)
                return hr;
            *e->q->p = (unsigned char)tmp;
        }
        if (*e->q->p == 1 && e->f1bc == 0) {
            tmp = 0;
            hr = fn_82C30370(subp, 2, &tmp);
            if (hr < 0)
                return hr;
            c->ents[idx].f1b4 = tmp + 1;
        }
        if (*e->q->p == 1 && e->f1bc == 1) {
            Ent_82C3B338 *e2;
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
