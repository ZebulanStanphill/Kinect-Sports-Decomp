#include "xdk/vectorintrinsics.h"

typedef struct Timer_82DA3900 {
    const char *name;
    unsigned int time, pad;
} Timer_82DA3900;

typedef struct Stream_82DA3900 {
    void *pad0;
    char *cursor;
    void *pad8;
    char *end;
} Stream_82DA3900;

extern unsigned __int64 __mftb(void);
extern unsigned int lbl_8323B4A0;
extern Stream_82DA3900 *KeTlsGetValue(unsigned int);

static __forceinline void Mark_82DA3900(const char *name)
{
    Stream_82DA3900 *stream = KeTlsGetValue(lbl_8323B4A0);
    if (stream->cursor < stream->end) {
        Timer_82DA3900 *event = (Timer_82DA3900 *)stream->cursor;
        event->name = name;
        event->time = (unsigned int)__mftb();
        stream->cursor = (char *)(event + 1);
    }
}

typedef struct Step_82DA3900 {
    __declspec(align(16)) float start;
    float end;

    /* The query copies the two time values as words. */
    union {
        struct {
            float delta, inverse;
        };

        unsigned int times[2];
    };
} Step_82DA3900;

typedef struct Solver_82DA3900 {
    int flags;
    float tau, damping;
    char padc[4];
    __vector4 gravityStep;
    __vector4 gravityFrame;
    char pad30[0x24];
    float factor;
    float pad58;
    float tolerance;
    char pad60[0xac];
    float delta, inverse;
    int steps;
    int pad118;
    float ratio, invSteps;
} Solver_82DA3900;
typedef struct World_82DA3900 World_82DA3900;

typedef struct Island_82DA3900 {
    char pad0[12];
    int constraintSize;
    char pad10[8];
    World_82DA3900 *world;
    char pad1c[10];
    unsigned char flags;
    char pad27[0x21];
    void *bodies;
    int count;
} Island_82DA3900;

typedef struct StepState_82DA3900 {
    Step_82DA3900 step;
    Solver_82DA3900 solver;
} StepState_82DA3900;

struct World_82DA3900 {
    char pad0[16];
    __vector4 gravity;
    char pad20[8];
    Island_82DA3900 **islands;
    int count;
    char pad30[0x48];
    void *collisionInput;
    char pad7c[16];
    int pending, callbacks, locks, phantomLocks;
    unsigned char blocked;
    char pad9d[7];
    int allowCallbacks;
    char pada8[0x2d];
    unsigned char deactivate;
    char padd6[0xa2];
    int worldListeners;
    char pad17c[0x14];
    int islandListeners;
    char pad194[0x3c];
    StepState_82DA3900 state;
};

typedef struct Simulation_82DA3900 {
    char pad0[12];
    World_82DA3900 *world;
    char pad10[0x18];
    unsigned int result;
} Simulation_82DA3900;

typedef struct Query_82DA3900 {
    __declspec(align(16)) float delta;
    float scaledDelta, invDelta;
    unsigned int frame, invFrame;
    float invSteps, ratio, factor, damping, tolerance;
    char pad28[0x18];
    float tau, velocityDamping;
    char pad48[0x18];
} Query_82DA3900;

typedef struct SizeInfo_82DA3900 {
    int largest, total;
    Island_82DA3900 *island;
} SizeInfo_82DA3900;
typedef struct Allocator_82DA3900 Allocator_82DA3900;

typedef struct VTable_82DA3900 {
    void *slot[8];
    unsigned char (*available)(Allocator_82DA3900 *, int);
} VTable_82DA3900;

struct Allocator_82DA3900 {
    VTable_82DA3900 *vt;
};

typedef struct Router_82DA3900 {
    char pad0[0x18];
    Allocator_82DA3900 *allocator;
} Router_82DA3900;

extern void fn_830A8AF0(void);
extern void fn_82D90A58(World_82DA3900 *);
extern void fn_82D82CA8(World_82DA3900 *, SizeInfo_82DA3900 *);
extern Router_82DA3900 *fn_82CE5410(void);
extern void *fn_82D839C0(World_82DA3900 *);
extern void fn_82D80C18(World_82DA3900 *);
extern void fn_82D80C30(World_82DA3900 *);
extern void fn_82DAF270(World_82DA3900 *);
extern void fn_82DA35A0(Simulation_82DA3900 *);
extern void fn_82DA3048(Solver_82DA3900 *);
extern int fn_82DBCBF8(Solver_82DA3900 *, Step_82DA3900 *, __vector4 *, void *, int, int);
extern int fn_82DC0920(Step_82DA3900 *, Solver_82DA3900 *, Query_82DA3900 *, Island_82DA3900 *, void *,
                       void *, void *, int);
extern void fn_82DBA1E0(void *, void *, int);
extern void fn_82D907E8(World_82DA3900 *, Island_82DA3900 *);
extern void fn_82DAEC58(World_82DA3900 *, Island_82DA3900 *, const Step_82DA3900 *);
extern void fn_82DAEA98(World_82DA3900 *, const Step_82DA3900 *);

static __forceinline void Unlock_82DA3900(World_82DA3900 *world)
{
    if (--world->locks == 0 && !world->blocked) {
        if (world->pending)
            fn_82D80C18(world);
        if (world->allowCallbacks == 1 && world->callbacks)
            fn_82D80C30(world);
    }
}

static __forceinline float GetRatio_82DA3900(const Solver_82DA3900 *s)
{
    return s->ratio;
}

static __forceinline void Lock_82DA3900(World_82DA3900 *world)
{
    world->locks++;
}

static __forceinline void UnlockPhantoms_82DA3900(World_82DA3900 *world)
{
    world->phantomLocks--;
}

static __forceinline void LockPhantoms_82DA3900(World_82DA3900 *world)
{
    world->phantomLocks++;
}

static __forceinline void SetStep_82DA3900(Simulation_82DA3900 *self, Solver_82DA3900 *solver,
                                           const Step_82DA3900 *step)
{
    solver->delta = solver->invSteps * step->delta;
    solver->inverse = solver->steps * step->inverse;
    solver->gravityStep = __vmulfp(self->world->gravity, __vspltw(__lvlx(&solver->delta, 0), 0));
    {
        float delta = step->delta;
        solver->gravityFrame = __vmulfp(self->world->gravity, __vspltw(__lvlx(&delta, 0), 0));
    }
}

static __forceinline float GetFactor_82DA3900(const Solver_82DA3900 *s)
{
    return s->factor;
}

static __forceinline float GetInverse_82DA3900(const Solver_82DA3900 *s)
{
    return s->inverse;
}

/* Advance the active islands and dispatch island and world post-integration callbacks. */
unsigned int fn_82DA3900(Simulation_82DA3900 *self, const Step_82DA3900 *step)
{
    Stream_82DA3900 *stream = KeTlsGetValue(lbl_8323B4A0);
    World_82DA3900 *world;
    Solver_82DA3900 *solver;
    Query_82DA3900 query;

    Allocator_82DA3900 *allocator;
    int i;
    const char *callback = "StIslandPostIntegrateCb";
    const char *single = "TtSingleObj";
    if (stream->cursor < stream->end) {
        Timer_82DA3900 *event = (Timer_82DA3900 *)stream->cursor;
        event->name = "LtIntegrate";
        /* A list timer appends its first section name to the ordinary event. */
        *(const char **)(event + 1) = "StInit";
        event->time = (unsigned int)__mftb();
        stream->cursor = (char *)event + 16;
    }

    self->world->state.step = *step;
    SetStep_82DA3900(self, &self->world->state.solver, step);
    fn_830A8AF0();
    fn_82D90A58(self->world);
    {
        SizeInfo_82DA3900 sizes;
        fn_82D82CA8(self->world, &sizes);
        allocator = fn_82CE5410()->allocator;
        if (!allocator->vt->available(allocator, sizes.largest)) {
            if (fn_82D839C0(self->world)) {
                Unlock_82DA3900(self->world);
                fn_82DAF270(self->world);
                Lock_82DA3900(self->world);
            } else {
                self->result = 1;
                return 1;
            }
        }
        Lock_82DA3900(self->world);
    }
    UnlockPhantoms_82DA3900(self->world);
    Mark_82DA3900("StActions");
    fn_82DA35A0(self);
    LockPhantoms_82DA3900(self->world);
    Unlock_82DA3900(self->world);
    Lock_82DA3900(self->world);
    fn_82DA3048(&self->world->state.solver);

    solver = &self->world->state.solver;
    query.delta = solver->delta;
    query.scaledDelta = solver->delta * GetRatio_82DA3900(solver);
    query.invDelta = solver->inverse;
    query.invSteps = solver->invSteps;
    {
        float substep = solver->invSteps;
        query.ratio = substep * GetRatio_82DA3900(solver);
    }
    query.tau = solver->tau;
    query.velocityDamping = solver->damping;
    query.factor = GetFactor_82DA3900(solver) * GetInverse_82DA3900(solver);
    query.damping = solver->damping;
    query.tolerance = solver->tolerance * GetInverse_82DA3900(solver);
    query.frame = step->times[0];
    query.invFrame = step->times[1];
    Mark_82DA3900("StIntegrate");
    world = self->world;
    for (i = world->count - 1; i >= 0; i--) {
        Island_82DA3900 *island = world->islands[i];
        StepState_82DA3900 *current = &self->world->state;
        int inactive;
        if (island->constraintSize == 0) {
            Mark_82DA3900(single);
            inactive = fn_82DBCBF8(&current->solver, &current->step, &current->solver.gravityFrame,
                                   island->bodies, island->count, 0xe0);
            fn_82DBA1E0(island->world->collisionInput, island->bodies, island->count);
            Mark_82DA3900("Et");
        } else {
            inactive = fn_82DC0920(&current->step, &current->solver, &query, island, 0, 0, island->bodies,
                                   island->count);
        }
        if (inactive > 5 && (island->flags & 0x30) && island->world->deactivate)
            fn_82D907E8(island->world, island);
        if (self->world->islandListeners) {
            Mark_82DA3900(callback);
            fn_82DAEC58(self->world, island, step);
        }
    }
    Unlock_82DA3900(self->world);
    if (self->world->worldListeners) {
        Mark_82DA3900("TtWorldPostIntegrateCb");
        fn_82DAEA98(self->world, step);
        Mark_82DA3900("Et");
    }
    Mark_82DA3900("lt");
    return 0;
}
