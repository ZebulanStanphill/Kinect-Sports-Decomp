#include "havok/hkBase.h"
#include "havok/hkVector4.h"

struct SolverBody_82DC0508 {
    char pad00[0x40];
    hkVector4 vel0; /* 0x40 */
    hkVector4 vel1; /* 0x50 */
    char pad60[0x20];
};

struct ExtraVel_82DC0508 {
    hkVector4 vel0;
    hkVector4 vel1;
};

struct Motion_82DC0508 {
    char pad00[0x10];
    char transform[0x40]; /* 0x10 */
};

struct Entity_82DC0508 {
    char pad00[0x5c];
    float f5c; /* 0x5c */
    char pad60[0xa4 - 0x60];
    unsigned int solverBodyOff; /* 0xa4 */
    char pada8[0xe0 - 0xa8];
    Motion_82DC0508 motion; /* 0xe0 */
};

struct Atoms_82DC0508 {
    unsigned short type;
};

struct ConstraintRuntime_82DC0508 {
    char pad00[0x04];
    Entity_82DC0508 *entities[2]; /* 0x04 */
    Atoms_82DC0508 *atoms;        /* 0x0c */
    unsigned short sizeOfAtoms;   /* 0x10 */
    unsigned char flags;          /* 0x12 */
    char pad13[5];
    unsigned short size18; /* 0x18 */
    char pad1a[2];
    void *data; /* 0x1c */
};

class ConstraintData_82DC0508
{
  public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual int getType(); /* 0x20 */
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void callback(void *in); /* 0x38 */

    char pad04[0x24];
    void *f28; /* 0x28 */
};

struct Constraint_82DC0508 {
    char pad00[0x0c];
    ConstraintData_82DC0508 *data; /* 0x0c */
    char pad10[0x1c - 0x10];
    unsigned char priority; /* 0x1c */
    char pad1d[0x30 - 0x1d];
    ConstraintRuntime_82DC0508 *runtime; /* 0x30 */
};

struct QueryIn_82DC0508 {
    char pad00[0x30];
    SolverBody_82DC0508 *bodyA; /* 0x30 */
    SolverBody_82DC0508 *bodyB; /* 0x34 */
    void *transformA;           /* 0x38 */
    void *transformB;           /* 0x3c */
    char pad40[0x08];
    Constraint_82DC0508 *constraint; /* 0x48 */
    void *runtime;                   /* 0x4c */
    unsigned int bodyIndexA;         /* 0x50 */
    unsigned int bodyIndexB;         /* 0x54 */
    void *runtime2;                  /* 0x58 */
};

struct SchemaStream_82DC0508 {
    unsigned int *current;
    char pad04[0x0c];
};

struct Context_82DC0508 {
    char pad00[0x08];
    QueryIn_82DC0508 *in; /* 0x08 */
    char *solverBodies;   /* 0x0c */
    char pad10[0x08];
    ExtraVel_82DC0508 *extraVels; /* 0x18 */
    char pad1c[0x0c];
    SchemaStream_82DC0508 schemas[2]; /* 0x28, 0x38 */
    unsigned int totalSchemaSize;     /* 0x48 */
};

struct SchemaEntry_82DC0508 {
    Constraint_82DC0508 *constraint;
    unsigned int *schema;
    float minF;
};

extern "C" {
double __fsel(double, double, double);
void fn_82DC7928(ConstraintData_82DC0508 *data, QueryIn_82DC0508 *in, void *f28, int mode);
void fn_830A4688(Atoms_82DC0508 *atoms, QueryIn_82DC0508 *in, int flag, unsigned int **schemaOut);
void fn_830A2398(Atoms_82DC0508 *atoms, unsigned int sizeOfAtoms, QueryIn_82DC0508 *in,
                 unsigned int **schemaOut);
}

extern "C" void fn_82DC0508(Context_82DC0508 *ctx, Constraint_82DC0508 **begin, int count,
                            hkArray<SchemaEntry_82DC0508> *outArray)
{
    QueryIn_82DC0508 *in = ctx->in;
    Constraint_82DC0508 **end = begin + count;
    for (Constraint_82DC0508 **p = begin; p < end; p++) {
        Constraint_82DC0508 *c = *p;
        ConstraintRuntime_82DC0508 *rt = c->runtime;
        Entity_82DC0508 **entities = rt->entities;
        int streamIdx = (c->priority == 5) ? 1 : 0;
        Entity_82DC0508 *e0 = entities[0];
        Entity_82DC0508 *e1 = entities[1];
        SolverBody_82DC0508 *bodyA = (SolverBody_82DC0508 *)(ctx->solverBodies + e0->solverBodyOff);
        SolverBody_82DC0508 *bodyB = (SolverBody_82DC0508 *)(ctx->solverBodies + e1->solverBodyOff);
        in->bodyA = bodyA;
        in->bodyB = bodyB;

        ExtraVel_82DC0508 *ev0 = &ctx->extraVels[entities[0]->solverBodyOff >> 7];
        ExtraVel_82DC0508 *ev1 = &ctx->extraVels[entities[1]->solverBodyOff >> 7];
        bodyA->vel0 = ev0->vel0;
        bodyA->vel1 = ev0->vel1;
        bodyB->vel0 = ev1->vel0;
        bodyB->vel1 = ev1->vel1;

        Motion_82DC0508 *m[2];
        m[0] = &e0->motion;
        m[1] = &e1->motion;
        in->transformA = m[0]->transform;
        in->transformB = m[1]->transform;
        in->constraint = c;
        in->runtime = c->runtime->data;
        in->bodyIndexA = (unsigned short)(entities[0]->solverBodyOff >> 7);
        in->bodyIndexB = (unsigned short)(entities[1]->solverBodyOff >> 7);
        in->runtime2 = c->runtime->data;

        SchemaEntry_82DC0508 &entry = outArray->expandOne();
        SchemaStream_82DC0508 *stream = &ctx->schemas[streamIdx];
        entry.constraint = c;
        entry.schema = stream->current;
        float fa = entities[0]->f5c;
        float fb = entities[1]->f5c;
        entry.minF = (float)__fsel(fa - fb, fb, fa);

        unsigned int *schemaOut = stream->current;
        if (c->data->getType() == 11) {
            fn_82DC7928(c->data, in, c->data->f28, 1);
        }
        if (c->runtime->flags & 4) {
            c->data->callback(in);
        }
        {
            ConstraintRuntime_82DC0508 *rt2 = c->runtime;
            Atoms_82DC0508 *atoms = rt2->atoms;
            unsigned short sizeOfAtoms = rt2->sizeOfAtoms;
            if (atoms->type == 22) {
                fn_830A4688(atoms, in, 1, &schemaOut);
            } else {
                fn_830A2398(atoms, sizeOfAtoms, in, &schemaOut);
            }
        }
        stream->current = schemaOut;
        ctx->totalSchemaSize += (unsigned int)c->runtime->size18 << 2;
        bodyA->vel0.setZero4();
        bodyA->vel1.setZero4();
        bodyB->vel0.setZero4();
        bodyB->vel1.setZero4();
    }
    *ctx->schemas[0].current = 0;
    *ctx->schemas[1].current = 0;
}
