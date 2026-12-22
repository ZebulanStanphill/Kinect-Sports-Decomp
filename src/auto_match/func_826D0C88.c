typedef struct Sprite_826D0C88 Sprite_826D0C88;
typedef struct Other_826D0C88 Other_826D0C88;
typedef struct Handler_826D0C88 Handler_826D0C88;

typedef struct Context_826D0C88 {
    char pad0[0x9d4];
    unsigned int f9d4;
    char pad9d8[0xb8c - 0x9d8];
    int updateCount;
} Context_826D0C88;

typedef struct Event_826D0C88 {
    int type;
    int argument;
    short code;
    char key;
    char controller;
    char flags;
    char modifiers;
} Event_826D0C88;

typedef struct ObjVt_826D0C88 {
    void *slots[27];
    void (*sendEvent)(Sprite_826D0C88 *self, Event_826D0C88 *ev);
} ObjVt_826D0C88;

typedef struct HandlerVt_826D0C88 {
    void *slot0;
    unsigned char (*onUpdate)(Handler_826D0C88 *self, Context_826D0C88 *ctx, unsigned int id,
                              Sprite_826D0C88 *obj);
} HandlerVt_826D0C88;

struct Handler_826D0C88 {
    HandlerVt_826D0C88 *vt;
};

typedef struct OtherVt_826D0C88 {
    void *slots[14];
    Handler_826D0C88 *(*getHandler)(Other_826D0C88 *self);
    void (*setHandler)(Other_826D0C88 *self, int v);
} OtherVt_826D0C88;

struct Other_826D0C88 {
    OtherVt_826D0C88 *vt;
};

struct Sprite_826D0C88 {
    ObjVt_826D0C88 *vt;
    int refs;
    char pad08[0x14 - 0x08];
    int f14;
    char pad18[0x8c - 0x18];
    unsigned int flags;
    char pad90[0x9c - 0x90];
    Other_826D0C88 *other;
    Context_826D0C88 *ctx;
    char pada4[0xa8 - 0xa4];
    char sub[0xb8 - 0xa8];
    int state;
    unsigned int id;
};

extern void fn_8267C498(Sprite_826D0C88 *self);
extern void fn_8269A110(void *self);
extern void fn_8269D548(Sprite_826D0C88 *self);
extern void fn_826C6C90(Sprite_826D0C88 *self);
extern void fn_826C6E68(Sprite_826D0C88 *self, unsigned int id);
extern void fn_826C90C8(Sprite_826D0C88 *self, unsigned int id);
extern void fn_826D0AE8(Sprite_826D0C88 *self);

void fn_826D0C88(Sprite_826D0C88 *self, unsigned char updateState)
{
    Handler_826D0C88 *handler;
    unsigned int oldId;
    Event_826D0C88 changed;
    Event_826D0C88 unchanged;
    Event_826D0C88 stateEvent;

    if ((self->flags & 0xc) != 0) {
        return;
    }
    if (self->f14 < -1) {
        return;
    }
    self->refs = self->refs + 1;
    self->ctx->updateCount = self->ctx->updateCount + 1;
    if (updateState != 0) {
        fn_826D0AE8(self);
        if (self->state != 1) {
            handler = self->other->vt->getHandler(self->other);
            if (handler != 0) {
                if (handler->vt->onUpdate(handler, self->ctx, self->id, self) == 0) {
                    self->other->vt->setHandler(self->other, 0);
                }
            }
        }
    }
    if (self->ctx->f9d4 > 0) {
        fn_8269D548(self);
    }
    if (updateState != 0) {
        if (self->state == 0) {
            oldId = self->id;
            fn_826C6C90(self);
            if (self->id != oldId) {
                fn_826C6E68(self, self->id);
                changed.type = 2;
                changed.argument = 0;
                changed.code = 0;
                changed.key = 0;
                changed.controller = -1;
                changed.flags = 0;
                changed.modifiers = 0;
                self->vt->sendEvent(self, &changed);
                fn_826C90C8(self, self->id);
            } else {
                unchanged.type = 2;
                unchanged.argument = 0;
                unchanged.code = 0;
                unchanged.key = 0;
                unchanged.controller = -1;
                unchanged.flags = 0;
                unchanged.modifiers = 0;
                self->vt->sendEvent(self, &unchanged);
            }
        } else {
            stateEvent.type = 2;
            stateEvent.argument = 0;
            stateEvent.code = 0;
            stateEvent.key = 0;
            stateEvent.controller = -1;
            stateEvent.flags = 0;
            stateEvent.modifiers = 0;
            self->vt->sendEvent(self, &stateEvent);
        }
        if (self->id == 0) {
            fn_8269A110(self->sub);
        }
    }
    fn_8267C498(self);
}
