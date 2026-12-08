typedef struct Src_8247B0B8 Src_8247B0B8;
typedef struct {
    void *f0;
    void *f4;
    void *f8;
    unsigned int (*getState)(Src_8247B0B8 *, unsigned int);
} SrcVt_8247B0B8;
struct Src_8247B0B8 { SrcVt_8247B0B8 *vt; };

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
struct State_8247B0B8 { StateVt_8247B0B8 *vt; };

typedef struct SharedPtr_8247B0B8 {
    State_8247B0B8 *ptr;
    void *rep;
} SharedPtr_8247B0B8;

typedef struct Obj_8247B0B8 Obj_8247B0B8;
typedef struct {
    void *f0;
    void *f4;
    void (*change)(Obj_8247B0B8 *, unsigned int, unsigned int);
    void (*update)(Obj_8247B0B8 *, float);
} ObjVt_8247B0B8;
struct Obj_8247B0B8 {
    ObjVt_8247B0B8 *vt;
    int pad4[4];
    unsigned int state;
    unsigned int pending;
    int pad1c[7];
    float time;
    Link_8247B0B8 *link;
};

extern SharedPtr_8247B0B8 *fn_8247B210(SharedPtr_8247B0B8 *out, Obj_8247B0B8 *self, unsigned int key);
extern void fn_822315A0(void *rep);

void fn_8247B0B8(Obj_8247B0B8 *self, float dt)
{
    int src = self->link->source;
    unsigned int pending = self->pending;
    unsigned int next = src != 0 ? ((Src_8247B0B8 *)src)->vt->getState((Src_8247B0B8 *)src, pending) : pending;
    SharedPtr_8247B0B8 sp;

    self->time = self->time + dt;
    if (next != self->state) {
        unsigned int *pState = &self->state;
        self->vt->change(self, (*pState), next);
        self->pending = next;
        (*pState) = next;
        self->time = 0.0f;
    }
    if (self->state != 0) {
        int flag;
        flag = self->state == self->pending || self->pending == 0;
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
    self->vt->update(self, dt);
}
