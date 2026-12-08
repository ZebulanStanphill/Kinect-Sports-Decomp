#include <string.h>
#include "xdk/vectorintrinsics.h"
#include "havok/hkpAabbPhantom.h"
#include "havok/hkpRigidBody.h"

struct PhantomList_8253EE18 {
    hkpAabbPhantom **begin;
    hkpAabbPhantom **end;
};

struct Physics_8253EE18 {
    char pad00[8];
    hkpWorld *world;
    char pad0C[0xbc];
    PhantomList_8253EE18 phantoms;
};

struct Scene_8253EE18 {
    char pad00[0x1f0];
    Physics_8253EE18 physics;
};

struct ContactRange_8253EE18 {
    hkpRigidBody **begin;
    hkpRigidBody **end;
};

struct ContactList_8253EE18 {
    char pad[0x138];
    ContactRange_8253EE18 range;
};

struct Collision_8253EE18 {
    hkpRigidBody *body;
    char pad04[0x5c];
    int active;
    hkpAabbPhantom *phantom;
};

struct Object_8253EE18 {
    char pad00[0x4c];
    Scene_8253EE18 *scene;
    char pad50[0x358];
    ContactList_8253EE18 *contacts;
    char pad3AC[0x414];
    Collision_8253EE18 collision;
};

extern "C" {
void fn_8253D448(Physics_8253EE18 *, int);
void fn_8255DB38(Object_8253EE18 *, hkVector4 *, hkVector4 *);
void fn_8251E530(PhantomList_8253EE18 *, hkpAabbPhantom **);
void fn_82D82E28(hkpWorld *);
}

extern "C" void fn_8253EE18(Object_8253EE18 *self)
{
    Collision_8253EE18 *collision = &self->collision;
    if (collision->active == 0 || self->scene == 0 || self->contacts == 0 || collision->body == 0) {
        return;
    }

    ContactList_8253EE18 *contacts = self->contacts;
    Physics_8253EE18 *physics = &self->scene->physics;
    hkVector4 min;
    hkVector4 max;
    hkAabb bounds;
    fn_8253D448(physics, 12);
    fn_8255DB38(self, &min, &max);
    bounds.m_min = min;
    bounds.m_max = max;
    collision->phantom->setAabb(bounds);

    ContactRange_8253EE18 *range = &contacts->range;
    const hkArray<hkpCollidable *> *overlaps = &collision->phantom->m_overlappingCollidables;
    hkpRigidBody **contact = range->begin;
    if (contact != range->end) {
        hkpRigidBody **next = contact + 1;
        do {
            bool found = false;
            int count = overlaps->getSize();
            if (count > 0) {
                hkpRigidBody *wanted = *contact;
                hkpCollidable *const *overlap = overlaps->m_data;
                int i = 0;
                do {
                    const hkpCollidable *root = (*overlap)->getRootCollidable();
                    const void *owner = root->getType() == hkpWorldObject::BROAD_PHASE_ENTITY
                                            ? root->getOwner()
                                            : 0;
                    if (owner == wanted) {
                        found = true;
                        break;
                    }
                    ++overlap;
                    ++i;
                } while (i < count);
            }
            if (!found) {
                memmove(contact, next, (range->end - next) * sizeof(*next));
                --range->end;
            } else {
                ++contact;
                ++next;
            }
        } while (contact != range->end);
    }

    if (range->begin == range->end) {
        PhantomList_8253EE18 *phantoms = &physics->phantoms;
        hkpAabbPhantom *phantom = collision->phantom;
        for (hkpAabbPhantom **entry = phantoms->begin; entry < phantoms->end; ++entry) {
            if (*entry == phantom) {
                fn_8251E530(phantoms, entry);
                goto release;
            }
        }
        if (phantom->m_world != 0) {
            fn_82D82E28(physics->world);
        }
    release:
        fn_82CE4118(collision->phantom);
        collision->phantom = 0;
        collision->active = 0;
    }
}
