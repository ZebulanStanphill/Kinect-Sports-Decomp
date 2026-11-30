typedef struct Surface_824C1AD8 {
    int type; /* 0x00 */
    char pad04[0x28];
    int mode; /* 0x2c */
} Surface_824C1AD8;

typedef struct Input_824C1AD8 {
    char pad00[8];
    unsigned int id; /* 0x08 */
} Input_824C1AD8;

typedef struct Task_824C1AD8 {
    Surface_824C1AD8 *surface;
    Input_824C1AD8 *input;
    char pad08[0x18];
    float start; /* 0x20 */
    float end;   /* 0x24 */
    float time;  /* 0x28 */
    float value; /* 0x2c */
} Task_824C1AD8;

typedef struct Target_824C1AD8 Target_824C1AD8;

typedef struct TargetVtable_824C1AD8 {
    void *slot0;
    void (*prepare)(Target_824C1AD8 *self);
} TargetVtable_824C1AD8;

struct Target_824C1AD8 {
    TargetVtable_824C1AD8 *vtable;
    char pad04[0xc];
    char surface[4]; /* 0x10 */
};

typedef struct Resource_824C1AD8 {
    char pad00[0x18];
    Target_824C1AD8 *target;
} Resource_824C1AD8;

struct Manager_825138E0;

struct SharedRef_825138E0 {
    Resource_824C1AD8 *resource;
    void *reference;

    SharedRef_825138E0();
};

typedef struct Service_82511928 Service_82511928;
extern "C" {
extern Service_82511928 *lbl_83297810;
extern unsigned int lbl_83265A28;
extern Service_82511928 *fn_82511928(void);
extern SharedRef_825138E0 fn_825138E0(Manager_825138E0 *manager, unsigned int id);
extern void *fn_8251A108(void *destination, Surface_824C1AD8 *source);
extern void fn_822315A0(void *reference);
}

extern "C" void fn_824C1AD8(Task_824C1AD8 *self)
{
    float start = self->start;
    float end = self->end;
    float range;

    union {
        unsigned int bits;
        float value;
    } random;

    Service_82511928 *service;
    unsigned int id;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    range = end - start;
    self->time = 0.0f;
    self->value = range * (random.value - 1.0f) + start;
    self->surface->type = 2;
    self->surface->mode = 8;
    service = lbl_83297810;
    id = self->input->id;
    SharedRef_825138E0 ref =
        fn_825138E0((Manager_825138E0 *)(service != 0 ? lbl_83297810 : fn_82511928()), id);
    if (ref.resource != 0) {
        Target_824C1AD8 *target = ref.resource->target;
        Surface_824C1AD8 *surface = self->surface;

        target->vtable->prepare(target);
        fn_8251A108(target->surface, surface);
    }
    if (ref.reference != 0) {
        fn_822315A0(ref.reference);
    }
}
