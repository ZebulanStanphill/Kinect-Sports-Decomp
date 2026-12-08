// Raises the position's y to (floor + margin) when it is below it (fn_8237AFE8 takes the new
// position), then forwards the remaining arguments to fn_8237A078.
// The floor constant is 0x40 past the pooled float at 0x82193000 that symbols.txt names as the
// string "@" (LTCG pool base + offset); written here through the object that contains it, so
// the three relocation rows cannot match per unit (99.65%).
// The vector parameter is declared before the scalars in both prototypes: that position gives
// the original's 0xc0 frame and register-save order (any of the first four positions does).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct Self_82379FC0 {
    char pad0[0x20];
    __vector4 position;     // 0x20
} Self_82379FC0;

extern const float lbl_82193008[];
extern __vector4 lbl_8329EA20;          // select mask for y (.data)

void fn_8237AFE8(Self_82379FC0 *self, __vector4 position);
void fn_8237A078(Self_82379FC0 *self, __vector4 v, int a, int b, float c, float d, int e);

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v = __lvlx(&value, 0);
    return __vspltw(v, 0);
}

void fn_82379FC0(Self_82379FC0 *self, __vector4 v, float margin, int a, int b, float c, float d, int e)
{
    float y = lbl_82193008[14] + margin;

    if (self->position.vector4_f32[1] < y) {
        fn_8237AFE8(self, __vsel(self->position, Replicate(y), lbl_8329EA20));
        fn_8237A078(self, v, a, b, c, d, e);
    }
}
