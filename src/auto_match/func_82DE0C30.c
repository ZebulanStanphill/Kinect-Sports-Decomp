#include "xdk/vectorintrinsics.h"

typedef struct Src_82DE0C30 {
    char pad00[0x10];
    __vector4 vec;      /* 0x10; the mass is its w */
    int count;          /* 0x20 */
} Src_82DE0C30;

typedef struct Words_82DE0C30 {
    unsigned int w[4];
} Words_82DE0C30;

typedef struct Obj_82DE0C30 {
    char pad00[0x10];
    float inverseMass;      /* 0x10 */
    char pad14[0xc];
    __vector4 vec;          /* 0x20 */
    int field30;            /* 0x30 */
    char pad34[0xc];
    int field40;            /* 0x40 */
    float table[26];        /* 0x44 */
    int fieldAc;            /* 0xac */
    Words_82DE0C30 words;   /* 0xb0 */
    unsigned char flag;     /* 0xc0 */
} Obj_82DE0C30;

extern void fn_82DDFC50(Obj_82DE0C30 *self, int *zero, int count);

void fn_82DE0C30(Obj_82DE0C30 *self, const Src_82DE0C30 *src, const Words_82DE0C30 *words, int field40)
{
    int zero[6];
    float step;
    int i;

    self->field40 = field40;
    self->inverseMass = 1.0f / src->vec.vector4_f32[3];
    self->vec = src->vec;
    self->flag = 0;
    self->words = *words;
    step = self->inverseMass * 16777216.0f;
    self->field30 = -1;
    zero[0] = 0;
    self->fieldAc = 0;
    zero[1] = 0;
    zero[2] = 0;
    zero[3] = 0;
    zero[4] = 0;
    for (i = 0; i < 13; i++) {
        self->table[2 * i] = step * -2.0f;
        self->table[2 * i + 1] = step * 2.0f;
    }
    zero[5] = 0;
    fn_82DDFC50(self, zero, src->count);
}
