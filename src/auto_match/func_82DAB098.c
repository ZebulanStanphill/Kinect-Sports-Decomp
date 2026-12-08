typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vpermwi(__vector4 v, int control);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
void __stvewx(__vector4 v, void *base, int offset);

typedef struct Motion_82DAB098 {
    char pad0[0x60];
    __vector4 centerOfMass;    /* 0x60 */
    char pad70[0x60];
    __vector4 linearVelocity;  /* 0xd0 */
    __vector4 angularVelocity; /* 0xe0 */
} Motion_82DAB098;

typedef struct Body_82DAB098 {
    char pad0[0xe0];
    Motion_82DAB098 motion;          /* 0xe0 */
    char pad1d0[0x34];
    unsigned short contactListeners; /* 0x204 */
} Body_82DAB098;

typedef struct ContactPoint_82DAB098 {
    __vector4 position; /* 0x0 */
    __vector4 normal;   /* 0x10 */
} ContactPoint_82DAB098;

typedef struct Properties_82DAB098 {
    int pad0;
    void *userData; /* 0x4 */
} Properties_82DAB098;

typedef struct ContactMgr_82DAB098 ContactMgr_82DAB098;

typedef struct ContactMgrVtbl_82DAB098 {
    void *slots[5];
    void (*removeContactPoint)(ContactMgr_82DAB098 *self, int id, void *data); /* 0x14 */
} ContactMgrVtbl_82DAB098;

struct ContactMgr_82DAB098 {
    ContactMgrVtbl_82DAB098 *vtbl; /* 0x0 */
    int pad4;
    int skipKey;                   /* 0x8 */
    void *world;                   /* 0xc */
    /* the original also reads the halfword at 0x12 as the event key */
    union {
        Body_82DAB098 *bodyA;      /* 0x10 */
        unsigned short halves[2];
    } a;
    Body_82DAB098 *bodyB;          /* 0x14 */
    unsigned short key;            /* 0x18 */
};

typedef struct ContactEvent_82DAB098 {
    void *collidableA;                   /* 0x0 */
    void *collidableB;                   /* 0x4 */
    int type;                            /* 0x8 */
    int padc;
    ContactPoint_82DAB098 *contactPoint; /* 0x10 */
    void *input;                         /* 0x14 */
    int firstCallback;                   /* 0x18 */
    float projectedVelocity;             /* 0x1c */
    int status;                          /* 0x20 */
    ContactMgr_82DAB098 *manager;        /* 0x24 */
    void *output;                        /* 0x28 */
    Properties_82DAB098 *properties;     /* 0x2c */
    unsigned short flags;                /* 0x30 */
    unsigned short key;                  /* 0x32 */
} ContactEvent_82DAB098;

extern void fn_82DAEFD0(void *world, ContactEvent_82DAB098 *event);
extern void fn_82DAD288(Body_82DAB098 *body, ContactEvent_82DAB098 *event);

static __forceinline void SetCross_82DAB098(__vector4 *out, const __vector4 *v1, const __vector4 *v2)
{
    __vector4 cross0 = __vmulfp(__vpermwi(*v1, 99), __vpermwi(*v2, 135));
    __vector4 cross1 = __vmulfp(__vpermwi(*v1, 135), __vpermwi(*v2, 99));
    *out = __vsubfp(cross0, cross1);
}

static __forceinline void GetPointVelocity_82DAB098(const Motion_82DAB098 *motion, const __vector4 *p,
                                                    __vector4 *out)
{
    __vector4 relative;

    relative = __vsubfp(*p, motion->centerOfMass);
    SetCross_82DAB098(out, &motion->angularVelocity, &relative);
    *out = __vaddfp(*out, motion->linearVelocity);
}

int fn_82DAB098(ContactMgr_82DAB098 *self, void *collidableA, void *collidableB, void *output,
                Properties_82DAB098 *properties, void *input, ContactPoint_82DAB098 *contactPoint)
{
    Body_82DAB098 *bodyA = self->a.bodyA;
    Body_82DAB098 *bodyB = self->bodyB;
    ContactEvent_82DAB098 event;
    float velocity;
    __vector4 velocityA;
    __vector4 velocityB;

    GetPointVelocity_82DAB098(&bodyA->motion, &contactPoint->position, &velocityA);
    GetPointVelocity_82DAB098(&bodyB->motion, &contactPoint->position, &velocityB);
    __stvewx(__vmsum3fp(__vsubfp(velocityB, velocityA), contactPoint->normal), &velocity, 0);
    event.collidableA = collidableA;
    event.collidableB = collidableB;
    event.type = 1;
    event.contactPoint = contactPoint;
    event.input = input;
    event.firstCallback = 0;
    event.projectedVelocity = velocity;
    event.manager = self;
    event.output = output;
    event.properties = properties;
    event.status = 0;
    event.flags = 0;
    if (self->skipKey == 0) {
        event.key = self->a.halves[1];
    } else {
        event.key = 0;
    }
    fn_82DAEFD0(self->world, &event);
    if (bodyA->contactListeners != 0) {
        fn_82DAD288(bodyA, &event);
    }
    if (bodyB->contactListeners != 0) {
        fn_82DAD288(bodyB, &event);
    }
    if (event.status == 1) {
        self->vtbl->removeContactPoint(self, 0, properties->userData);
        return -1;
    }
    self->key = event.key;
    return 0;
}
