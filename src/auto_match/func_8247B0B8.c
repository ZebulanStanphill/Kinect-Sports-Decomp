typedef struct StateId_8247B0B8 {
    unsigned int id;
} StateId_8247B0B8;

typedef struct Src_8247B0B8 Src_8247B0B8;

typedef struct {
    void *f0;
    void *f4;
    void *f8;
    StateId_8247B0B8 (*getState)(Src_8247B0B8 *, StateId_8247B0B8);
} SrcVt_8247B0B8;

struct Src_8247B0B8 {
    SrcVt_8247B0B8 *vt;
};

typedef struct {
    char pad[8];
    int source;
} Link_8247B0B8;

typedef struct State_8247B0B8 State_8247B0B8;

typedef struct {
    void *f0;
    void (*enter)(State_8247B0B8 *, float, int);
    void (*update)(State_8247B0B8 *, float);
} StateVt_8247B0B8;

struct State_8247B0B8 {
    StateVt_8247B0B8 *vt;
};

typedef struct SharedPtr_8247B0B8 {
    State_8247B0B8 *ptr;
    void *rep;
} SharedPtr_8247B0B8;

typedef struct Obj_8247B0B8 Obj_8247B0B8;

typedef struct {
    void *f0;
    void *f4;
    void (*change)(Obj_8247B0B8 *, StateId_8247B0B8, StateId_8247B0B8);
    void (*update)(Obj_8247B0B8 *, float);
} ObjVt_8247B0B8;

struct Obj_8247B0B8 {
    ObjVt_8247B0B8 *vt;
    int pad4[4];
    StateId_8247B0B8 state;
    StateId_8247B0B8 pending;
    int pad1c[7];
    float time;
    Link_8247B0B8 *link;
};

extern SharedPtr_8247B0B8 *fn_8247B210(SharedPtr_8247B0B8 *out, Obj_8247B0B8 *self, StateId_8247B0B8 key);
extern void fn_822315A0(void *rep);

void fn_8247B0B8(Obj_8247B0B8 *self, float dt)
{
    int src = self->link->source;
    StateId_8247B0B8 pending = self->pending;
    StateId_8247B0B8 next =
        src != 0 ? ((Src_8247B0B8 *)src)->vt->getState((Src_8247B0B8 *)src, pending) : pending;

    self->time = self->time + dt;
    if (next.id != self->state.id) {
        self->vt->change(self, self->state, next);
        self->pending = next;
        self->state = next;
        self->time = 0.0f;
    }
    {
        StateId_8247B0B8 cur = self->state;
        if (cur.id != 0) {
            SharedPtr_8247B0B8 sp;
            int flag = self->pending.id == self->state.id || self->pending.id == 0;
            if (flag) {
                fn_8247B210(&sp, self, self->state);
                sp.ptr->vt->enter(sp.ptr, dt, 1);
            } else {
                fn_8247B210(&sp, self, self->state);
                sp.ptr->vt->update(sp.ptr, dt);
            }
            if (sp.rep != 0)
                fn_822315A0(sp.rep);
        }
    }
    self->vt->update(self, dt);
}
