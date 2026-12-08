typedef struct PtrArray_82609918 {
    void **data;
    int size;
    int capacityAndFlags;
} PtrArray_82609918;

typedef struct Group_82609918 {
    char pad0[0x8];
    PtrArray_82609918 actions;     /* 0x08 */
    PtrArray_82609918 entities;    /* 0x14 */
    PtrArray_82609918 constraints; /* 0x20 */
    PtrArray_82609918 phantoms;    /* 0x2c */
} Group_82609918;

typedef struct Scene_82609918 {
    char pad0[0x8];
    void *world; /* 0x08 */
} Scene_82609918;

/* hkResult-like status; the user-declared constructor makes it a hidden-pointer return. */
struct Result_82609918 {
    unsigned char value;

    Result_82609918(unsigned char v) : value(v)
    {
    }
};

extern "C" Result_82609918 fn_82D890C8(void *world, void *entity);
extern "C" void fn_82D891F0(void *world, void *constraint);
extern "C" void fn_8253D5A0(Scene_82609918 *scene, int arg, void *action);
extern "C" void fn_82D86660(void *world, void **phantoms, int count);
extern "C" void fn_82D82E28(void *world, void *phantom);

static __forceinline int IndexOf(const PtrArray_82609918 *array, const void *value)
{
    int i;

    for (i = 0; i < array->size; i++) {
        if (array->data[i] == value) {
            return i;
        }
    }
    return -1;
}

extern "C" void fn_82609918(Group_82609918 *group, Scene_82609918 *scene, int arg)
{
    void *world = scene->world;
    int i;

    for (i = 0; i < group->entities.size; i++) {
        if (group->entities.data[i] != 0) {
            fn_82D890C8(world, group->entities.data[i]);
        }
    }
    for (i = 0; i < group->constraints.size; i++) {
        if (group->constraints.data[i] != 0) {
            fn_82D891F0(world, group->constraints.data[i]);
        }
    }
    for (i = 0; i < group->actions.size; i++) {
        if (group->actions.data[i] != 0) {
            fn_8253D5A0(scene, arg, group->actions.data[i]);
        }
    }
    if (IndexOf(&group->phantoms, 0) == -1) {
        fn_82D86660(world, group->phantoms.data, group->phantoms.size);
    } else {
        for (i = 0; i < group->phantoms.size; i++) {
            if (group->phantoms.data[i] != 0) {
                fn_82D82E28(world, group->phantoms.data[i]);
            }
        }
    }
}
