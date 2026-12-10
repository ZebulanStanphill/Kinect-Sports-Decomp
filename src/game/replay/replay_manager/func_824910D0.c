typedef struct Object_824910D0 Object_824910D0;

struct Object_824910D0 {
    void (**vtable)(Object_824910D0 *, int);
};

typedef struct ObjectVector_824910D0 {
    Object_824910D0 **first;
    Object_824910D0 **last;
    Object_824910D0 **end;
} ObjectVector_824910D0;

typedef struct Range_824910D0 {
    int begin;
    int end;
} Range_824910D0;

typedef struct RangeVector_824910D0 {
    Range_824910D0 *first;
    Range_824910D0 *last;
    Range_824910D0 *end;
} RangeVector_824910D0;

typedef struct Holder_824910D0 {
    int pad0;
    void *buffer; /* 0x04 */
} Holder_824910D0;

typedef struct Manager_824910D0 {
    int pad0;
    RangeVector_824910D0 ranges; /* 0x04 */
    char pad10[0x1c - 0x10];
    Object_824910D0 *recorder;   /* 0x1c */
    ObjectVector_824910D0 clips; /* 0x20 */
    char pad2c[0x54 - 0x2c];
    float timeScale; /* 0x54 */
    int pad58;
    Holder_824910D0 *holder; /* 0x5c */
    int traced60;            /* 0x60 */
    int traced64;            /* 0x64 */
} Manager_824910D0;

typedef struct Clock_824910D0 {
    char pad0[0x820];
    float timeScale; /* 0x820 */
} Clock_824910D0;

typedef struct System_824910D0 {
    int pad0;
    Clock_824910D0 *clock; /* 0x04 */
} System_824910D0;

typedef void (*TraceFn_824910D0)(const char *, const char *, int);

typedef struct Hooks_824910D0 {
    int pad0[2];
    TraceFn_824910D0 traceFn; /* 0x08 */
    int padc[9];
} Hooks_824910D0;

extern void fn_822315A0(void *memory);
extern void fn_8248F8E8(void *memory);
extern void fn_8265CA20(void *memory);
extern void *memmove(void *dst, const void *src, unsigned int n);

extern float lbl_821CA45C[];
extern System_824910D0 *lbl_832960A0[];
extern Hooks_824910D0 lbl_83276774;

#define MANAGER_FUNCTION "olympus::replay::Manager::~Manager"
#define MANAGER_FILE "D:\\Work\\Incubation\\Olympus_Testing\\Incubation\\game\\replay\\replay_manager.cpp"

static __forceinline Clock_824910D0 *GetClock(void)
{
    return lbl_832960A0[59] != 0 ? lbl_832960A0[59]->clock : 0;
}

static __forceinline void Trace(const char *function, const char *file, int line)
{
    if (lbl_83276774.traceFn != 0) {
        lbl_83276774.traceFn(function, file, line);
    }
}

static __forceinline Object_824910D0 **EraseObject(ObjectVector_824910D0 *v, Object_824910D0 **where)
{
    Object_824910D0 **next = where + 1;

    memmove(where, next, (v->last - next) * sizeof(Object_824910D0 *));
    v->last = v->last - 1;
    return where;
}

static __forceinline void TidyObjects(ObjectVector_824910D0 *v)
{
    if (v->first != 0) {
        fn_8248F8E8(v->first);
    }
    v->last = 0;
    v->end = 0;
    v->first = 0;
}

static __forceinline void TidyRanges(RangeVector_824910D0 *v)
{
    if (v->first != 0) {
        Range_824910D0 *range;

        for (range = v->first; range != v->last; range++) {
        }
        fn_8248F8E8(v->first);
    }
    v->first = 0;
    v->last = 0;
    v->end = 0;
}

void fn_824910D0(Manager_824910D0 *self)
{
    float timeScale;
    Holder_824910D0 *holder;
    Object_824910D0 **it;
    Object_824910D0 *object;

    timeScale = lbl_821CA45C[1];
    self->timeScale = timeScale;
    GetClock()->timeScale = timeScale;

    holder = self->holder;
    if (holder != 0) {
        if (holder->buffer != 0) {
            fn_822315A0(holder->buffer);
        }
        fn_8265CA20(holder);
    }
    self->holder = 0;

    if (self->traced60 != 0) {
        Trace(MANAGER_FUNCTION, MANAGER_FILE, 0x5a8);
        self->traced60 = 0;
    }
    if (self->traced64 != 0) {
        Trace(MANAGER_FUNCTION, MANAGER_FILE, 0x5ae);
        self->traced64 = 0;
    }

    it = self->clips.first;
    while (it != self->clips.last) {
        object = *it;
        if (object != 0) {
            object->vtable[0](object, 1);
        }
        it = EraseObject(&self->clips, it);
    }

    object = self->recorder;
    if (object != 0) {
        object->vtable[0](object, 1);
        self->recorder = 0;
    }

    TidyObjects(&self->clips);
    TidyRanges(&self->ranges);
}
