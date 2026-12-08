typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float values[4];
} __vector4;

__vector4 __vsubfp(__vector4, __vector4);

typedef struct Target_8249DF58 {
    char pad[0x20];
    int slot;
} Target_8249DF58;

typedef struct Owner_8249DF58 {
    char pad[0x34];
    int disabled;
} Owner_8249DF58;

typedef struct Manager_8249DF58 {
    char pad[0x110];
    Owner_8249DF58 *owner;
} Manager_8249DF58;

typedef struct State_8249DF58 {
    char pad[4];
    Target_8249DF58 *first;
    Target_8249DF58 *second;
    Target_8249DF58 *primary;
    Target_8249DF58 *secondary;
    char pad2[8];
    int chooseClosest;
    char pad3[8];
    int initialized;
    char pad4[0x24];
    __vector4 firstPosition;
    __vector4 secondPosition;
    __vector4 positions[5];
    char pad5[4];
    int count;
    unsigned int mode;
    int slot;
    char pad6[0x1c];
    int active;
} State_8249DF58;

extern void *fn_8249ABC0(void);
extern void fn_8249E0C8(State_8249DF58 *);
extern void fn_8249E418(State_8249DF58 *);

static __forceinline float DistanceSquared(__vector4 offset)
{
    float x = offset.values[0];
    float z = offset.values[2];
    return z * z + x * x;
}

void fn_8249DF58(State_8249DF58 *self)
{
    Manager_8249DF58 *manager = fn_8249ABC0();
    if (manager->owner->disabled == 0) {
        if (self->initialized == 0) {
            fn_8249E418(self);
        }
        switch (self->mode) {
        case 0:
            break;
        case 1:
            if (self->count <= 1 || (self->first->slot < 0 && self->second->slot < 0)) {
                self->primary->slot = self->slot;
                self->secondary->slot = -1;
            } else if (self->chooseClosest != 0) {
                int slot = self->slot;
                Target_8249DF58 *other = self->first;
                Target_8249DF58 *chosen;
                __vector4 origin = self->positions[slot];
                __vector4 first = __vsubfp(self->firstPosition, origin);
                __vector4 second = __vsubfp(self->secondPosition, origin);
                chosen = other;
                if (DistanceSquared(first) >= DistanceSquared(second)) {
                    chosen = self->second;
                }
                if (chosen == self->first) {
                    other = self->second;
                }
                chosen->slot = slot;
                other->slot = -1;
            }
            self->active = 0;
            return;
        case 2:
            fn_8249E0C8(self);
            return;
        default:
            return;
        }
    }
    self->first->slot = -1;
    self->second->slot = -1;
    self->active = 0;
}
