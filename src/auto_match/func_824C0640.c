typedef struct Src_824C0640 Src_824C0640;

typedef struct {
    void *f0;
    void *f4;
    void *f8;
    int (*getState)(Src_824C0640 *, int);
} SrcVt_824C0640;

struct Src_824C0640 {
    SrcVt_824C0640 *vt;
};

typedef struct {
    char pad[8];
    int source;
} Link_824C0640;

typedef struct State_824C0640 State_824C0640;

typedef struct {
    void *f0;
    void (*enter)(State_824C0640 *, float);
    void (*resume)(State_824C0640 *, float);
} StateVt_824C0640;

struct State_824C0640 {
    StateVt_824C0640 *vt;
};

typedef struct {
    State_824C0640 *ptr;
    void *rep;
} StatePtr_824C0640;

typedef struct Obj_824C0640 Obj_824C0640;

typedef struct {
    void *f0;
    void *f4;
    void (*change)(Obj_824C0640 *, int, int);
    void (*update)(Obj_824C0640 *, float);
} ObjVt_824C0640;

struct Obj_824C0640 {
    ObjVt_824C0640 *vt;
    int pad4[4];
    int state;
    int pending;
    int pad1c[7];
    float time;
    Link_824C0640 *link;
};

extern void fn_824C0998(StatePtr_824C0640 *out, Obj_824C0640 *self, int id);
extern void fn_822315A0(void *rep);

void fn_824C0640(Obj_824C0640 *self)
{
    int src = self->link->source;
    int pending = self->pending;
    int next = src != 0 ? ((Src_824C0640 *)src)->vt->getState((Src_824C0640 *)src, pending) : pending;
    StatePtr_824C0640 sp;

    float dt = 0.0f;
    self->time += dt;
    if (next != self->state) {
        self->vt->change(self, self->state, next);
        self->time = dt;
        self->pending = next;
        self->state = next;
    }
    if (self->state != 0) {
        int flag;
        flag = self->pending == self->state || self->pending == 0;
        if (flag) {
            fn_824C0998(&sp, self, self->state);
            sp.ptr->vt->enter(sp.ptr, dt);
        } else {
            fn_824C0998(&sp, self, self->state);
            sp.ptr->vt->resume(sp.ptr, dt);
        }
        if (sp.rep != 0)
            fn_822315A0(sp.rep);
    }
    self->vt->update(self, dt);
}
