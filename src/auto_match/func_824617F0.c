/* For each player: find the first active model whose position is within the player's reach and
   flag it; then switch each model's two highlight parts on or off. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct Body_824617F0 {
    char pad0[0x8c0];
    char *parts;                  /* 0x8c0 */
} Body_824617F0;

typedef struct Self_824617F0 {
    char pad0[0x1d0];
    Body_824617F0 *models[4];     /* 0x1d0 */
} Self_824617F0;

void fn_8225F160(void);
int fn_8225F3C0(void);
void fn_82461C38(__vector4 *position, int player, float *reach);
void *fn_8249ABC0(void);
int fn_8249B598(void *mgr, int slot);
void *fn_82F4EBC0(unsigned char id);
unsigned char fn_82F4EFF8(void *p);
__vector4 *fn_82F4EEC0(__vector4 *out, void *value);
void fn_82461CE0(__vector4 *out, __vector4 v);
void fn_82547C80(void *parts, unsigned char index, unsigned char on);

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 ModelPosition(int slot)
{
    __vector4 tmp;
    __vector4 position;
    fn_82461CE0(&position, *fn_82F4EEC0(&tmp, fn_82F4EBC0(fn_8249B598(fn_8249ABC0(), slot))));
    return position;
}

static __forceinline __vector4 PlayerPosition(int player, float *reach)
{
    __vector4 position;
    fn_82461C38(&position, player, reach);
    return position;
}

void fn_824617F0(Self_824617F0 *self)
{
    float reach;
    int hit[2];
    __vector4 player;
    int count, i, j, found, ok;
    void *p;

    hit[0] = 0;
    hit[1] = 0;
    fn_8225F160();
    count = fn_8225F3C0();
    for (i = 0; i < count; i++) {
        player = PlayerPosition(i, &reach);
        found = 0;
        for (j = 0; j < 2 && found == 0; j++) {
            p = fn_82F4EBC0((unsigned char)j);
            if (p != 0 && fn_82F4EFF8(p))
                ok = 1;
            else
                ok = 0;
            if (self->models[j] != 0 && ok) {
                __vector4 length;
                length = Length3(__vsubfp(player, ModelPosition(j)));
                found = length.vector4_f32[0] <= reach;
                if (found)
                    hit[j] = 1;
            }
        }
        if (self->models[i + 2] != 0)
            fn_82547C80(self->models[i + 2]->parts + 0xd0, 0, found != 0);
    }
    for (j = 0; j < 2; j++) {
        if (self->models[j] != 0) {
            char *parts = self->models[j]->parts + 0xd0;
            int h = hit[j];
            fn_82547C80(parts, 1, h != 0);
            fn_82547C80(parts, 2, h == 0);
        }
    }
}
