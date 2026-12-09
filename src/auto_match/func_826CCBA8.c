typedef struct Event_826CCBA8 {
    unsigned int id;
    int data[3];
} Event_826CCBA8;

typedef struct Sprite_826CCBA8 {
    char pad[0x34];
    unsigned char states;
} Sprite_826CCBA8;

typedef struct Shared_826CCBA8 {
    int pad[2];
    int refCount;
    int pad0c;
    void *handler;
} Shared_826CCBA8;

typedef struct Ref_826CCBA8 {
    Shared_826CCBA8 *ptr;
} Ref_826CCBA8;

typedef struct Result_826CCBA8 {
    unsigned char handled;
    char pad[15];
} Result_826CCBA8;

typedef struct Listener_826CCBA8 Listener_826CCBA8;

typedef struct ListenerVtbl_826CCBA8 {
    void *slots[11];
    unsigned char (*OnEvent)(Listener_826CCBA8 *self, void *path, Ref_826CCBA8 *ref, Result_826CCBA8 *result);
} ListenerVtbl_826CCBA8;

struct Listener_826CCBA8 {
    ListenerVtbl_826CCBA8 *vtbl;
};

typedef struct Target_826CCBA8 {
    char pad[0x10];
    Listener_826CCBA8 listener;
} Target_826CCBA8;

typedef struct Movie_826CCBA8 {
    char pad[0xa2c];
    char queue[0xd4];
    unsigned short flags;
} Movie_826CCBA8;

typedef struct Button_826CCBA8 Button_826CCBA8;

typedef struct ButtonVtbl_826CCBA8 {
    void *slots0[16];
    Movie_826CCBA8 *(*GetMovie)(Button_826CCBA8 *self);
    void *slots1[6];
    char *(*GetRoot)(Button_826CCBA8 *self);
} ButtonVtbl_826CCBA8;

struct Button_826CCBA8 {
    ButtonVtbl_826CCBA8 *vtbl;
    int refCount;
    char pad8[0x6c - 0x8];
    Target_826CCBA8 *parent;
    char pad70[0x9c - 0x70];
    Sprite_826CCBA8 *sprite;
    char padA0[0x148 - 0xa0];
    char path[4];
    unsigned char depth;
    char pad14d[0x1b0 - 0x14d];
    Target_826CCBA8 *owner;
    char pad1b4[0x1cc - 0x1b4];
    unsigned char flags;
};

typedef struct Action_826CCBA8 {
    int pad0;
    int kind;
    Button_826CCBA8 *target;
    void *extra;
    Event_826CCBA8 event;
} Action_826CCBA8;

extern char lbl_8200BF6C[];
extern char lbl_8200BF74[];
extern char lbl_8200BF78[];

extern void fn_826C91B0(Button_826CCBA8 *self, const char *suffix, int flags);
extern unsigned char fn_8269EA50(Button_826CCBA8 *self, Event_826CCBA8 *event);
extern void fn_826A76D0(Ref_826CCBA8 *out, Event_826CCBA8 *event, void *root);
extern unsigned char fn_8269D300(Movie_826CCBA8 *movie, Button_826CCBA8 *self);
extern void fn_82696330(Result_826CCBA8 *result);
extern void fn_826944C8(Shared_826CCBA8 *shared);
extern Action_826CCBA8 *fn_82700248(void *queue, int kind);
extern void fn_8267C498(void *object);

static __forceinline void Release(Shared_826CCBA8 *shared)
{
    if (--shared->refCount == 0) {
        fn_826944C8(shared);
    }
}

static __forceinline unsigned char IsActive(Button_826CCBA8 *self)
{
    Movie_826CCBA8 *movie = self->vtbl->GetMovie(self);
    if (fn_8269D300(movie, self) && (movie->flags & 1) != 0) {
        return 1;
    }
    return 0;
}

static __forceinline void AssignRef(void **slot, void *object)
{
    if (*slot != 0) {
        fn_8267C498(*slot);
    }
    *slot = object;
}

static __forceinline Sprite_826CCBA8 *GetSpritePtr(Sprite_826CCBA8 **p)
{
    return *p;
}

static __forceinline Sprite_826CCBA8 *GetSprite(Button_826CCBA8 *self)
{
    return (self->flags & 0x40) ? GetSpritePtr(&self->sprite) : 0;
}

static __forceinline Target_826CCBA8 *GetPtr(Target_826CCBA8 **p)
{
    return *p;
}

static __forceinline Target_826CCBA8 *GetProto(Button_826CCBA8 *self)
{
    return self->parent;
}

static __forceinline void SetAction(Action_826CCBA8 *action, Button_826CCBA8 *target, Event_826CCBA8 event)
{
    action->kind = 2;
    target->refCount++;
    AssignRef((void **)&action->target, target);
    AssignRef(&action->extra, 0);
    action->event = event;
}

int fn_826CCBA8(Button_826CCBA8 *self, Event_826CCBA8 *event)
{
    Sprite_826CCBA8 *sprite;
    Action_826CCBA8 *action;
    Result_826CCBA8 result;
    Movie_826CCBA8 *movie;

    sprite = GetSprite(self);
    if (sprite != 0 && (sprite->states & 7) != 0) {
        switch (event->id) {
        case 0x400:
            if (sprite->states & 2) {
                fn_826C91B0(self, lbl_8200BF6C, 0);
            }
            break;
        case 0x800:
        case 0x2000:
        case 0x10000:
            if (sprite->states & 4) {
                fn_826C91B0(self, lbl_8200BF78, 0);
            }
            break;
        case 0x1000:
        case 0x4000:
            if (sprite->states & 1) {
                fn_826C91B0(self, lbl_8200BF74, 0);
            }
            break;
        }
    }
    if (fn_8269EA50(self, event) != 0) {
        /* nothing to do: the original keeps this case as an empty branch */
    } else {
        Ref_826CCBA8 ref;
        fn_826A76D0(&ref, event, self->vtbl->GetRoot(self) + 0x78);
        if (ref.ptr->handler != 0) {
            Target_826CCBA8 *target;
            unsigned char handled = 0;
            result.handled = 0;
            target = GetPtr(&self->owner) ? GetPtr(&self->owner) : GetProto(self);
            if (target != 0 && target->listener.vtbl->OnEvent(&target->listener, self->path, &ref, &result)) {
                handled = 1;
            }
            if (event->id == 0x40 || event->id == 0x80) {
                if (self->depth < 6 || !IsActive(self)) {
                    handled = 0;
                }
            }
            if (handled) {
                fn_82696330(&result);
                Release(ref.ptr);
            } else {
                fn_82696330(&result);
                Release(ref.ptr);
                return 0;
            }
        } else {
            Release(ref.ptr);
            return 0;
        }
    }
    movie = self->vtbl->GetMovie(self);
    action = fn_82700248(movie->queue, 4);
    if (action != 0) {
        SetAction(action, self, *event);
    }
    return 1;
}
