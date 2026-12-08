typedef struct CdBody_82D5BB40 {
    const void *shape;                    /* 0x0 */
    unsigned int shapeKey;                /* 0x4 */
    const void *motion;                   /* 0x8 */
    const struct CdBody_82D5BB40 *parent; /* 0xc */
} CdBody_82D5BB40;

typedef struct ShapeBuffer_82D5BB40 {
    __declspec(align(16)) char data[512];
} ShapeBuffer_82D5BB40;

typedef struct Container_82D5BB40 Container_82D5BB40;

typedef struct ContainerVtbl_82D5BB40 {
    void *slots[5];
    const void *(*getChildShape)(const Container_82D5BB40 *self, unsigned int key,
                                 ShapeBuffer_82D5BB40 *buffer); /* 0x14 */
} ContainerVtbl_82D5BB40;

struct Container_82D5BB40 {
    ContainerVtbl_82D5BB40 *vt;
};

typedef struct Shape_82D5BB40 {
    char pad0[0xc];
    int type; /* 0x0c */
    char pad10[0x4];
    Container_82D5BB40 container; /* 0x14 */
} Shape_82D5BB40;

typedef struct KeyPath_82D5BB40 {
    unsigned char keys[4][2]; /* 0x0 */
    unsigned char countA;     /* 0x8 */
    unsigned char countB;     /* 0x9 */
} KeyPath_82D5BB40;

typedef struct Agent_82D5BB40 Agent_82D5BB40;

typedef struct AgentVtbl_82D5BB40 {
    void *slots[7];
    int (*process)(Agent_82D5BB40 *self, const CdBody_82D5BB40 *bodyA, const CdBody_82D5BB40 *bodyB,
                   void *input, void *output, float tolerance, void *collector, const KeyPath_82D5BB40 *path,
                   void *arg9, void *arg10); /* 0x1c */
} AgentVtbl_82D5BB40;

struct Agent_82D5BB40 {
    AgentVtbl_82D5BB40 *vt;
};

typedef struct Dispatch_82D5BB40 {
    char pad0[0xc];
    Agent_82D5BB40 *agent; /* 0x0c */
    unsigned char failed;  /* 0x10 */
} Dispatch_82D5BB40;

int fn_82D5BB40(Dispatch_82D5BB40 *self, const CdBody_82D5BB40 *bodyA, const CdBody_82D5BB40 *bodyB,
                void *input, void *output, float tolerance, void *collector, const KeyPath_82D5BB40 *path,
                void *arg9, void *arg10)
{
    const CdBody_82D5BB40 *a;
    const CdBody_82D5BB40 *b;
    const Shape_82D5BB40 *shape;
    const void *child;
    int key;
    int first;
    int end;
    int i;
    CdBody_82D5BB40 childB;
    CdBody_82D5BB40 childA;
    ShapeBuffer_82D5BB40 buffer;

    a = bodyA;
    b = bodyB;
    shape = (const Shape_82D5BB40 *)bodyA->shape;
    if (shape->type == 0x17) {
        key = path->keys[0][0];
        for (i = 1; i < path->countA; i++) {
            if (path->keys[i][0] != key) {
                goto mixed;
            }
        }
        child = shape->container.vt->getChildShape(&shape->container, key, &buffer);
        childA.parent = bodyA;
        childA.shape = child;
        childA.shapeKey = key;
        childA.motion = bodyA->motion;
        a = &childA;
    }
    shape = (const Shape_82D5BB40 *)bodyB->shape;
    if (shape->type == 0x17) {
        first = path->countA;
        key = path->keys[first][0];
        end = first + path->countB;
        for (i = first + 1; i < end; i++) {
            if (path->keys[i][0] != key) {
                goto mixed;
            }
        }
        child = shape->container.vt->getChildShape(&shape->container, key, &buffer);
        childB.parent = bodyB;
        childB.shape = child;
        childB.shapeKey = key;
        childB.motion = bodyB->motion;
        b = &childB;
    }
    return self->agent->vt->process(self->agent, a, b, input, output, tolerance, collector, path, arg9,
                                    arg10);

mixed:
    self->failed = 1;
    return 1;
}
