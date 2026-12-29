typedef struct Format_82A40CF0 {
    unsigned int data[10];
} Format_82A40CF0;

typedef struct Device_82A40CF0 {
    unsigned short id[256];
    unsigned short name[256];
    unsigned int flags;
    Format_82A40CF0 format;
} Device_82A40CF0;

typedef struct Info_82A40CF0 {
    int index;
    unsigned int flags;
    unsigned short *id;
    unsigned short *name;
    Format_82A40CF0 format;
} Info_82A40CF0;

typedef struct Enumerator_82A40CF0 Enumerator_82A40CF0;

typedef struct Vtable_82A40CF0 {
    void *pad[4];
    int (*count)(Enumerator_82A40CF0 *, unsigned int *);
    int (*get)(Enumerator_82A40CF0 *, unsigned int, Info_82A40CF0 *);
} Vtable_82A40CF0;

struct Enumerator_82A40CF0 {
    Vtable_82A40CF0 *vt;
};

typedef struct Manager_82A40CF0 {
    char pad[0x98];
    unsigned int count;
    Device_82A40CF0 *devices;
    char padA0[0x10];
    Enumerator_82A40CF0 *enumerator;
} Manager_82A40CF0;

extern char lbl_83219D50[];
extern int fn_82A42808(Enumerator_82A40CF0 **);
extern void fn_82A4F4E0(void *);
extern void *fn_82A3FF60(void *, unsigned int, unsigned int, int);
extern void fn_8265C990(void *, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);

static __forceinline void CopyName(unsigned short *dst, const unsigned short *src)
{
    unsigned int left = 256;
    while (left && *src) {
        *dst++ = *src++;
        left--;
    }
    if (!left)
        dst--;
    *dst = 0;
}

static __forceinline int Init(Manager_82A40CF0 *self)
{
    int hr = 0;
    if (!self->enumerator)
        hr = fn_82A42808(&self->enumerator);
    return hr;
}

int fn_82A40CF0(Manager_82A40CF0 *self)
{
    int hr;
    unsigned int count;
    unsigned int i;
    Info_82A40CF0 info;
    Device_82A40CF0 temp;

    hr = Init(self);
    count = 0;
    if (hr >= 0)
        hr = self->enumerator->vt->count(self->enumerator, &count);
    if (hr >= 0 && self->count != count) {
        self->count = count;
        if (self->devices) {
            fn_82A4F4E0(self->devices);
            self->devices = 0;
        }
        self->devices = fn_82A3FF60(lbl_83219D50, self->count <= 0x3d5d00 ? self->count * sizeof(temp) : -1,
                                    0x20970001, 0);
        hr = self->devices ? 0 : 0x8007000e;
        for (i = 0; i < self->count && hr >= 0; i++) {
            hr = self->enumerator->vt->get(self->enumerator, i, &info);
            if (hr >= 0) {
                self->devices[i].flags = info.flags;
                self->devices[i].format = info.format;
                CopyName(self->devices[i].id, info.id);
                CopyName(self->devices[i].name, info.name);
                fn_8265C990(info.id, 0x20970000);
                fn_8265C990(info.name, 0x20970000);
            }
        }
        if (hr >= 0) {
            for (i = 1; i < self->count; i++) {
                if (self->devices[i].flags & 8) {
                    temp = self->devices[0];
                    self->devices[0] = self->devices[i];
                    self->devices[i] = temp;
                    break;
                }
            }
        }
    }
    if (hr < 0) {
        if (self->devices) {
            fn_82A4F4E0(self->devices);
            self->devices = 0;
        }
        self->count = 0;
    }
    return hr;
}
