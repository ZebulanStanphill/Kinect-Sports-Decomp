// hkpBreakOffPartsUtil::LimitContactImpulseUtil::contactPointAddedCallback, entered at its hkpCollisionListener
// base (this + 8); it keeps its fn_ name. It lowers the contact's maximum impulse byte from the shape key's entry.
#include "havok/hkBase.h"
#include "havok/hkUFloat8.h"

struct Body_82DEAB48 {
    void *shape;
    unsigned int shapeKey;
    void *motion;
    Body_82DEAB48 *parent;
};

struct Contact_82DEAB48 {
    char pad[0xe];
    unsigned char maxImpulse;
    unsigned char flags;
};

struct Entity_82DEAB48 {
    char pad[0x58];
    unsigned int first;
    unsigned int second;
    char pad2[0x3c];
    float inverseMass;
};

struct Event_82DEAB48 {
    Body_82DEAB48 *bodies[2];
    char pad[0x10];
    Contact_82DEAB48 *contact;
    char pad2[8];
    Entity_82DEAB48 *other;
};

struct Listener_82DEAB48 {
    char pad[8];
    unsigned int entity;
    hkUFloat8 maxImpulse;
    char pad2[7];
    int map[1];
};

extern "C" unsigned char fn_82CEA280(int *map, unsigned int key, int def);

extern "C" void fn_82DEAB48(Listener_82DEAB48 *self, Event_82DEAB48 *event)
{
    Body_82DEAB48 *child, *root, *p;
    unsigned int key;
    root = event->bodies[0];
    child = root;
    for (p = root->parent; p != 0; p = p->parent) {
        child = root;
        root = p;
    }
    key = child->shapeKey;
    if (self->entity + 0x10 != (unsigned int)root) {
        root = event->bodies[1];
        child = root;
        for (p = root->parent; p != 0; p = p->parent) {
            child = root;
            root = p;
        }
        key = child->shapeKey;
    }
    hkUFloat8 value;
    value.m_value = 0;
    if (key != 0xffffffff) value.m_value = fn_82CEA280(self->map, key, 0);
    if (value.m_value == 0) {
        value.m_value = self->maxImpulse.m_value;
        if (value.m_value == 0xff) return;
    }
    if (value.m_value != 0) {
        Entity_82DEAB48 *other = event->other;
        float factor = *(float *)((other->second ^ other->first ^ self->entity) + 0x9c);
        if (factor != 1.0f) {
            float scaled = lbl_82131F88[value.m_value] / factor;
            value = scaled;
            if (value.m_value == 0) value.m_value = 1;
        }
        Contact_82DEAB48 *contact = event->contact;
        if (contact->maxImpulse == 0 || value.m_value < contact->maxImpulse) {
            contact->maxImpulse = value.m_value;
            contact->flags &= 0xfd;
            if (other->first != self->entity) event->contact->flags |= 4;
            else event->contact->flags &= 0xfb;
        }
    }
}
