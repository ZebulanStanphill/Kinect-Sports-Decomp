// Game code building hkpVelocityConstraintMotors for the constraints of matching bodies.
#include "havok/hkBase.h"

struct Body_8257F360;

struct PtrArray_8257F360 {
    Body_8257F360 **first;
    Body_8257F360 **last;
    Body_8257F360 **end;
    unsigned short elemSize;
    unsigned short grow;
    unsigned short count;
};

class hkpConstraintData
{
  public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual int getType();
    char pad[0xc0];
    float minImpulse; /* 0xc4 */
    float maxImpulse; /* 0xc8 */
};

struct hkpConstraintInstance {
    char pad[0xc];
    hkpConstraintData *data; /* 0x0c */
};

struct hkpEntity {
    char pad[0x8];
    int world; /* 0x08 */
};

struct Body_8257F360 {
    char pad000[0xd4];
    hkpEntity *entity; /* 0x0d4 */
    char pad0d8[0x10];
    void *id; /* 0x0e8 */
    char pad0ec[0x304];
};

struct Container_8257F360 {
    char pad[0x758];
    Body_8257F360 *first; /* 0x758 */
    Body_8257F360 *last;  /* 0x75c */
};

struct Self_8257F360 {
    char pad000[0x1f8];
    void *world; /* 0x1f8 */
    char pad1fc[0x1e8];
    Container_8257F360 *container; /* 0x3e4 */
};

class hkpConstraintMotor : public hkReferencedObject
{
  public:
    unsigned char type;
    char pad[3];

    hkpConstraintMotor()
    {
        unsigned char *p = &type;
        *p = 0;
    }
};

class hkpLimitedForceConstraintMotor : public hkpConstraintMotor
{
  public:
    float minForce;
    float maxForce;

    hkpLimitedForceConstraintMotor(float force) : maxForce(force)
    {
    }
};

class hkpVelocityConstraintMotor : public hkpLimitedForceConstraintMotor
{
  public:
    float tau;
    float velocity;
    unsigned char useVelocityTargetFromConstraintTargets;
    char end[3];

    hkpVelocityConstraintMotor(float speed, float force, float t)
        : hkpLimitedForceConstraintMotor(force), velocity(speed)
    {
        tau = t;
        type = 2;
        minForce = -force;
        useVelocityTargetFromConstraintTargets = 0;
    }
};

extern "C" {
void fn_8251E370(PtrArray_8257F360 *array, int elemSize, int grow);
void fn_8251E400(PtrArray_8257F360 *array);
Body_8257F360 **fn_8251E4D0(PtrArray_8257F360 *array);
void *fn_8265BF48(const char *name, int flags);
int fn_82D89E30(hkpEntity *entity);
hkpConstraintInstance *fn_82D89E40(hkpEntity *entity, int index);
void fn_82D890C8(hkBool *result, void *world, hkpConstraintInstance *instance);
void fn_82D93880(hkpConstraintData *data, hkpVelocityConstraintMotor *motor);
void fn_82D88EF8(void *world, hkpConstraintInstance *instance);
void fn_82D93B08(hkpConstraintData *data, hkpConstraintInstance *instance, hkBool enable);
void fn_82D89D70(hkpEntity *entity);
}

extern "C" void fn_8257F360(Self_8257F360 *self, const char *name, float velocity, float force)
{
    PtrArray_8257F360 bodies;
    fn_8251E370(&bodies, 4, 0);
    Container_8257F360 *container = self->container;
    void *id = fn_8265BF48(name, 0);
    Body_8257F360 *body = container->first;
    Body_8257F360 *last = container->last;
    for (; body < last; ++body) {
        if (body->id == id) {
            *fn_8251E4D0(&bodies) = body;
        }
    }
    Body_8257F360 **p = bodies.first;
    if (p < bodies.last) {
        Body_8257F360 **end = bodies.last;
        for (; p < end; ++p) {
            hkpEntity *entity = (*p)->entity;
            int count = fn_82D89E30(entity);
            if (count > 0) {
                for (int i = 0; i < count; ++i) {
                    hkpConstraintInstance *instance = fn_82D89E40(entity, i);
                    hkpConstraintData *data = instance->data;
                    if (data->getType() == 2) {
                        hkBool result;
                        if (entity->world) {
                            fn_82D890C8(&result, self->world, instance);
                        }
                        hkpVelocityConstraintMotor *motor =
                            new hkpVelocityConstraintMotor(velocity, force * 1.0e6f, 0.8f);
                        data->minImpulse = -1.0e14f;
                        data->maxImpulse = 1.0e14f;
                        fn_82D93880(data, motor);
                        fn_82CE4118(motor);
                        fn_82D88EF8(self->world, instance);
                        fn_82D93B08(data, instance, true);
                        fn_82D89D70(entity);
                    }
                }
            }
        }
    }
    fn_8251E400(&bodies);
}
