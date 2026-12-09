typedef struct Collector_82D83008 Collector_82D83008;

typedef struct CollectorVtbl_82D83008 {
    void *slot00;
    void *slot04;
    void *slot08;
    void (*addChildObject)(Collector_82D83008 *self, const char *name, void *object, int flags);
    void *slot10;
    void (*addChunk)(Collector_82D83008 *self, int kind, const char *name, void *data, int used,
                     int allocated);
    void (*pushDir)(Collector_82D83008 *self, const char *name);
    void (*popDir)(Collector_82D83008 *self);
} CollectorVtbl_82D83008;

struct Collector_82D83008 {
    CollectorVtbl_82D83008 *vt;
    int pad04;
    void *clientData;
};

typedef struct Array_82D83008 {
    void *data;
    int size;
    int capacityAndFlags;
} Array_82D83008;

typedef struct OpQueue_82D83008 {
    unsigned char pad00[0x10];
    Array_82D83008 islandMerges;
    Array_82D83008 bodyOperations;
} OpQueue_82D83008;

typedef struct PendingQueue_82D83008 {
    Array_82D83008 *pending;
    int pad04;
    struct PendingQueue_82D83008 *next;
} PendingQueue_82D83008;

typedef struct CollisionInput_82D83008 {
    unsigned char pad00[0x70];
    void *config;
} CollisionInput_82D83008;

typedef struct World_82D83008 {
    unsigned char pad00[0x08];
    void *simulation;
    unsigned char pad0C[0x14];
    void *fixedIsland;
    int pad24;
    Array_82D83008 activeIslands;
    Array_82D83008 inactiveIslands;
    Array_82D83008 dirtyIslands;
    void *maintenanceMgr;
    unsigned char pad50[0x08];
    void *broadPhase;
    unsigned char pad5C[0x08];
    void *bpDispatch64;
    void *bpDispatch68;
    void *bpDispatch6C;
    void *bpDispatch70;
    void *jobData;
    CollisionInput_82D83008 *collisionInput;
    void *collisionFilter;
    void *dispatcher;
    void *convexListFilter;
    OpQueue_82D83008 *opQueue;
    unsigned char pad8C[0x14];
    PendingQueue_82D83008 *pendingQueues;
    unsigned char padA4[0x14];
    void *modifyConstraintCriticalSection;
    int padBC;
    void *islandDirtyListCriticalSection;
    void *propertyMasterLock;
    unsigned char padC8[0x4C];
    Array_82D83008 phantoms;
    unsigned char pad120[0x0C];
    Array_82D83008 entityListeners;
    Array_82D83008 phantomListeners;
    Array_82D83008 constraintListeners;
    Array_82D83008 worldDeletionListeners;
    Array_82D83008 islandActivationListeners;
    Array_82D83008 worldPostSimulationListeners;
    Array_82D83008 worldPostIntegrateListeners;
    Array_82D83008 worldPostCollideListeners;
    Array_82D83008 islandPostIntegrateListeners;
    Array_82D83008 islandPostCollideListeners;
    Array_82D83008 collisionListeners;
    unsigned char pad1B0[0x0C];
    void *broadPhaseBorder;
} World_82D83008;

extern int fn_82CFF8D0(void *data, int size);
extern void fn_82CFF928(Collector_82D83008 *collector, const char *name, void *object, int size,
                        int allocated);

enum {
    DONT_DEALLOCATE_FLAG_82D83008 = 0x80000000,
    CAPACITY_MASK_82D83008 = 0x3fffffff
};

static __forceinline int getCap_82D83008(Array_82D83008 *a)
{
    return a->capacityAndFlags & CAPACITY_MASK_82D83008;
}

static void addArray_82D83008(Collector_82D83008 *collector, const char *name, Array_82D83008 *array,
                              int elementSize)
{
    if ((array->capacityAndFlags & DONT_DEALLOCATE_FLAG_82D83008) == 0) {
        int allocated = fn_82CFF8D0(array->data, getCap_82D83008(array) * elementSize);
        collector->vt->addChunk(collector, 3, name, array->data, array->size * elementSize, allocated);
    }
}

void fn_82D83008(World_82D83008 *self, Collector_82D83008 *collector)
{
    /* Havok world content statistics. The local copies of self and collector reproduce the original's
       lwzx operand order (index/base) in the two reverse island loops. */
    World_82D83008 *world = self;
    int i;
    PendingQueue_82D83008 *queue;
    Collector_82D83008 *ci = collector;

    collector->clientData = world->collisionInput;

    addArray_82D83008(collector, "activeIslands", &world->activeIslands, 4);
    for (i = world->activeIslands.size - 1; i >= 0; i--)
        collector->vt->addChildObject(collector, "Active", ((void **)self->activeIslands.data)[i], 0);

    addArray_82D83008(collector, "inactiveIslands", &world->inactiveIslands, 4);
    {
        int j;
        for (j = world->inactiveIslands.size - 1; 0 <= j; j--)
            ci->vt->addChildObject(ci, "Inactive", ((void **)world->inactiveIslands.data)[j], 0);
    }

    collector->vt->addChildObject(collector, "Fixed", world->fixedIsland, 0);

    addArray_82D83008(collector, "PhantomPtrs", &world->phantoms, 4);
    for (i = 0; i < world->phantoms.size; i++)
        collector->vt->addChildObject(collector, "Phantoms", ((void **)world->phantoms.data)[i], 0);

    fn_82CFF928(collector, "modifyConstraintCriticalSection", world->modifyConstraintCriticalSection, 0x1c,
                0);
    fn_82CFF928(collector, "islandDirtyListCriticalSection", world->islandDirtyListCriticalSection, 0x1c, 0);
    fn_82CFF928(collector, "propertyMasterLock", world->propertyMasterLock, 0x1c, 0);
    fn_82CFF928(collector, "multithreadedSimulationJobData", world->jobData, 0x100, 0);

    if (world->pendingQueues != 0) {
        queue = world->pendingQueues;
        do {
            fn_82CFF928(collector, "pendingOperationQueues", world->pendingQueues, 0x10, 0);
            if (world->pendingQueues->pending != 0)
                addArray_82D83008(collector, "pendingOperationQueuesArray", world->pendingQueues->pending,
                                  20);
            queue = queue->next;
        } while (queue != 0);
    }

    collector->vt->pushDir(collector, "Internal");
    collector->vt->addChildObject(collector, "Simulation", world->simulation, 0);
    addArray_82D83008(collector, "DirtyIslPtr", &world->dirtyIslands, 4);
    collector->vt->addChildObject(collector, "MaintnceMgr", world->maintenanceMgr, 0);

    fn_82CFF928(collector, "OpQueue", world->opQueue, 0x28, 0);
    collector->vt->pushDir(collector, "OpQueue");
    addArray_82D83008(collector, "IslandMerges", &world->opQueue->islandMerges, 20);
    addArray_82D83008(collector, "BodyOperations", &world->opQueue->bodyOperations, 16);
    collector->vt->popDir(collector);

    collector->vt->addChildObject(collector, "broadPhaseBorder", world->broadPhaseBorder, 0);
    collector->vt->pushDir(collector, "Collide");
    collector->vt->addChildObject(collector, "Broadphase", world->broadPhase, 0);
    fn_82CFF928(collector, "BpDispatch", world->bpDispatch64, 0x10c, 0);
    fn_82CFF928(collector, "BpDispatch", world->bpDispatch6C, 0x10, 0);
    fn_82CFF928(collector, "BpDispatch", world->bpDispatch68, 0xc, 0);
    fn_82CFF928(collector, "BpDispatch", world->bpDispatch70, 0xc, 0);
    fn_82CFF928(collector, "CollInput", world->collisionInput, 0x80, 0);
    if (world->collisionInput != 0)
        fn_82CFF928(collector, "collisionAgentConfig", world->collisionInput->config, 0x10, 0);
    collector->vt->addChildObject(collector, "Filter", world->collisionFilter, 0);
    collector->vt->addChildObject(collector, "convexListFilter", world->convexListFilter, 0);
    collector->vt->addChildObject(collector, "Dispatcher", world->dispatcher, 0);
    collector->vt->popDir(collector);
    collector->vt->popDir(collector);

    collector->vt->pushDir(collector, "Listeners");
    addArray_82D83008(collector, "EntLisPtr", &world->entityListeners, 4);
    addArray_82D83008(collector, "PhantLisPtr", &world->phantomListeners, 4);
    addArray_82D83008(collector, "ConstrLisPtr", &world->constraintListeners, 4);
    addArray_82D83008(collector, "WldDelLisPtr", &world->worldDeletionListeners, 4);
    addArray_82D83008(collector, "IslActLisPtr", &world->islandActivationListeners, 4);
    addArray_82D83008(collector, "PstSimLisPtr", &world->worldPostSimulationListeners, 4);
    addArray_82D83008(collector, "PstIntLisPtr", &world->worldPostIntegrateListeners, 4);
    addArray_82D83008(collector, "PstColLisPtr", &world->worldPostCollideListeners, 4);
    addArray_82D83008(collector, "PstIntLisPtr", &world->islandPostIntegrateListeners, 4);
    addArray_82D83008(collector, "CollLisPtr", &world->collisionListeners, 4);
    collector->vt->popDir(collector);

    collector->clientData = 0;
}
