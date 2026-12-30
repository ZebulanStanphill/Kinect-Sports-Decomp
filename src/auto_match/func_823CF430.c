// Starts a throw for player `index`: counts it, records the throw kind, positions the camera,
// aims the ball, spawns a trail effect when the owner has one, and shows the HUD distance meter.

#include "xdk/vectorintrinsics.h"

typedef struct Rep_823CF430 Rep_823CF430;

typedef struct Ref_823CF430 {
    void *ptr;         /* 0x00 */
    Rep_823CF430 *rep; /* 0x04 */
} Ref_823CF430;

typedef struct Color_823CF430 {
    float r;
    float g;
    float b;
} Color_823CF430;

typedef struct Tuning_823CF430 {
    char pad0[0x74];
    int replayEnabled; /* 0x74 */
    char pad78[0x228 - 0x78];
    Color_823CF430 trailColor; /* 0x228 */
} Tuning_823CF430;

typedef struct Value_823CF430 {
    char pad0[0x24];
    int style; /* 0x24 */
} Value_823CF430;

typedef struct Entry_823CF430 {
    void **items; /* 0x00 */
    char pad4[0xc];
    unsigned int current; /* 0x10 */
} Entry_823CF430;

typedef struct Table_823CF430 {
    Entry_823CF430 **entries;
} Table_823CF430;

typedef struct List_823CF430 {
    void **begin; /* 0x00 */
    void **end;   /* 0x04 */
} List_823CF430;

typedef struct Counter_823CF430 {
    int throws; /* 0x00 */
    char pad4[0x80];
} Counter_823CF430;

typedef struct Params_823CF430 {
    __vector4 origin; /* 0x00 */
    char pad10[0x10];
    __vector4 target; /* 0x20 */
    char pad30[5];
    unsigned char noAim; /* 0x35 */
    char pad36[2];
    int kind;  /* 0x38 */
    int power; /* 0x3c */
} Params_823CF430;

typedef struct TaskList_823CF430 {
    int a, b, c, d, e;
} TaskList_823CF430;

typedef struct Trail_823CF430 {
    const void *vt;         /* 0x00 */
    TaskList_823CF430 list; /* 0x04 */
    int pad18;
    int first;            /* 0x1c */
    int last;             /* 0x20 */
    Color_823CF430 color; /* 0x24 */
    int visible;          /* 0x30 */
    int pad34[2];
    int head;    /* 0x3c */
    int tail;    /* 0x40 */
    void *owner; /* 0x44 */
} Trail_823CF430;

typedef struct Effects_823CF430 {
    char pad0[0x50];
    int trails; /* 0x50 */
} Effects_823CF430;

typedef struct Self_823CF430 Self_823CF430;

typedef struct SelfVtbl_823CF430 {
    void *slots[50];
    int (*isActive)(Self_823CF430 *self); /* 0xc8 */
} SelfVtbl_823CF430;

struct Self_823CF430 {
    SelfVtbl_823CF430 *vt; /* 0x00 */
    int pad4;
    Table_823CF430 *table; /* 0x08 */
    char padc[0x20 - 0xc];
    List_823CF430 **lists; /* 0x20 */
    char pad24[0x54 - 0x24];
    int stage; /* 0x54 */
    char pad58[0x94 - 0x58];
    Effects_823CF430 *effects; /* 0x94 */
    char pad98[0x41c - 0x98];
    int shotMode;   /* 0x41c */
    int shotIndex;  /* 0x420 */
    int shotKey;    /* 0x424 */
    float shotTime; /* 0x428 */
    char pad42c[0x48c - 0x42c];
    int style;  /* 0x48c */
    int power;  /* 0x490 */
    int kind;   /* 0x494 */
    int stage2; /* 0x498 */
    char pad49c[0x4b0 - 0x49c];
    void *hud; /* 0x4b0 */
    char pad4b4[0x4bc - 0x4b4];
    Counter_823CF430 *counters; /* 0x4bc */
    void *replay;               /* 0x4c0 */
    char pad4c4[0xe10 - 0x4c4];
    void *camera; /* 0xe10 */
    char pade14[0xe6c - 0xe14];
    int trailActive; /* 0xe6c */
};

extern Tuning_823CF430 lbl_831D18A8;
extern const unsigned int lbl_821BEBF4[];

extern void fn_823E6910(Self_823CF430 *self, void *arg);
extern Value_823CF430 *fn_822ABA88(void *obj, int key);
extern void fn_824FE498(void *camera, __vector4 position);
extern void fn_823693A0(Self_823CF430 *self, Value_823CF430 *value);
extern void fn_823D8598(__vector4 *out, Self_823CF430 *self, int key, int index, Params_823CF430 *params);
extern void fn_8236A360(Self_823CF430 *self, int mode, __vector4 position, __vector4 target);
extern void fn_8236A258(Self_823CF430 *self, __vector4 velocity, int force);
extern void fn_824FFDC8(void *camera, int axis, int flag);
extern void *fn_8248F890(unsigned int size);
extern void fn_82359070(Self_823CF430 *self, Trail_823CF430 *trail);
extern void fn_823DBB58(void *hud);
extern int fn_824CD030(void *obj);
extern Ref_823CF430 *fn_82368750(Ref_823CF430 *out, Self_823CF430 *self, int other);
extern void fn_823DB548(void *hud, Ref_823CF430 *ref, __vector4 a, __vector4 b, float x, float y, float z);
extern void fn_822315A0(Rep_823CF430 *rep);

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

static __forceinline void InitList(TaskList_823CF430 *list)
{
    list->a = 0;
    list->b = 0;
    list->c = 0;
    list->d = 0;
    list->e = 0;
}

static __forceinline Trail_823CF430 *Trail_Init(void *memory, void *owner, float r, float g, float b)
{
    Trail_823CF430 *trail = memory;
    InitList(&trail->list);
    trail->color.r = r;
    trail->color.g = g;
    trail->first = -1;
    trail->color.b = b;
    trail->last = -1;
    trail->visible = 1;
    trail->vt = lbl_821BEBF4;
    trail->head = 0;
    trail->tail = 0;
    trail->owner = owner;
    return trail;
}

static __forceinline unsigned int Size(List_823CF430 *list)
{
    return list->end - list->begin;
}

static __forceinline Value_823CF430 *CurrentValue(Self_823CF430 *self, int index, int key)
{
    Entry_823CF430 *entry = self->table->entries[index];
    void **items = entry->items;

    return fn_822ABA88(items[entry->current], key);
}

void fn_823CF430(Self_823CF430 *self, int key, int index, Params_823CF430 *params, void *arg,
                 __vector4 position)
{
    Tuning_823CF430 *tuning;
    Trail_823CF430 *trail;
    void *mem;
    Effects_823CF430 *effects;
    List_823CF430 *list;
    void *camera;
    int trails;
    int mode;
    int other;
    Counter_823CF430 *counters;
    Value_823CF430 *value;

    counters = self->counters;
    counters[index].throws++;
    if (self->replay == 0) {
        fn_823E6910(self, arg);
    }
    value = CurrentValue(self, index, key);
    self->style = value->style;
    self->power = params->power;
    self->kind = params->kind;
    self->stage2 = self->stage;
    fn_824FE498(self->camera, position);
    fn_823693A0(self, CurrentValue(self, index, key));
    {
        __vector4 aim;
        __vector4 target;

        fn_823D8598(&aim, self, key, index, params);
        tuning = &lbl_831D18A8;
        if ((params->kind == 14 || params->kind == 12) && tuning->replayEnabled != 0) {
            mode = 6;
        } else {
            mode = 2;
        }
        target = aim;
        fn_8236A360(self, mode, position, target);
        if (params->noAim == 0) {
            fn_8236A258(self, target, params->kind == 14 || params->kind == 12);
        }
    }
    camera = self->camera;
    if (camera != 0) {
        fn_824FFDC8(camera, 0, 0);
        fn_824FFDC8(camera, 1, 0);
        fn_824FFDC8(self->camera, 1, 1);
    }
    mode = 2;
    switch (params->kind) {
    case 12:
        mode = 8;
        break;
    case 13:
        mode = 9;
        break;
    case 14:
        mode = 6;
        break;
    case 15:
        mode = 7;
        break;
    }
    if (mode != self->shotMode || index != self->shotIndex || key != self->shotIndex) {
        self->shotTime = 0.0f;
        self->shotMode = mode;
        self->shotIndex = index;
        self->shotKey = key;
    }
    effects = self->effects;
    trails = effects != 0 ? effects->trails : 0;
    if (trails != 0) {
        mem = fn_8248F890(sizeof(Trail_823CF430));
        if (mem != 0) {
            trail = Trail_Init(mem, self, tuning->trailColor.r, tuning->trailColor.g, tuning->trailColor.b);
        } else {
            trail = 0;
        }
        fn_82359070(self, trail);
        self->trailActive = 1;
    }
    if (self->vt->isActive(self) == 0 && index == 0) {
        fn_823DBB58(self->hud);
    }
    list = self->lists[index];
    if (Size(list) > 0 && list->begin[0] != 0) {
        void *first;

        other = index == 0;
        list = self->lists[other];
        if (Size(list) > 0 && (first = list->begin[0]) != 0 && fn_824CD030(first) != 0) {
            Ref_823CF430 ref;
            Ref_823CF430 *result;
            __vector4 end;
            __vector4 zero;
            float originLength;
            float endLength;
            float ratio;
            void *hud;

            end = params->target;
            originLength = Length3(params->origin).x;
            endLength = Length3(__vsubfp(end, position)).x;
            if (originLength > 0.01f && endLength > 0.01f) {
                ratio = endLength / originLength;
            } else {
                ratio = 0.5f;
            }
            zero = __VMXGetReg(75);
            result = fn_82368750(&ref, self, other);
            hud = self->hud;
            if (hud != 0) {
                fn_823DB548(hud, result, end, zero, 0.0f, 0.0f, ratio);
            }
            if (result->rep != 0) {
                fn_822315A0(result->rep);
            }
        }
    }
}
