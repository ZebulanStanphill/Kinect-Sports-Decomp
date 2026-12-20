typedef struct Target_8252C948 {
    unsigned char pad0[0x1a4];
    void *node; /* 0x1a4 */
} Target_8252C948;

typedef struct Instance_8252C948 {
    unsigned char pad0[0x14];
    void *handle; /* 0x14 */
} Instance_8252C948;

typedef struct Group_8252C948 {
    unsigned int count;       /* 0x00 */
    Target_8252C948 **first;  /* 0x04 */
    Target_8252C948 **second; /* 0x08 */
    unsigned char padc[0x18 - 0xc];
    Instance_8252C948 **instances; /* 0x18 */
    unsigned char pad1c[0x24 - 0x1c];
} Group_8252C948;

typedef struct Bindings_8252C948 {
    unsigned char pad0[0x10];
    Group_8252C948 groups[2]; /* 0x10, 0x34 */
} Bindings_8252C948;

typedef struct Scene_8252C948 {
    unsigned char pad0[0x8bc];
    Bindings_8252C948 bindings; /* 0x8bc */
} Scene_8252C948;

extern void *lbl_8320A898;
extern void fn_8263CBB0(void *a, unsigned int b, void *c, unsigned __int64 mask);
extern Instance_8252C948 *fn_8251F720(void *source, int flags);
extern void fn_82837D98(void *handle, int flags, void **out);
extern void fn_8251FA58(void *p);

static __forceinline void Rebind(Bindings_8252C948 *bindings, int k, void *source)
{
    Bindings_8252C948 *self2 = bindings;
    unsigned int i;
    Instance_8252C948 *instance;
    void *found;
    void *node;

    for (i = 0; i < self2->groups[k].count; i++) {
        instance = fn_8251F720(source, 0);
        fn_82837D98(instance->handle, 0, &found);
        node = found;
        if (node != 0) {
            if (self2->groups[k].first[i] != 0)
                self2->groups[k].first[i]->node = node;
            if (self2->groups[k].second[i] != 0)
                self2->groups[k].second[i]->node = node;
            if (self2->groups[k].instances[i] != 0)
                fn_8251FA58(self2->groups[k].instances[i]);
            self2->groups[k].instances[i] = instance;
        }
    }
}

static __forceinline int IsSet(unsigned int *value)
{
    if (value == 0)
        return 0;
    return *value != 0;
}

void fn_8252C948(Scene_8252C948 *self, unsigned int *source)
{
    Bindings_8252C948 *bindings = &self->bindings;

    if (bindings->groups[0].count == 0 && bindings->groups[1].count == 0)
        return;
    if (!IsSet(source))
        return;
    fn_8263CBB0(lbl_8320A898, 0xe, 0, 0x20000);
    Rebind(bindings, 0, source);
    Rebind(bindings, 1, source);
}
