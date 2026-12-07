typedef struct Inst_8252BAB8 Inst_8252BAB8;

typedef struct InstVt_8252BAB8 {
    void (*dtor)(Inst_8252BAB8 *self, int flags);
    void *s1;
    void (*stop)(Inst_8252BAB8 *self);
    char pad0C[0x98 - 0xc];
    void (*setRange)(Inst_8252BAB8 *self, void *start, void *end); /* 0x98 */
} InstVt_8252BAB8;

struct Inst_8252BAB8 {
    InstVt_8252BAB8 *vt;
};

typedef struct Ctx_8252BAB8 {
    char pad0[0xb8];

    struct {
        char pad[0x80];
        int v;
    } *info;
} Ctx_8252BAB8;

typedef struct Sub_8252BAB8 {
    int pad0;
    Inst_8252BAB8 *inst;
    char pad8[8];
    char area10[0x24];
    char area34[0x2c];
    int kind;
} Sub_8252BAB8;

typedef struct Obj_8252BAB8 {
    char pad0[0x8bc];
    Sub_8252BAB8 sub;
} Obj_8252BAB8;

typedef struct Resource_8252BAB8 {
    unsigned int id;
} Resource_8252BAB8;

typedef struct Entry_8252BAB8 {
    int pad0;
    Resource_8252BAB8 inner; /* 0x04 */
    int direct;              /* 0x08 */
    const char *nameA;       /* 0x0C */
    const char *nameB;       /* 0x10 */
    int start;               /* 0x14 */
    int end;                 /* 0x18 */
} Entry_8252BAB8;

typedef struct Desc_8252BAB8 {
    char pad0[0xc8];
    const char *nameA; /* 0xC8 */
    const char *nameB; /* 0xCC */
    char padD0[0x4d8 - 0xd0];
    int c; /* 0x4D8 */
    int d; /* 0x4DC */
} Desc_8252BAB8;

typedef union FloatBits_8252BAB8 {
    float f;
    unsigned int u;
} FloatBits_8252BAB8;

extern Inst_8252BAB8 *fn_82523340(void *mem, void *data, void *area10, void *area34, int v, int c, int zero,
                                  int d);
extern Inst_8252BAB8 *fn_82523548(void *mem, int kind, int a, int one, void *area10, void *area34, int v,
                                  int c, int d);
extern Inst_8252BAB8 *fn_82549960(void *mem, void *resource, int a, int b, Ctx_8252BAB8 *ctx, void *area10);
extern void fn_8252C088(Sub_8252BAB8 *sub, const char **nameA, const char **nameB);
extern void *fn_8251F720(void *resource, int index);
extern void fn_8251FA58(void *data);
extern void fn_8252CAF8(Obj_8252BAB8 *self, int id, unsigned char value);
extern void *fn_8265C9E0(int size);
extern float lbl_8218E8FC;
extern float lbl_821CA45C[];
extern unsigned int lbl_83265A28;

int fn_8252BAB8(Obj_8252BAB8 *self, Resource_8252BAB8 *resource, Ctx_8252BAB8 *ctx, Desc_8252BAB8 *desc)
{
    Sub_8252BAB8 *s = &self->sub;
    Entry_8252BAB8 *entry;
    void *data;
    void *mem;
    Inst_8252BAB8 *inst;
    const char **nameA;
    const char **nameB;
    int v;
    int k;
    FloatBits_8252BAB8 u;

    if (s->inst != 0) {
        s->inst->vt->stop(s->inst);
        if (s->inst != 0) {
            s->inst->vt->dtor(s->inst, 1);
        }
        s->inst = 0;
    }
    if (resource == 0 || resource->id == 0) {
        return 1;
    }
    /* The type byte is compared as a signed short (srwi; cmpwi), not as the unsigned id. */
    if ((short)(resource->id >> 24) == 0x6f) {
        entry = fn_8251F720(resource, 0);
        if (entry->direct != 0) {
            if (desc->nameA != 0 && desc->nameB != 0) {
                fn_8252C088(s, &desc->nameA, &desc->nameB);
            } else {
                fn_8252C088(s, &entry->nameA, &entry->nameB);
            }
            v = ctx->info->v;
            mem = fn_8265C9E0(0x319c0);
            if (mem != 0) {
                inst = fn_82523548(mem, 1, 0, 1, s->area10, s->area34, v, desc->c, desc->d);
            } else {
                inst = 0;
            }
            s->inst = inst;
        } else if (entry->inner.id != 0 && (data = fn_8251F720(&entry->inner, 0)) != 0) {
            if (desc->nameA != 0 && desc->nameB != 0) {
                fn_8252C088(s, &desc->nameA, &desc->nameB);
            } else {
                fn_8252C088(s, &entry->nameA, &entry->nameB);
            }
            v = ctx->info->v;
            mem = fn_8265C9E0(0x319c0);
            if (mem != 0) {
                inst = fn_82523340(mem, data, s->area10, s->area34, v, desc->c, 0, desc->d);
            } else {
                inst = 0;
            }
            s->inst = inst;
            fn_8251FA58(data);
        } else {
            fn_8252C088(s, &entry->nameA, &entry->nameB);
            mem = fn_8265C9E0(0x200);
            if (mem != 0) {
                inst = fn_82549960(mem, entry, 0, 0, ctx, s->area10);
            } else {
                inst = 0;
            }
            s->inst = inst;
        }
        s->inst->vt->setRange(s->inst, &entry->start, &entry->end);
        fn_8251FA58(entry);
    } else {
        fn_8252C088(s, &desc->nameA, &desc->nameB);
        mem = fn_8265C9E0(0x200);
        if (mem != 0) {
            inst = fn_82549960(mem, resource, 0, 0, ctx, s->area10);
        } else {
            inst = 0;
        }
        s->inst = inst;
    }
    k = s->kind;
    if (k == 4) {
        lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
        u.u = lbl_83265A28 & 0x7fffff | 0x3f800000;
        k = (int)((u.f - lbl_821CA45C[1]) * lbl_8218E8FC);
    }
    fn_8252CAF8(self, 0xf, (unsigned char)k);
    return self->sub.inst != 0;
}
