typedef struct Entry_82375E60 {
    char pad0[0x20];
    float f20;
} Entry_82375E60;

typedef struct Side_82375E60 {
    Entry_82375E60 **entries;
    char pad4[0xc];
    int current;
} Side_82375E60;

typedef struct Sides_82375E60 {
    Side_82375E60 **pair;
} Sides_82375E60;

typedef struct Config_82375E60 {
    char pad0[0x154];
    int f154;
    unsigned int f158;
    unsigned int f15c;
    int f160;
} Config_82375E60;

typedef struct Delegate_82375E60 {
    const void *vtbl;
    char pad4[0xc];
    struct Delegate_82375E60 *impl;
} Delegate_82375E60;

typedef struct Object_82375E60 Object_82375E60;

typedef struct ObjectVtbl_82375E60 {
    void *slots[6];
    void (*Start)(Object_82375E60 *self);
} ObjectVtbl_82375E60;

struct Object_82375E60 {
    ObjectVtbl_82375E60 *vtbl;
};

typedef struct Handle_82375E60 {
    Object_82375E60 *object;
    void *ref;
} Handle_82375E60;

typedef struct Self_82375E60 {
    char pad0[8];
    Sides_82375E60 *sides;
    char padc[0x40 - 0xc];
    char f40[0x14];
    int f54;
    char pad58[0x1e4 - 0x58];
    int f1e4;
    int f1e8;
    int f1ec;
    int f1f0;
    int f1f4;
    char pad1f8[0x210 - 0x1f8];
    float f210;
    char pad214[4];
    int f218;
    char pad21c[0x260 - 0x21c];
    Config_82375E60 *config;
    int f264;
    int f268;
    int f26c;
    char pad270[0x664 - 0x270];
    void *f664;
    char pad668[0x7dc - 0x668];
    void *f7dc;
    char pad7e0[0x9fc - 0x7e0];
    int f9fc;
} Self_82375E60;

extern unsigned int lbl_83265A28;
extern const char lbl_821B37CC[];
extern void fn_82373B70(Self_82375E60 *self);
extern void fn_82373840(Self_82375E60 *self);
extern void fn_822AEA70(Sides_82375E60 *sides, Delegate_82375E60 *delegate);
extern void XMemSet(void *dst, int value, unsigned int size);
extern void fn_823759C8(Self_82375E60 *self, int arg);
extern void fn_82359DB8(Handle_82375E60 *out, void *key, int arg);
extern void fn_82359698(Self_82375E60 *self, int arg);
extern void fn_823807F0(void *target, int arg);
extern void fn_822315A0(void *ref);

static __forceinline unsigned int Pick_82375E60(unsigned int count)
{
    if (count < 2)
        return count;
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    return (int)lbl_83265A28 > 0;
}

void fn_82375E60(Self_82375E60 *self)
{
    Side_82375E60 *side;
    Delegate_82375E60 delegate;
    Handle_82375E60 handle;
    int *homeFlag = &self->f1e4;

    side = self->sides->pair[0];
    side->entries[side->current]->f20 = 0.0f;
    side = self->sides->pair[1];
    side->entries[side->current]->f20 = 0.0f;
    fn_82373B70(self);
    self->f218 = self->config->f154;
    self->f264 = 0;
    self->f268 = 0;
    self->f26c = 0;
    *homeFlag = Pick_82375E60(self->config->f158) != 0;
    if (self->config->f15c >= 2) {
        lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
        self->f1e8 = (int)lbl_83265A28 > 0;
    } else {
        self->f1e8 = self->config->f15c;
    }
    self->f1ec = self->config->f160;
    self->f1f0 = 8;
    self->f1f4 = -1;
    self->f210 = 0.0f;
    fn_82373840(self);
    delegate.vtbl = lbl_821B37CC;
    delegate.impl = &delegate;
    fn_822AEA70(self->sides, &delegate);
    XMemSet(self->f7dc, 0, 0x30);
    fn_823759C8(self, *homeFlag);
    fn_82359DB8(&handle, self->f40, self->f54);
    if (handle.object != 0)
        handle.object->vtbl->Start(handle.object);
    fn_82359698(self, 1);
    if (self->f9fc == 0) {
        fn_823807F0(self->f664, 0x12);
        self->f9fc = 1;
    }
    if (handle.ref != 0)
        fn_822315A0(handle.ref);
}
