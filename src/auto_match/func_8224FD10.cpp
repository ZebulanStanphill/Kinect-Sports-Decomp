typedef struct Surface_8224FD10 {
    int type; /* 0x00 */
    char pad04[0x28];
    int mode; /* 0x2c */
} Surface_8224FD10;

typedef struct Input_8224FD10 {
    char pad00[8];
    unsigned int id; /* 0x08 */
} Input_8224FD10;

typedef struct Task_8224FD10 {
    char pad00[0x28];
    Surface_8224FD10 *surface;
    Input_8224FD10 *input;
    char pad30[0x14];
    float start; /* 0x44 */
    float end;   /* 0x48 */
    float time;  /* 0x4c */
    float value; /* 0x50 */
} Task_8224FD10;

typedef struct Target_8224FD10 Target_8224FD10;

typedef struct TargetVtable_8224FD10 {
    void *slot0;
    void (*prepare)(Target_8224FD10 *self);
} TargetVtable_8224FD10;

struct Target_8224FD10 {
    TargetVtable_8224FD10 *vtable;
    char pad04[0xc];
    char surface[4]; /* 0x10 */
};

typedef struct Resource_8224FD10 {
    char pad00[0x18];
    Target_8224FD10 *target;
} Resource_8224FD10;

struct Manager_825138E0;

struct SharedRef_825138E0 {
    Resource_8224FD10 *resource;
    void *reference;

    SharedRef_825138E0();
};

typedef struct Service_82511928 Service_82511928;
extern "C" {
extern Service_82511928 *lbl_83297810;
extern unsigned int lbl_83265A28;
extern Service_82511928 *fn_82511928(void);
extern SharedRef_825138E0 fn_825138E0(Manager_825138E0 *manager, unsigned int id);
extern void *fn_8251A108(void *destination, Surface_8224FD10 *source);
extern void fn_822315A0(void *reference);
}

extern "C" void fn_8224FD10(Task_8224FD10 *self)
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
        Target_8224FD10 *target = ref.resource->target;
        Surface_8224FD10 *surface = self->surface;

        target->vtable->prepare(target);
        fn_8251A108(target->surface, surface);
    }
    if (ref.reference != 0) {
        fn_822315A0(ref.reference);
    }
}
