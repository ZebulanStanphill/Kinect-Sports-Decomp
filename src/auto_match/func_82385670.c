/* Builds a target record for the given position: the slot's bounds (fn_82386098) with x replaced by the position's
   x on the near or far side, the matching corner found through fn_82385D78 (falling back to fn_82385C60), the side
   (0 or 6) from the corner's x against the position, and the remaining fields. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __VMXGetReg(int n);

typedef struct Target_82385670 {
    int id;                     /* 0x00 */
    float weight;               /* 0x04 */
    int side;                   /* 0x08 */
    int unk0c;                  /* 0x0c */
    __vector4 corner;           /* 0x10 */
    __vector4 position;         /* 0x20 */
    float time;                 /* 0x30 */
    int owner;                  /* 0x34 */
    short type;                 /* 0x38 */
} Target_82385670;

void fn_82386098(unsigned int key, int slot, float time, __vector4 *lo, __vector4 *hi, __vector4 position);
int fn_82385D78(unsigned int key, __vector4 *corner, __vector4 a, __vector4 b, __vector4 *position);
int fn_82385C60(unsigned int key, __vector4 *corner, __vector4 a, __vector4 b, __vector4 *position);

extern __vector4 lbl_8329EA30;   /* select mask: x */

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v = __lvlx(&value, 0);
    return __vspltw(v, 0);
}

void fn_82385670(unsigned int key, int id, int far, __vector4 position, float time, Target_82385670 *out, int owner)
{
    __vector4 a;
    __vector4 b;

    {
        __vector4 lo;
        __vector4 hi;
        __vector4 x;
        __vector4 mask;
        fn_82386098(key, id, time, &lo, &hi, position);
        x = Replicate(position.vector4_f32[0]);
        mask = lbl_8329EA30;
        if (far == 0) {
            a = __vsel(lo, x, mask);
            b = hi;
        } else {
            b = __vsel(hi, x, mask);
            a = lo;
        }
    }
    {
        __vector4 found = __VMXGetReg(77);
        if (fn_82385D78(key, &out->corner, a, b, &found) == 0)
            fn_82385C60(key, &out->corner, a, b, &found);
    }
    out->side = out->corner.vector4_f32[0] < position.vector4_f32[0] ? 0 : 6;
    out->time = time;
    out->id = id;
    out->owner = owner;
    out->type = 0x5b;
    out->unk0c = 0;
    out->weight = 0.0f;
    out->position = position;
}
