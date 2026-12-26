typedef struct StateId_822C6578 {
    unsigned int id;
} StateId_822C6578;

typedef struct Src_822C6578 Src_822C6578;
typedef struct State_822C6578 State_822C6578;
typedef struct Obj_822C6578 Obj_822C6578;

typedef struct {
    void *f0;
    void *f4;
    void *f8;
    StateId_822C6578 (*getState)(Src_822C6578 *, StateId_822C6578);
} SrcVt_822C6578;

struct Src_822C6578 {
    SrcVt_822C6578 *vt;
};

typedef struct {
    char pad[8];
    Src_822C6578 *source;
} Link_822C6578;

typedef struct {
    void *f0;
    void (*enter)(State_822C6578 *, float);
    void (*update)(State_822C6578 *, float);
} StateVt_822C6578;

struct State_822C6578 {
    StateVt_822C6578 *vt;
};

typedef struct SharedPtr_822C6578 {
    State_822C6578 *ptr;
    void *rep;
} SharedPtr_822C6578;

typedef struct {
    void *f0;
    void *f4;
    void (*change)(Obj_822C6578 *, StateId_822C6578, StateId_822C6578);
    void (*update)(Obj_822C6578 *, float);
} ObjVt_822C6578;

struct Obj_822C6578 {
    ObjVt_822C6578 *vt;
    int pad4[4];
    StateId_822C6578 state;
    StateId_822C6578 pending;
    int pad1c[7];
    float time;
    Link_822C6578 *link;
};

extern SharedPtr_822C6578 *fn_8247B210(SharedPtr_822C6578 *out, Obj_822C6578 *self, StateId_822C6578 key);
extern void fn_822315A0(void *rep);

void fn_822C6578(Obj_822C6578 *self, float dt)
{
    Src_822C6578 *src = self->link->source;
    StateId_822C6578 pending = self->pending;
    StateId_822C6578 next =
        (int)src != 0 ? src->vt->getState(src, pending) : pending;

    self->time = self->time + dt;
    if (next.id != self->state.id) {
        self->vt->change(self, self->state, next);
        self->pending = next;
        self->state = next;
        self->time = 0.0f;
    }
    {
        StateId_822C6578 cur = self->state;
        if (cur.id != 0) {
            SharedPtr_822C6578 sp;
            int flag = self->pending.id == self->state.id || self->pending.id == 0;
            if (flag) {
                fn_8247B210(&sp, self, self->state);
                sp.ptr->vt->enter(sp.ptr, dt);
            } else {
                fn_8247B210(&sp, self, self->state);
                sp.ptr->vt->update(sp.ptr, dt);
            }
            if (sp.rep != 0) {
                fn_822315A0(sp.rep);
            }
        }
    }
    self->vt->update(self, dt);
}
