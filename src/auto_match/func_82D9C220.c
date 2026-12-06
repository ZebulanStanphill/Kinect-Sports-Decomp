/* hkpSimpleShapePhantom::addOverlappingCollidable: unless a phantom overlap listener rejects the
   collidable, appends a collision detail with a new agent for the phantom's collidable and the given
   one, created from a copy of the world's collision input. */
typedef struct Shape_82D9C220 {
    int pad0[3];
    int type; /* 0x0c */
} Shape_82D9C220;

typedef struct CdBody_82D9C220 {
    Shape_82D9C220 *shape; /* 0x00 */
} CdBody_82D9C220;

typedef struct CollisionDetail_82D9C220 {
    void *agent;                 /* 0x00 */
    CdBody_82D9C220 *collidable; /* 0x04 */
} CollisionDetail_82D9C220;

typedef struct DetailArray_82D9C220 {
    CollisionDetail_82D9C220 *data;
    int size;
    int capacityAndFlags;
} DetailArray_82D9C220;

typedef struct ProcessInput_82D9C220 ProcessInput_82D9C220;

typedef struct World_82D9C220 {
    char pad0[0x78];
    ProcessInput_82D9C220 *collisionInput; /* 0x78 */
} World_82D9C220;

typedef struct Phantom_82D9C220 {
    int pad0[2];
    World_82D9C220 *world; /* 0x08 */
    int pad0c;
    CdBody_82D9C220 collidable; /* 0x10 */
    char pad14[0x160 - 0x14];
    DetailArray_82D9C220 collisionDetails; /* 0x160 */
    unsigned char orderDirty;              /* 0x16c */
} Phantom_82D9C220;

typedef struct Allocator_82D9C220 Allocator_82D9C220;

typedef struct Router_82D9C220 {
    int pad0[4];
    Allocator_82D9C220 *heap; /* 0x10 */
} Router_82D9C220;

typedef void *(*CreateFunc_82D9C220)(CdBody_82D9C220 *bodyA, CdBody_82D9C220 *bodyB,
                                     ProcessInput_82D9C220 *input, void *mgr);

typedef struct AgentFuncs_82D9C220 {
    CreateFunc_82D9C220 createFunc;
    int pad4[4];
} AgentFuncs_82D9C220;

typedef struct Dispatcher_82D9C220 {
    char pad0[0x1a0];
    unsigned char agent2Types[32][32];     /* 0x1a0 */
    unsigned char agent2TypesPred[32][32]; /* 0x5a0 */
    AgentFuncs_82D9C220 agent2Func[1];     /* 0x9a0 */
} Dispatcher_82D9C220;

struct ProcessInput_82D9C220 {
    Dispatcher_82D9C220 *dispatcher; /* 0x00 */
    int pad4[4];
    int createPredictiveAgents; /* 0x14 */
    char pad18[0x60 - 0x18];
    void *collisionQualityInfo; /* 0x60 */
    char pad64[0x80 - 0x64];
};

extern int fn_82D8D918(Phantom_82D9C220 *self, CdBody_82D9C220 *collidable);
extern Router_82D9C220 *fn_82CE5410(void);
/* hkArrayUtil::_reserveMore (aliased to the C++ name). */
extern void hkArrayUtil_reserveMore(Allocator_82D9C220 *alloc, DetailArray_82D9C220 *array, int elemSize);
extern void fn_82D9C790(ProcessInput_82D9C220 *self, ProcessInput_82D9C220 *other);
extern void fn_82D80820(ProcessInput_82D9C220 *self);

static __forceinline CollisionDetail_82D9C220 *ExpandOne(DetailArray_82D9C220 *array)
{
    Router_82D9C220 *router = fn_82CE5410();

    if (array->size == (array->capacityAndFlags & 0x3fffffff)) {
        hkArrayUtil_reserveMore(router->heap, array, 8);
    }
    return &array->data[array->size++];
}

static __forceinline void *GetNewCollisionAgent(Dispatcher_82D9C220 *dispatcher, CdBody_82D9C220 *bodyA,
                                                CdBody_82D9C220 *bodyB, ProcessInput_82D9C220 *input)
{
    int typeA = bodyA->shape->type;
    int typeB = bodyB->shape->type;
    unsigned char (*table)[32] =
        input->createPredictiveAgents ? dispatcher->agent2TypesPred : dispatcher->agent2Types;
    int agentType = table[typeA][typeB];
    CreateFunc_82D9C220 f = dispatcher->agent2Func[agentType].createFunc;

    return f(bodyA, bodyB, input, 0);
}

void fn_82D9C220(Phantom_82D9C220 *self, CdBody_82D9C220 *collidable)
{
    CollisionDetail_82D9C220 *detail;
    ProcessInput_82D9C220 input;
    Dispatcher_82D9C220 *dispatcher;

    /* The shape pointer is tested as a signed word (cmpwi). */
    if ((int)collidable->shape != 0 && fn_82D8D918(self, collidable) == 0) {
        detail = ExpandOne(&self->collisionDetails);
        fn_82D9C790(&input, self->world->collisionInput);
        dispatcher = input.dispatcher;
        input.collisionQualityInfo = (char *)dispatcher + 0x1c60;
        input.createPredictiveAgents = 0;
        detail->agent = GetNewCollisionAgent(dispatcher, &self->collidable, collidable, &input);
        detail->collidable = collidable;
        self->orderDirty = 1;
        fn_82D80820(&input);
    }
}
