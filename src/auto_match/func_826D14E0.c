typedef struct Event_826D14E0 {
    int id;
    int key;
    unsigned short ascii;
    unsigned char w;
    signed char idx;
    unsigned char pad1;
    unsigned char pad2;
} Event_826D14E0;

typedef struct Movie_826D14E0 {
    char pad0[0xa2c];
    char queue[0x6c];
    char field_a98[0x68];
    unsigned int flags;
} Movie_826D14E0;

typedef struct Obj_826D14E0 Obj_826D14E0;

typedef struct ObjVtbl_826D14E0 {
    void *slots[16];
    Movie_826D14E0 *(*GetMovie)(Obj_826D14E0 *self);
} ObjVtbl_826D14E0;

struct Obj_826D14E0 {
    ObjVtbl_826D14E0 *vtbl;
    int refCount;
    char pad8[0x66 - 0x8];
    unsigned char flags66;
    char pad67[0x8c - 0x67];
    unsigned int padBits : 19;
    unsigned int bit12 : 1;
    unsigned int padBits2 : 12;
    char pad90[0xa0 - 0x90];
    Movie_826D14E0 *movie;
    int padA4;
    char field_a8[4];
};

typedef struct Action_826D14E0 {
    int pad0;
    int kind;
    Obj_826D14E0 *target;
    void *extra;
    Event_826D14E0 event;
} Action_826D14E0;

extern void fn_8269B8B8(Obj_826D14E0 *self, Movie_826D14E0 *movie);
extern int fn_826C86D8(Obj_826D14E0 *self);
extern void fn_826D03A0(void *field, int idx);
extern unsigned char fn_8269A0B0(void *field);
extern unsigned char fn_826C7758(Obj_826D14E0 *self, Event_826D14E0 *ev);
extern Action_826D14E0 *fn_82700248(void *queue, int kind);
extern void fn_8267C498(void *obj);

static __forceinline void InitEvent(Event_826D14E0 *ev, int id)
{
    ev->id = id;
    ev->key = 0;
    ev->ascii = 0;
    ev->w = 0;
    ev->idx = -1;
    ev->pad1 = 0;
    ev->pad2 = 0;
}

static __forceinline void AssignRef(void **slot, void *obj)
{
    if (*slot != 0) {
        fn_8267C498(*slot);
    }
    *slot = obj;
}

static __forceinline void SetAction(Action_826D14E0 *action, Obj_826D14E0 *target, Event_826D14E0 ev)
{
    action->kind = 2;
    target->refCount++;
    AssignRef((void **)&action->target, target);
    AssignRef(&action->extra, 0);
    action->event = ev;
}

static __forceinline Action_826D14E0 *AllocAction(Obj_826D14E0 *self)
{
    Movie_826D14E0 *movie = self->vtbl->GetMovie(self);
    return fn_82700248(movie->queue, 4);
}

unsigned char fn_826D14E0(Obj_826D14E0 *self)
{
    int idx;
    unsigned char result;
    Action_826D14E0 *action;

    fn_8269B8B8(self, self->movie);
    idx = fn_826C86D8(self);
    if (idx > -1) {
        fn_826D03A0(self->movie->field_a98, idx);
    }
    self->movie->flags |= 0x400;
    result = fn_8269A0B0(self->field_a8);
    if (result != 0) {
        Event_826D14E0 ev;
        InitEvent(&ev, 4);
        if (fn_826C7758(self, &ev) != 0) {
            result = 0;
        }
    }
    if (result == 0) {
        if ((self->flags66 & 0x20) != 0 && !(unsigned char)self->bit12) {
            action = AllocAction(self);
            if (action != 0) {
                Event_826D14E0 ev;
                InitEvent(&ev, 1);
                SetAction(action, self, ev);
            }
        }
        action = AllocAction(self);
        if (action != 0) {
            Event_826D14E0 ev;
            InitEvent(&ev, 4);
            SetAction(action, self, ev);
        }
    }
    return result;
}
