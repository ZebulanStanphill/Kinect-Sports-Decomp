#include "xdk/vectorintrinsics.h"

typedef struct Float3_8247CAF0 {
    float x, y, z;
} Float3_8247CAF0;

typedef struct Entry_8247CAF0 {
    char pad0[0x40];
    int id; /* 0x40 */
} Entry_8247CAF0;

typedef struct Node_8247CAF0 {
    struct Node_8247CAF0 *next; /* 0x0 */
    struct Node_8247CAF0 *prev; /* 0x4 */
    Entry_8247CAF0 *entry;      /* 0x8 */
} Node_8247CAF0;

typedef struct Manager_8247CAF0 {
    Node_8247CAF0 *head; /* 0x0 */
} Manager_8247CAF0;

typedef struct Primary_8247CAF0 {
    char pad0[0x2b4];
    int dirtyA; /* 0x2b4 */
    int dirtyB; /* 0x2b8 */
    char pad2bc[0x10];
    Manager_8247CAF0 *mgr; /* 0x2cc */
    char pad2d0[0xb0];
    void *sub; /* 0x380 */
} Primary_8247CAF0;

typedef struct Secondary_8247CAF0 {
    char pad0[0x80];
    void *mgr; /* 0x80 */
} Secondary_8247CAF0;

typedef struct Self_8247CAF0 {
    char pad0[0x44];
    Primary_8247CAF0 *primary;     /* 0x44 */
    Secondary_8247CAF0 *secondary; /* 0x48 */
} Self_8247CAF0;

typedef struct DebugConfig_8247CAF0 {
    char pad0[0x18];
    int enabled;            /* 0x18 */
    Float3_8247CAF0 pos[3]; /* 0x1c, 0x28, 0x34 */
    Float3_8247CAF0 extra;  /* 0x40 */
    float scale[3];         /* 0x4c, 0x50, 0x54 */
    float extraScale;       /* 0x58 */
} DebugConfig_8247CAF0;

extern DebugConfig_8247CAF0 lbl_831D3CF0;

void fn_82266158(Entry_8247CAF0 *entry, __vector4 pos);
void fn_82267E00(Manager_8247CAF0 *mgr, int id, float value);
void fn_8228C1B8(Secondary_8247CAF0 *sec, float value, __vector4 pos);
void fn_82269440(Primary_8247CAF0 *primary);
void fn_82284B08(void *sub, float dt);
void fn_82267890(void *mgr, float dt);

static __forceinline __vector4 LoadFloat3(const Float3_8247CAF0 *src)
{
    __vector4 vl = __lvlx(src, 0);
    __vector4 vr = __lvrx(src, 12);
    __vector4 mask = __VMXGetReg(67);
    __vector4 zero = __VMXGetReg(77);

    vr = __vsldoi(vr, vr, 4);
    return __vsel(__vor(vl, vr), zero, mask);
}

static __forceinline Entry_8247CAF0 *FindEntry(Manager_8247CAF0 *mgr, int id)
{
    Node_8247CAF0 *node = mgr->head->next;

    while (node != mgr->head) {
        if (node->entry->id == id) {
            return node->entry;
        }
        node = node->next;
    }
    return 0;
}

static __forceinline void SetEntryPos(Manager_8247CAF0 *mgr, int id, const Float3_8247CAF0 *posSrc)
{
    __vector4 pos = LoadFloat3(posSrc);
    Entry_8247CAF0 *entry = FindEntry(mgr, id);

    if (entry != 0) {
        fn_82266158(entry, pos);
    }
}

void fn_8247CAF0(Self_8247CAF0 *self, float dt)
{
    if (self->primary != 0) {
        DebugConfig_8247CAF0 *cfg = &lbl_831D3CF0;

        if (cfg->enabled != 0) {
            SetEntryPos(self->primary->mgr, 0, &cfg->pos[0]);
            SetEntryPos(self->primary->mgr, 1, &cfg->pos[1]);
            SetEntryPos(self->primary->mgr, 2, &cfg->pos[2]);
            fn_82267E00(self->primary->mgr, 0, cfg->scale[0]);
            fn_82267E00(self->primary->mgr, 1, cfg->scale[1]);
            fn_82267E00(self->primary->mgr, 2, cfg->scale[2]);
            fn_8228C1B8(self->secondary, cfg->extraScale, LoadFloat3(&cfg->extra));
        }
        {
            Primary_8247CAF0 *primary = self->primary;

            if (primary->dirtyA != 0 || primary->dirtyB != 0) {
                fn_82269440(primary);
            }
            if (primary->sub != 0) {
                fn_82284B08(primary->sub, dt);
            }
            fn_82267890(primary->mgr, dt);
        }
    }
    if (self->secondary != 0) {
        fn_82267890(self->secondary->mgr, dt);
    }
}
