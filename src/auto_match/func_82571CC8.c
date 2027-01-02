// Records one contact: unless the record pool is full or both contact directions are
// negligible, it fills a new record from the contact entry (positions, friction terms,
// material lookups, the contact's flag bits and its position in both bodies' frames)
// and appends a short hit summary to the hit pool.

extern const float lbl_821917A8[];
extern double fabs(double);
#pragma intrinsic(fabs)

static __forceinline float fabsf_inline(float x)
{
    return (float)fabs(x);
}

#include "xdk/vectorintrinsics.h"

typedef struct Matrix_82571CC8 {
    __vector4 r[4];
} Matrix_82571CC8;

typedef struct Pool_82571CC8 {
    int unk0;                  // 0x00
    char *cur;                 // 0x04
    char *end;                 // 0x08
    unsigned short elemSize;   // 0x0c
    unsigned short blockCount; // 0x0e
    unsigned short count;      // 0x10
    unsigned short pad12;      // 0x12
} Pool_82571CC8;

typedef struct Prop_82571CC8 {
    unsigned int key; // 0x00
    int pad4;         // 0x04
    int value[2];     // 0x08
} Prop_82571CC8;

typedef struct HashMap_82571CC8 {
    int words[3];
} HashMap_82571CC8;

typedef struct Group_82571CC8 {
    HashMap_82571CC8 map; // 0x00
    char pad0C[0x28 - 0xc];
} Group_82571CC8;

typedef struct Groups_82571CC8 {
    int unk0;               // 0x00
    Group_82571CC8 *groups; // 0x04
    char pad08[8];
    HashMap_82571CC8 index; // 0x10
} Groups_82571CC8;

typedef struct Physics_82571CC8 {
    char pad0[0x208];
    Groups_82571CC8 *groups; // 0x208
} Physics_82571CC8;

typedef struct World_82571CC8 {
    char pad0[0x4c];
    Physics_82571CC8 *physics; // 0x4c
    char pad50[0x448 - 0x50];
    float friction; // 0x448
    char pad44C[0x7d0 - 0x44c];
    unsigned int flags; // 0x7d0
} World_82571CC8;

typedef struct Body_82571CC8 {
    char pad0[8];
    int motion;            // 0x08
    World_82571CC8 *world; // 0x0c
    char pad10[0x2c - 0x10];
    unsigned int type; // 0x2c
    char pad30[0x78 - 0x30];
    Prop_82571CC8 *props; // 0x78
    int propCount;        // 0x7c
    char pad80[0xe8 - 0x80];
    unsigned char kind; // 0xe8
} Body_82571CC8;

typedef struct Material_82571CC8 {
    char pad0[0x108];
    unsigned int flags; // 0x108
} Material_82571CC8;

typedef struct Entry_82571CC8 {
    __vector4 position;  // 0x00
    __vector4 normal;    // 0x10
    __vector4 tangentA;  // 0x20
    __vector4 tangentB;  // 0x30
    Body_82571CC8 *body; // 0x40
    float restitution;   // 0x44
    float friction;      // 0x48
    int otherKey;        // 0x4c
    int key;             // 0x50
    char pad54[0x60 - 0x54];
} Entry_82571CC8;

typedef struct Record_82571CC8 {
    __vector4 position;           // 0x00
    __vector4 normal;             // 0x10
    __vector4 tangentB;           // 0x20
    __vector4 tangentA;           // 0x30
    __vector4 points[3];          // 0x40
    __vector4 localPosition;      // 0x70
    __vector4 otherLocalPosition; // 0x80
    Body_82571CC8 *other;         // 0x90
    World_82571CC8 *world;        // 0x94
    Body_82571CC8 *body;          // 0x98
    unsigned int flags;           // 0x9c
    float friction;               // 0xa0
    float restitution;            // 0xa4
    int material;                 // 0xa8
    int otherMaterial;            // 0xac
    int surface;                  // 0xb0
    float worldFriction;          // 0xb4
    unsigned char sound;          // 0xb8
    char padB9[3];
    int soundId;                     // 0xbc
    int key;                         // 0xc0
    int otherKey;                    // 0xc4
    Material_82571CC8 *materialData; // 0xc8
} Record_82571CC8;

typedef struct Hit_82571CC8 {
    unsigned int flags;    // 0x00
    float restitution;     // 0x04
    World_82571CC8 *world; // 0x08
} Hit_82571CC8;

typedef struct Contacts_82571CC8 {
    Pool_82571CC8 records; // 0x00
    Pool_82571CC8 hits;    // 0x14
    char pad28[0x108 - 0x28];
    unsigned int flags; // 0x108
} Contacts_82571CC8;

extern void *fn_8251E4D0(Pool_82571CC8 *pool);
extern float fn_82572640(Record_82571CC8 *record, float friction);
extern int fn_825C2E68(Body_82571CC8 *body, int key);
extern Material_82571CC8 *fn_82571138(World_82571CC8 *world, Body_82571CC8 *body);
extern int fn_82571050(World_82571CC8 *world, Body_82571CC8 *other, int material, Material_82571CC8 *data);
extern void fn_82572970(Material_82571CC8 *data, Body_82571CC8 *body, int key, unsigned char *sound,
                        int *soundId);
extern int fn_82573060(Body_82571CC8 *body, int key, __vector4 *points);
extern Matrix_82571CC8 *fn_825638B0(Matrix_82571CC8 *out, Body_82571CC8 *body);
extern Matrix_82571CC8 *fn_8253B050(Matrix_82571CC8 *out, Matrix_82571CC8 m);
extern int fn_82CEA280(HashMap_82571CC8 *map, void *key, unsigned int missing);
extern void *XMemSet(void *dest, int c, unsigned int count);

static __forceinline __vector4 SelectW0_82571CC8(__vector4 v)
{
    __vector4 zero = __VMXGetReg(77);
    __vector4 mask = __VMXGetReg(67);

    return __vsel(v, zero, mask);
}

static __forceinline __vector4 Transform_82571CC8(__vector4 v, Matrix_82571CC8 m)
{
    __vector4 x, y, z, result;

    z = __vspltw(v, 2);
    y = __vspltw(v, 1);
    x = __vspltw(v, 0);
    result = __vmaddfp(m.r[2], z, m.r[3]);
    result = __vmaddfp(y, m.r[1], result);
    result = __vmaddfp(x, m.r[0], result);
    return result;
}

static __forceinline void CopyMatrix_82571CC8(Matrix_82571CC8 *dst, const Matrix_82571CC8 *src)
{
    dst->r[0] = src->r[0];
    dst->r[1] = src->r[1];
    dst->r[2] = src->r[2];
    dst->r[3] = src->r[3];
}

static __forceinline char IsCharacter_82571CC8(Body_82571CC8 *body)
{
    return body->kind == 5 || body->kind == 4;
}

static __forceinline unsigned char HasProp_82571CC8(Body_82571CC8 *body, unsigned int key)
{
    int i;
    Body_82571CC8 *owner = body;
    for (i = 0; i < body->propCount; i++) {
        if (owner->props[i].key == key) {
            return 1;
        }
    }
    return 0;
}

void fn_82571CC8(Contacts_82571CC8 *self, Contacts_82571CC8 *contacts, Body_82571CC8 *other,
                 Entry_82571CC8 *entry, unsigned int options)
{
    World_82571CC8 *world = entry->body->world;
    Record_82571CC8 *record;
    Hit_82571CC8 *hit;
    Matrix_82571CC8 m;
    Matrix_82571CC8 frame;
    Matrix_82571CC8 result;
    unsigned int flags;
    unsigned int type;
    float limit;
    int material;
    __vector4 lengthSq;
    __vector4 local;

    if (contacts->records.count >= 32) {
        return;
    }
    limit = lbl_821917A8[3];
    lengthSq = __vmsum3fp(entry->tangentA, entry->tangentA);
    if (lengthSq.vector4_f32[0] < limit) {
        lengthSq = __vmsum3fp(entry->tangentB, entry->tangentB);
        if (lengthSq.vector4_f32[0] < limit) {
            return;
        }
    }
    if (entry->body->motion == 0) {
        return;
    }
    record = fn_8251E4D0(&contacts->records);
    record->other = other;
    record->world = world;
    record->body = entry->body;
    record->position = SelectW0_82571CC8(entry->position);
    record->normal = SelectW0_82571CC8(entry->normal);
    record->tangentB = SelectW0_82571CC8(entry->tangentB);
    record->tangentA = SelectW0_82571CC8(entry->tangentA);
    record->restitution = fabsf_inline(entry->restitution);
    record->friction = fn_82572640(record, entry->friction);
    material = fn_825C2E68(entry->body, entry->key);
    record->material = material;
    record->otherMaterial = fn_825C2E68(other, entry->otherKey);
    record->materialData = fn_82571138(world, entry->body);
    record->surface = fn_82571050(world, other, material, record->materialData);
    record->worldFriction = world->friction;
    flags = 0x400000;
    if (record->materialData->flags & 1) {
        flags |= 0x400;
    }
    if (record->materialData->flags & 2) {
        flags |= 0x800;
    }
    if (record->materialData->flags & 4) {
        flags |= 0x1000;
    }
    if (record->materialData->flags & 8) {
        flags |= 0x2000;
    }
    fn_82572970(record->materialData, entry->body, entry->key, &record->sound, &record->soundId);
    if (options & 0x80) {
        if (fn_82573060(entry->body, entry->key, record->points)) {
            flags |= 0x20;
        }
    }
    record->otherKey = entry->otherKey;
    record->key = entry->key;
    if (IsCharacter_82571CC8(record->body)) {
        flags |= 1;
        if (record->body->kind == 5) {
            flags |= 0x200000;
        }
        self->flags |= 0x40;
    }
    type = record->body->type & 0x3f;
    if (type == 11) {
        flags |= 0x10;
    }
    if (type == 3) {
        flags |= 8;
        if (HasProp_82571CC8(record->body, 0x2018)) {
            flags |= 0x80;
        }
    }
    if (options & 0x100) {
        fn_825638B0(&m, record->body);
        CopyMatrix_82571CC8(&m, fn_8253B050(&result, m));
        local = Transform_82571CC8(record->position, m);
        record->localPosition = SelectW0_82571CC8(local);
        CopyMatrix_82571CC8(&m, fn_825638B0(&frame, record->other));
        CopyMatrix_82571CC8(&m, fn_8253B050(&result, m));
        local = Transform_82571CC8(record->position, m);
        record->otherLocalPosition = SelectW0_82571CC8(local);
    }
    if ((record->world->flags & 0x40) && (options & 0x20)) {
        unsigned int missing = (unsigned int)-1;
        Body_82571CC8 *body = record->body;
        int key = record->key;
        Groups_82571CC8 *groups = world->physics->groups;
        int index = fn_82CEA280(&groups->index, body, missing);

        if (index != -1) {
            {
                Group_82571CC8 *g = &groups->groups[index];
                if (fn_82CEA280(&g->map, (void *)key, missing) != -1) {
                    flags |= 0x100;
                }
            }
        }
    }
    if ((record->world->flags & 0x800) && (options & 0x40)) {
        if (HasProp_82571CC8(record->body, 0x2020)) {
            flags |= 0x40000;
        }
    }
    record->flags = flags;
    hit = fn_8251E4D0(&self->hits);
    XMemSet(hit, 0, sizeof(Hit_82571CC8));
    hit->flags = record->flags;
    hit->restitution = record->restitution;
    hit->world = record->world;
}
