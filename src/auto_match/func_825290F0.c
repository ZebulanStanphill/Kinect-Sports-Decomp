// Spawns an effect: acquires a new effect object for the given template (fn_82461E68 hands back
// the object plus a reference it holds), places it at `position` (default: a static zero vector),
// sets its name (default lbl_82196750), owner, scale 1, and two user values, then registers it.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int n);
__vector4 __vspltw(__vector4 v, unsigned int i);
void __stvewx(__vector4 v, void *base, int offset);

typedef struct Effect_825290F0 {
    char pad000[0x4b];
    char name[0x84 - 0x4b];     // 0x4b
    int owner;                  // 0x84
    int templateId;             // 0x88
    char pad08c[0x98 - 0x8c];
    float position[3];          // 0x98
    char pad0a4[0xb0 - 0xa4];
    float scale;                // 0xb0
    char pad0b4[0x4f0 - 0xb4];
    int user0;                  // 0x4f0
    int user1;                  // 0x4f4
} Effect_825290F0;

typedef struct Holder_825290F0 {
    Effect_825290F0 *effect;
    void *ref;
} Holder_825290F0;

extern void fn_82461E68(Holder_825290F0 *out, const int *templateId);
extern void fn_8265CAA0(void *p);
extern void fn_8251FA58(void *p);
extern void fn_825296E8(Effect_825290F0 *effect, const char *name);
extern void *fn_82587AC0(const char *name);
extern int fn_82529A38(void *type, Effect_825290F0 *effect, int flags);

extern unsigned int lbl_83297920;
extern __vector4 lbl_83297910;
extern const char lbl_82196750[];
extern const float lbl_821CA45C[];

static __forceinline const __vector4 *DefaultPosition(void)
{
    if ((lbl_83297920 & 1) == 0) {
        lbl_83297920 |= 1;
        lbl_83297910 = __VMXGetReg(77);
    }
    return &lbl_83297910;
}

static __forceinline void StoreFloat3(float *dst, __vector4 v)
{
    __stvewx(__vspltw(v, 0), dst, 0);
    __stvewx(__vspltw(v, 1), dst, 4);
    __stvewx(__vspltw(v, 2), dst, 8);
}

static __forceinline void Release(Holder_825290F0 *h, Effect_825290F0 *effect)
{
    fn_8265CAA0(effect);
    if (h->ref != 0) {
        fn_8251FA58(h->ref);
    }
}

int fn_825290F0(int owner, const int *templateId, int flags, const __vector4 *position, const char *name,
                int user0, int user1)
{
    Holder_825290F0 holder;
    Effect_825290F0 *effect;
    int result;

    fn_82461E68(&holder, templateId);
    effect = holder.effect;
    if (effect == 0) {
        Release(&holder, effect);
        return 0;
    }
    StoreFloat3(effect->position, *(position != 0 ? position : DefaultPosition()));
    fn_825296E8(effect, name != 0 ? name : lbl_82196750);
    effect->owner = owner;
    effect->scale = lbl_821CA45C[1];
    effect->user1 = user1;
    effect->user0 = user0;
    effect->templateId = *templateId;
    {
        void *type = fn_82587AC0(effect->name);
        result = fn_82529A38(type, effect, flags);
    }
    Release(&holder, effect);
    return result;
}
