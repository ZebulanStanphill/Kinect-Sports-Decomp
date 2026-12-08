typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, int element);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __VMXGetReg(int n);

void *memset(void *, int, unsigned int);

typedef struct Panel_82386098 {
    int id;           /* 0x0 */
    float lift;       /* 0x4 */
    float widthFrom;  /* 0x8 */
    float widthTo;    /* 0xc */
    float heightFrom; /* 0x10 */
    float heightTo;   /* 0x14 */
    char pad18[0x128];
} Panel_82386098;

typedef struct Layout_82386098 {
    char pad0[0x18];
    float lift; /* 0x18 */
    char pad1c[0x260];
    Panel_82386098 panels[1]; /* 0x27c */
} Layout_82386098;

float fn_823850E0(float scale, int raw);

static __forceinline float Lerp(float from, float to, float t)
{
    return (to - from) * t + from;
}

static __forceinline __vector4 Replicate(float s)
{
    return __vspltw(__lvlx(&s, 0), 0);
}

void fn_82386098(Layout_82386098 *self, int index, float t, __vector4 *cornerA, __vector4 *cornerB, int raw,
                 __vector4 origin)
{
    Panel_82386098 *panel;
    __vector4 centre;
    __vector4 up;
    __vector4 low;
    __vector4 high;
    float height;
    float width;
    float sign;
    float halfHeight;

    panel = &self->panels[index];
    up = __VMXGetReg(72);
    centre = __vmaddfp(up, Replicate(self->lift + panel->lift), origin);
    height = Lerp(panel->heightFrom, panel->heightTo, t);
    width = Lerp(panel->widthFrom, panel->widthTo, t);
    sign = centre.vector4_f32[2] >= 0.0f ? 1.0f : -1.0f;
    width = fn_823850E0(width, raw);
    t = width * 0.5f;
    halfHeight = height * 0.5f;
    low.vector4_f32[0] = t * sign;
    low.vector4_f32[1] = -halfHeight;
    low.vector4_f32[2] = 0.0f;
    memset(&low.vector4_f32[3], 0, 4);
    high.vector4_f32[0] = -(t * sign);
    high.vector4_f32[1] = halfHeight;
    high.vector4_f32[2] = 0.0f;
    memset(&high.vector4_f32[3], 0, 4);
    *cornerA = __vaddfp(centre, high);
    *cornerB = __vaddfp(centre, low);
}
