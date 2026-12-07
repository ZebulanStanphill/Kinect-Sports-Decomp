typedef struct Entity_824932C0 {
    char pad0[0x284];
    int state; /* 0x284 */
    char pad288[0x2a8 - 0x288];
    float *curve; /* 0x2a8 */
    char pad2ac[0x2b4 - 0x2ac];
    int owner; /* 0x2b4 */
    char pad2b8[0x2d0 - 0x2b8];
    float blend; /* 0x2d0 */
} Entity_824932C0;

typedef struct Handle_824932C0 {
    Entity_824932C0 *obj;
    void *ref;
} Handle_824932C0;

typedef struct Range_824932C0 {
    Handle_824932C0 *begin;
    Handle_824932C0 *end;
} Range_824932C0;

typedef struct Group_824932C0 {
    char pad0[0x58];
    int owner;              /* 0x58 */
    Range_824932C0 **range; /* 0x5c */
    int dirty;              /* 0x60 */
} Group_824932C0;

typedef struct TuningData_831D3300 {
    char pad0[0xc8];
    float curve[4]; /* 0xc8 */
} TuningData_831D3300;

extern TuningData_831D3300 Tuning_831D3300;

extern void fn_822315A0(void *ref);
extern Entity_824932C0 **fn_82522588(Handle_824932C0 *out, Handle_824932C0 *it);

void fn_824932C0(Group_824932C0 *self)
{
    Range_824932C0 **range;
    int owner;
    Handle_824932C0 *it;
    Entity_824932C0 *entity;
    Handle_824932C0 handle;

    if (self->dirty != 0) {
        range = self->range;
        owner = self->owner;
        for (it = (*range)->begin; it != (*range)->end; it++) {
            entity = *fn_82522588(&handle, it);
            entity->blend = 0.0f;
            entity->curve = Tuning_831D3300.curve;
            entity->owner = owner;
            entity->state = 2;
            if (handle.ref != 0) {
                fn_822315A0(handle.ref);
            }
        }
        self->dirty = 0;
    }
}
