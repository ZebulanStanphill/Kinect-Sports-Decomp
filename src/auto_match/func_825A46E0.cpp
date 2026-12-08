// Contact callback of the game's physics: picks friction and restitution for a new contact from the
// two bodies, or from the material table when one of them is a mesh with per-triangle materials.
#include "havok/hkBase.h"
#include "havok/hkClass.h"
#include "havok/hkUFloat8.h"

extern "C" double sqrt(double);

// The game's inline string compare (also seen in about thirty other game units).
static int StrCmp(const char *a, const char *b)
{
    const unsigned char *s1 = (const unsigned char *)a;
    const unsigned char *s2 = (const unsigned char *)b;
    unsigned char c1;
    unsigned char c2;

    while ((c1 = *s1++) == (c2 = *s2++)) {
        if (c1 == 0) {
            return 0;
        }
    }
    return c1 - c2;
}

struct Shape_825A46E0 {
    char pad00[0xc];
    int type; /* 0x0c */
    char pad10[0x24];
    Shape_825A46E0 *child; /* 0x34 */
};

struct Body_825A46E0 {
    Shape_825A46E0 *shape;   /* 0x00 */
    unsigned int key;        /* 0x04 */
    void *motion;            /* 0x08 */
    Body_825A46E0 *parent;   /* 0x0c */
    signed char ownerOffset; /* 0x10 */
};

struct Property_825A46E0 {
    unsigned int key; /* 0x00 */
    unsigned int pad[3];
};

struct Owner_825A46E0 {
    char pad00[0x78];
    Property_825A46E0 *properties; /* 0x78 */
    int propertyCount;             /* 0x7c */
    char pad80[0x10];
    float friction;    /* 0x90 */
    float restitution; /* 0x94 */
};

struct MeshMaterial_825A46E0 {
    unsigned int pad0;
    unsigned char id; /* 0x04 */
    char pad5[3];
    unsigned int flags; /* 0x08 */
};

class Registry_825A46E0
{
  public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual const hkClass *GetClass(const void *object);
};

class System_825A46E0
{
  public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual Registry_825A46E0 *GetRegistry();
};

struct Contact_825A46E0 {
    char pad00[0xc];
    hkUFloat8 friction;        /* 0x0c */
    unsigned char restitution; /* 0x0d */
};

struct Event_825A46E0 {
    Body_825A46E0 *a; /* 0x00 */
    Body_825A46E0 *b; /* 0x04 */
    char pad08[0x10];
    Contact_825A46E0 *contact; /* 0x18 */
    int pad1c;
    int disabled; /* 0x20 */
};

struct Materials_825A46E0 {
    int pad0;

    struct Entry {
        float friction;
        float restitution;
    } entries[256]; /* 0x04 */
};

extern "C" {
extern System_825A46E0 *lbl_8323FD9C;
extern const hkClass lbl_8323BCE4;
extern const hkClass lbl_8323BB14;
MeshMaterial_825A46E0 *fn_82D41968(Shape_825A46E0 *shape, unsigned int key);
void fn_825A46E0(Materials_825A46E0 *table, Event_825A46E0 *event);
}

static HK_FORCE_INLINE Owner_825A46E0 *GetOwner(Body_825A46E0 *body)
{
    while (body->parent) {
        body = body->parent;
    }
    return (Owner_825A46E0 *)((char *)body + body->ownerOffset);
}

static HK_FORCE_INLINE bool HasProperty(Owner_825A46E0 *owner)
{
    for (int i = 0; i < owner->propertyCount; ++i) {
        if (owner->properties[i].key == 0x200a) {
            return true;
        }
    }
    return false;
}

void fn_825A46E0(Materials_825A46E0 *table, Event_825A46E0 *event)
{
    Owner_825A46E0 *ownerA = GetOwner(event->a);
    Owner_825A46E0 *ownerB = GetOwner(event->b);
    float frictionA = ownerA->friction;
    float restitutionA = ownerA->restitution;
    float frictionB = ownerB->friction;
    float restitutionB = ownerB->restitution;
    unsigned char idA = 0;
    unsigned char idB = 0;
    unsigned int flagsA = 0;
    unsigned int flagsB = 0;

    if (event->a->shape->type == 3) {
        System_825A46E0 *system = lbl_8323FD9C;

        if (StrCmp(system->GetRegistry()->GetClass(event->a->parent->shape)->getName(),
                   "hkpExtendedMeshShape") == 0) {
            Shape_825A46E0 *shape = event->a->parent->shape;

            if (StrCmp(system->GetRegistry()->GetClass(shape->child)->getName(), "hkpExtendedMeshShape") ==
                0) {
                MeshMaterial_825A46E0 *material = fn_82D41968(shape->child, event->a->key);

                idA = material->id;
                flagsA = material->flags;
            }
        }
        frictionA = table->entries[idA].friction;
        restitutionA = table->entries[idA].restitution;
    } else if (event->b->shape->type == 3) {
        System_825A46E0 *system = lbl_8323FD9C;

        if (system->GetRegistry()->GetClass(event->b->parent->shape) == &lbl_8323BCE4) {
            Shape_825A46E0 *shape = event->b->parent->shape;

            if (system->GetRegistry()->GetClass(shape->child) == &lbl_8323BB14) {
                MeshMaterial_825A46E0 *material = fn_82D41968(shape->child, event->b->key);

                idB = material->id;
                flagsB = material->flags;
            }
        }
        frictionB = table->entries[idB].friction;
        restitutionB = table->entries[idB].restitution;
    }

    int slipperyA = (bool)(frictionA == 0.0f);
    int slipperyB = (bool)(frictionB == 0.0f);
    int deadA = (bool)(restitutionA == 0.0f);
    int deadB = (bool)(restitutionB == 0.0f);

    if ((flagsA & 0x1000000) && !HasProperty(ownerB)) {
        event->disabled = 1;
        return;
    }
    if ((flagsB & 0x1000000) && !HasProperty(ownerA)) {
        event->disabled = 1;
        return;
    }
    if (flagsA & 0x2000000) {
        slipperyA = true;
    }
    if (flagsA & 0x8000800) {
        slipperyA = true;
        frictionA = 0.001f;
    }
    if (flagsB & 0x2000000) {
        slipperyB = true;
    }
    if (flagsB & 0x8000800) {
        slipperyB = true;
        frictionB = 0.001f;
    }
    if (flagsA & 0x800000) {
        deadA = true;
    }
    if (flagsB & 0x800000) {
        deadB = true;
    }

    float friction;

    if (slipperyA && !slipperyB) {
        friction = frictionA + 9.9999997e-06f;
    } else if (slipperyB && !slipperyA) {
        friction = frictionB + 9.9999997e-06f;
    } else {
        friction = (float)sqrt(frictionB * frictionA);
    }
    event->contact->friction = friction;

    int restitution;

    if (deadA && !deadB) {
        restitution = (int)(restitutionA * 128.0f + 0.00128f);
    } else if (deadB && !deadA) {
        restitution = (int)(restitutionB * 128.0f + 0.00128f);
    } else {
        restitution = (int)((float)sqrt(restitutionB * restitutionA) * 128.0f);
    }
    event->contact->restitution = restitution;
}
