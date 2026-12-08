// Switches the body between its human-tracked and standing animation sets and rebuilds its tracker.

#include <string>

struct Animator_822E45A8;
struct Tracker_822E45A8;

struct Skeleton_822E45A8 {
    char pad000[0x170];
    int dirty; /* 0x170 */
    char pad174[0x8bc - 0x174];
    float speed; /* 0x8bc */
    int source;  /* 0x8c0 */
};

struct Owner_822E45A8 {
    char pad000[0x2f4];
    int active; /* 0x2f4 */
};

struct SharedPtr_822E45A8 {
    void *ptr;
    void *ref;
};

struct BinderData_822E45A8 {
    void *fn;
    Owner_822E45A8 *owner;
    int state[2];
};

struct Binder_822E45A8 {
    BinderData_822E45A8 data;

    __forceinline Binder_822E45A8(void *f, Owner_822E45A8 *o)
    {
        data.fn = f;
        data.owner = o;
    }

    __forceinline Binder_822E45A8(const Binder_822E45A8 &other) : data(other.data)
    {
    }
};

struct Body_822E45A8 {
    char pad000[0x14];
    Skeleton_822E45A8 *skeleton; /* 0x014 */
    char pad018[0x24 - 0x18];
    int tracked; /* 0x024 */
    char pad028[0x110 - 0x28];
    void *controller;          /* 0x110 */
    Animator_822E45A8 *animator; /* 0x114 */
    Owner_822E45A8 *owner;       /* 0x118 */
    char pad11c[0x1b4 - 0x11c];
    void *resource; /* 0x1b4 */
    char pad1b8[0x1bc - 0x1b8];
    void *sensor; /* 0x1bc */
    char pad1c0[0x214 - 0x1c0];
    int f214; /* 0x214 */
    char pad218[0x2c8 - 0x218];
    char tracker[0x2d4 - 0x2c8]; /* 0x2c8 */
    int ready;                   /* 0x2d4 */
};

extern "C" {
extern float lbl_831D14D8[];
void fn_822C8C08(Animator_822E45A8 *animator, const char *name);
void fn_822E53F8(Body_822E45A8 *body, const std::string &name);
void fn_822E5340(Body_822E45A8 *body, const std::string &name);
void fn_822E54B0(Body_822E45A8 *body);
void fn_822AF138(void *controller, int enable);
int fn_82397F88(void *sensor);
void *fn_8251F720(void **resource, int flags);
void fn_8251FA58(void *handle);
void fn_822B8560(void);
SharedPtr_822E45A8 *fn_822C1CA8(SharedPtr_822E45A8 *out, Binder_822E45A8 binder, int source, void *handle);
void fn_823F2E20(void *tracker, SharedPtr_822E45A8 *ptr);
void fn_822315A0(void *ref);
}

extern "C" void fn_822E45A8(Body_822E45A8 *self)
{
    float speed;
    Skeleton_822E45A8 *skeleton;
    void *handle;

    self->owner->active = 1;
    if (self->tracked != 0) {
        fn_822C8C08(self->animator, "idle_human");
        {
            std::string locomotion("locomotion_human");
            fn_822E53F8(self, locomotion);
        }
        {
            std::string idle("idle_human");
            fn_822E5340(self, idle);
        }
    } else {
        fn_822C8C08(self->animator, "warmup");
        {
            std::string locomotion("locomotion_standing");
            fn_822E53F8(self, locomotion);
        }
        {
            std::string idle("idle_standing");
            fn_822E5340(self, idle);
        }
    }
    fn_822E54B0(self);
    if (self->tracked != 0) {
        speed = lbl_831D14D8[1];
    } else {
        speed = lbl_831D14D8[2];
    }
    skeleton = self->skeleton;
    if (skeleton->speed != speed) {
        skeleton->speed = speed;
        skeleton->dirty = 0;
    }
    fn_822AF138(self->controller, 1);
    if (self->tracked == 0) {
        self->f214 = 0;
    }
    if (self->tracked != 0 && fn_82397F88(self->sensor) != 0 && self->resource != 0) {
        Owner_822E45A8 *owner = self->owner;
        SharedPtr_822E45A8 ptr;

        handle = fn_8251F720(&self->resource, 0);
        Binder_822E45A8 binder(fn_822B8560, owner);
        int source = self->skeleton->source;
        fn_823F2E20(self->tracker, fn_822C1CA8(&ptr, binder, source, handle));
        if (ptr.ref != 0) {
            fn_822315A0(ptr.ref);
        }
        if (handle != 0) {
            fn_8251FA58(handle);
        }
    }
    self->ready = 1;
}
