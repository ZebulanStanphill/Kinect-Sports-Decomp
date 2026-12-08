// Replaces the object in slot `index`: releases the old one, then builds a default
// descriptor, fills in the owner's context, the caller's value and a fixed offset
// (0, -100, 0) and creates the new object from the descriptor's type name.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
void __stvewx(__vector4 v, void *base, int offset);

typedef struct Float3_8228ACD0 {
    float x, y, z;
} Float3_8228ACD0;

typedef struct Desc_8228ACD0 {
    char pad000[0x4b];
    char typeName[0x39];     // 0x4b
    int context;             // 0x84
    char pad088[0x10];
    Float3_8228ACD0 offset;  // 0x98
    char pad0a4[0x30];
    int value;               // 0xd4
    char pad0d8[0x400];
    int enabled;             // 0x4d8
    char pad4dc[0xe4];
} Desc_8228ACD0;

typedef struct Slot_8228ACD0 {
    void *object;            // 0x00
    char pad04[0x3c];
} Slot_8228ACD0;

typedef struct Owner_8228ACD0 {
    int context;             // 0x00
    char pad004[0x6bc];
    Slot_8228ACD0 slots[1];  // 0x6c0
} Owner_8228ACD0;

// LTCG float pool. Element 99 is -100.0f; the original source very likely wrote the literal
// (with the literal the instruction order is the original's), but a per-unit literal cannot
// reproduce the pool base + 0x18c addressing.
extern const float lbl_821954B0[];

extern void fn_82529320(void *obj, int flag);
extern void fn_82529508(Desc_8228ACD0 *desc);
extern int fn_82587AC0(void *name);
extern void *fn_82529A38(int type, void *desc, void *arg);

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);

    vz = __vrlimi(vz, vw, 4, 3);
    vx = __vrlimi(vx, vy, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

static __forceinline void StoreFloat3(Float3_8228ACD0 *out, __vector4 v)
{
    __vector4 x = __vspltw(v, 0);
    __vector4 y = __vspltw(v, 1);
    __vector4 z = __vspltw(v, 2);

    __stvewx(x, out, 0);
    __stvewx(y, out, 4);
    __stvewx(z, out, 8);
}

void fn_8228ACD0(Owner_8228ACD0 *self, int index, int *value)
{
    Desc_8228ACD0 desc;
    Slot_8228ACD0 *slot = &self->slots[index];

    if (slot->object != 0) {
        fn_82529320(slot->object, 0);
    }
    fn_82529508(&desc);
    desc.value = *value;
    desc.context = self->context;
    StoreFloat3(&desc.offset, VectorSet(0.0f, lbl_821954B0[99], 0.0f, 0.0f));
    desc.enabled = 1;
    {
        int type = fn_82587AC0(desc.typeName);
        slot->object = fn_82529A38(type, &desc, 0);
    }
}
