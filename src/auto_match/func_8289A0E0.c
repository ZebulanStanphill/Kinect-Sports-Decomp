/* Reports whether the object is ready: with a primary record that has a state,
   a state flagged at +0x26 answers 1 and otherwise the two checks decide;
   without a primary record a secondary record answers 1. */
typedef struct Info_8289A0E0 {
    char pad0[4];
    unsigned char *state; /* 0x4 */
    char pad8[4];
    char subC[4]; /* 0xc */
} Info_8289A0E0;

typedef struct Source_8289A0E0 Source_8289A0E0;

typedef struct SourceVtable_8289A0E0 {
    void *slot0[3];
    Info_8289A0E0 *(*getPrimary)(Source_8289A0E0 *self); /* 0xc */
    void *(*getSecondary)(Source_8289A0E0 *self);        /* 0x10 */
} SourceVtable_8289A0E0;

struct Source_8289A0E0 {
    SourceVtable_8289A0E0 *vt;
};

typedef struct Object_8289A0E0 {
    char pad0[4];
    char sub4[0x1c];         /* 0x4 */
    Source_8289A0E0 *source; /* 0x20 */
} Object_8289A0E0;

extern unsigned char fn_82898540(Object_8289A0E0 *self);
extern unsigned char fn_82898C40(void *a, int b, void *c, int d);

static __forceinline Info_8289A0E0 *GetPrimary(Object_8289A0E0 *self)
{
    if (self->source != 0) {
        return self->source->vt->getPrimary(self->source);
    }
    return 0;
}

static __forceinline void *GetSecondary(Object_8289A0E0 *self)
{
    if (self->source != 0) {
        return self->source->vt->getSecondary(self->source);
    }
    return 0;
}

unsigned char fn_8289A0E0(Object_8289A0E0 *self)
{
    unsigned char result = 0;
    Info_8289A0E0 *info = GetPrimary(self);

    if (info != 0) {
        if (info->state != 0) {
            if (info->state[0x26] != 0) {
                result = 1;
            } else {
                result = fn_82898540(self) == 0 && fn_82898C40(info->subC, 0, self->sub4, 0) != 0;
            }
        }
    } else if (GetSecondary(self) != 0) {
        result = 1;
    }
    return result;
}
