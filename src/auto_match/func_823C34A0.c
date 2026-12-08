typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);

typedef struct Tuning_823C34A0 {
    char pad0[0x50];
    __vector4 center;
    char pad60[0xa0 - 0x60];
    float sizeA;
    char padA4[4];
    float sizeB;
    char padAC[0x280 - 0xac];
    float margin;
    char pad284[0x8bc - 0x284];
    float scale;
} Tuning_823C34A0;
typedef struct Lane_823C34A0 {
    __vector4 origin;
    char pad10[8];
    float lo;
    char pad1c[0x38 - 0x1c];
    float hi;
} Lane_823C34A0;
typedef struct LaneRef_823C34A0 { int pad0; Lane_823C34A0 *lane; } LaneRef_823C34A0;
typedef struct Table_823C34A0 { void **items; } Table_823C34A0;
typedef struct Self_823C34A0 {
    char pad0[8];
    Table_823C34A0 *table;
    char padc[0x1c - 0xc];
    LaneRef_823C34A0 *laneRef;
    char pad20[0xd50 - 0x20];
    unsigned char flag50;
    unsigned char flag51;
    unsigned char flag52;
    char padd53[0xe10 - 0xd53];
    Tuning_823C34A0 *tuning;
} Self_823C34A0;

extern int fn_823C4D40(Self_823C34A0 *self);
extern void fn_822AA718(__vector4 *out, void *item);
extern void fn_823CEF08(Self_823C34A0 *self, int first, __vector4 center);
extern void fn_823CE438(Self_823C34A0 *self, int first, __vector4 center);

int fn_823C34A0(Self_823C34A0 *self)
{
    Tuning_823C34A0 *t = self->tuning;
    Lane_823C34A0 *lane = self->laneRef->lane;
    float hi = lane->hi;
    float lo = lane->lo;
    float a = t->sizeB * t->scale;
    float b = t->sizeA * t->scale;
    float margin = t->margin;
    __vector4 center = t->center;
    __vector4 pos = center;
    float w = (b - a >= 0.0f ? b : a) * margin;
    int within;
    unsigned char inside;
    if (lo <= hi)
        within = !(pos.vector4_f32[2] < lo - w) && pos.vector4_f32[2] < w + hi;
    else
        within = !(pos.vector4_f32[2] < hi - w) && pos.vector4_f32[2] < w + lo;
    inside = within != 0;
    if (!inside) {
        int idx = fn_823C4D40(self);
        unsigned char ahead;
        fn_822AA718(&pos, self->table->items[idx]);
        pos = __vmsum3fp(pos, __vsubfp(center, self->laneRef->lane->origin));
        ahead = pos.vector4_f32[0] > 0.0f;
        self->flag51 = 0;
        self->flag52 = 0;
        self->flag50 = 0;
        if (ahead)
            fn_823CEF08(self, idx == 0, center);
        else
            fn_823CE438(self, idx == 0, center);
    }
    return !inside;
}
