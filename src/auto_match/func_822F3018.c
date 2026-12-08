// Builds the vector (0, 0, distance, 0) with the distance blended between two limits when the
// controller's virtual query succeeds, scales x and z when the owner's mode word is 0, lets
// fn_822E5DE0 adjust it (again after fn_822FAC58 when fn_82397F30 accepts the handle) and returns it
// through the result pointer.
// The vector is built the way XNA Math's XMVectorSet does (four lvlx loads merged with vrlimi).
// The 0.0f literals are the game's LTCG-pooled zero: the unit needs the pool alias
// __real@00000000=ltcg_pool_0_0f (objects.json "pool_aliases").
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vrlimi(__vector4 a, __vector4 b, unsigned int mask, unsigned int rotate);

typedef struct Owner_822F3018 {
    char pad0[0x2c];
    int mode;               // 0x2c
} Owner_822F3018;

typedef struct Query_822F3018 Query_822F3018;
typedef struct QueryVtbl_822F3018 {
    void *slots[15];
    void *(*getActive)(Query_822F3018 *self);   // 0x3c
} QueryVtbl_822F3018;
struct Query_822F3018 {
    QueryVtbl_822F3018 *vt;
};

typedef struct Blend_822F3018 {
    char pad0[0x178];
    float t;                // 0x178
} Blend_822F3018;

typedef struct Controller_822F3018 {
    char pad0[0x1e4];
    Blend_822F3018 *blend;  // 0x1e4
    char pad1e8[0xf8];
    Query_822F3018 *query;  // 0x2e0
} Controller_822F3018;

typedef struct Limits_822F3018 {
    char pad0[0x14];
    float base;             // 0x14
    char pad18[0x4];
    float low;              // 0x1c
    float high;             // 0x20
} Limits_822F3018;

typedef struct Obj_822F3018 {
    char pad0[0xc];
    Owner_822F3018 *owner;  // 0x0c
    Controller_822F3018 *controller;   // 0x10
    Limits_822F3018 *limits;           // 0x14
} Obj_822F3018;

extern float lbl_82192730[];

int fn_82397F30(Controller_822F3018 *handle);
__vector4 fn_822FAC58(Owner_822F3018 *owner, __vector4 v);
void fn_822E5DE0(__vector4 *out, Owner_822F3018 *owner, __vector4 v);

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx, vy, vz, vw;

    vx = __lvlx(&x, 0);
    vy = __lvlx(&y, 0);
    vz = __lvlx(&z, 0);
    vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 0x4, 3);
    vz = __vrlimi(vz, vw, 0x4, 3);
    return __vrlimi(vx, vz, 0x3, 2);
}

__vector4 *fn_822F3018(__vector4 *result, Obj_822F3018 *self)
{
    __vector4 v;
    Owner_822F3018 *owner;
    Query_822F3018 *query;
    Limits_822F3018 *limits;
    float z, k;
    int mode;

    query = self->controller->query;
    if (query->vt->getActive(query) == 0) {
        z = self->limits->base;
    } else {
        limits = self->limits;
        z = (limits->high - limits->low) * self->controller->blend->t + limits->low;
    }
    owner = self->owner;
    mode = owner->mode;
    v = VectorSet(0.0f, 0.0f, z, 0.0f);
    if (mode == 0) {
        k = lbl_82192730[1];
        v.vector4_f32[0] *= k;
        v.vector4_f32[2] *= k;
    }
    fn_822E5DE0(&v, owner, v);
    if (fn_82397F30(self->controller) != 0) {
        fn_822E5DE0(&v, self->owner, fn_822FAC58(owner, v));
    }
    *result = v;
    return result;
}
