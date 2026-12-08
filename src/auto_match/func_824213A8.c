typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Body_824213A8 {
    char padding0[0xe8];
    unsigned char kind;             /* 0xe8 */
    char paddinge9[0x120 - 0xe9];
    __vector4 extentMin;            /* 0x120 */
    char padding130[0x30];
    __vector4 extentMax;            /* 0x160 */
    char padding170[0x40];
    __vector4 linearVelocity;       /* 0x1b0 */
    __vector4 angularVelocity;      /* 0x1c0 */
} Body_824213A8;

typedef struct Physics_824213A8 {
    char padding0[0x380];
    char solver[0x138];             /* 0x380 */
    unsigned int solverFlags;       /* 0x4b8 */
} Physics_824213A8;

typedef struct Solver_824213A8 {
    char padding0[0x138];
    unsigned int flags;             /* 0x138 */
} Solver_824213A8;

typedef struct World_824213A8 {
    char padding0[0x4c];
    int enabled;                    /* 0x4c */
    char padding50[0x380 - 0x50];
    Solver_824213A8 solver;         /* 0x380 */
    char padding4bc[0x7c0 - 0x4bc];
    Body_824213A8 *body;            /* 0x7c0 */
    void *bodyOwner;                /* 0x7c4 */
} World_824213A8;

typedef struct Constraint_824213A8 Constraint_824213A8;
typedef struct ConstraintVtbl_824213A8 {
    void *slots[3];
    void (*destroy)(Constraint_824213A8 *self, int flags);   /* 0xc */
} ConstraintVtbl_824213A8;
struct Constraint_824213A8 {
    ConstraintVtbl_824213A8 *vtbl;
};

typedef struct Ragdoll_824213A8 {
    char padding0[0x10];
    World_824213A8 *world;              /* 0x10 */
    char padding14[0x30];
    int active;                         /* 0x44 */
    char padding48[0x8];
    Constraint_824213A8 *constraint;    /* 0x50 */
} Ragdoll_824213A8;

extern void fn_8253F768(World_824213A8 *world);
extern void fn_82D89B48(Body_824213A8 *body, Constraint_824213A8 *constraint);
extern void fn_82CE4118(Body_824213A8 *body);
extern void fn_824215C0(Ragdoll_824213A8 *self, int isKinematic, __vector4 extentMin, __vector4 extentMax,
                        __vector4 linearVelocity, __vector4 angularVelocity);
extern void fn_8253F598(World_824213A8 *world);
extern void fn_82571418(Solver_824213A8 *solver, Body_824213A8 *body, int enabled, int iterations, int substeps,
                        unsigned int flag4, unsigned int flag8);
extern void fn_822E83E0(Body_824213A8 *body, const __vector4 *velocity);
extern void fn_8240DEC0(Body_824213A8 *body, const __vector4 *velocity);

void fn_824213A8(Ragdoll_824213A8 *self)
{
    __vector4 linear;
    __vector4 angular;
    if (self->active != 0) {
        World_824213A8 *world = self->world;
        if (world->enabled != 0) {
            Body_824213A8 *body = world->body;
            int isKinematic = body->kind == 4;
            __vector4 extentMin = body->extentMin;
            __vector4 extentMax = body->extentMax;
            __vector4 linearVelocity = body->linearVelocity;
            __vector4 angularVelocity = body->angularVelocity;
            int iterations;
            int substeps;
            Solver_824213A8 *solver;
            fn_8253F768(world);
            if (self->constraint != 0) {
                fn_82D89B48(self->world->body, self->constraint);
                if (self->constraint != 0) {
                    self->constraint->vtbl->destroy(self->constraint, 1);
                }
                self->constraint = 0;
            }
            fn_82CE4118(body);
            self->world->body = 0;
            self->world->bodyOwner = 0;
            fn_824215C0(self, isKinematic, extentMin, extentMax, linearVelocity, angularVelocity);
            fn_8253F598(self->world);
            world = self->world;
            solver = &world->solver;
            iterations = 10;
            substeps = 5;
            if ((world->solver.flags & 0x200) != 0) {
                iterations = 1;
                substeps = 1;
            }
            fn_82571418(solver, world->body, world->enabled, iterations, substeps, solver->flags & 4,
                        solver->flags & 8);
            linear = linearVelocity;
            fn_822E83E0(self->world->body, &linear);
            angular = angularVelocity;
            fn_8240DEC0(self->world->body, &angular);
            self->active = 0;
        }
    }
}
