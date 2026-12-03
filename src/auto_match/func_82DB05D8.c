typedef struct World_82DB05D8 {
    char pad0[0x80];
    void *collisionDispatcher; /* 0x80 */
} World_82DB05D8;

typedef struct Island_82DB05D8 {
    char pad0[0x18];
    World_82DB05D8 *world; /* 0x18 */
    char pad1c[0x25 - 0x1c];
    unsigned char splitCheckRequested : 2; /* 0x25 */
    unsigned char isSparse : 2;
    unsigned char actionListCleanupNeeded : 2;
    unsigned char allowIslandLocking : 2;
    char pad26[0x58 - 0x26];
    char narrowphaseAgentTrack[0x14]; /* 0x58 */
} Island_82DB05D8;

typedef struct Entity_82DB05D8 {
    char pad0[0xcc];
    Island_82DB05D8 *simulationIsland; /* 0xcc */
    char padd0[0xe8 - 0xd0];
    unsigned char motionType; /* 0xe8 */
} Entity_82DB05D8;

typedef struct Collidable_82DB05D8 {
    char pad0[0x10];
    signed char ownerOffset; /* 0x10 */
} Collidable_82DB05D8;

struct ContactMgr_82DB05D8;

typedef struct ContactMgrVt_82DB05D8 {
    void *slots[9];
    void (*cleanup)(struct ContactMgr_82DB05D8 *self); /* 0x24 */
} ContactMgrVt_82DB05D8;

typedef struct ContactMgr_82DB05D8 {
    ContactMgrVt_82DB05D8 *vt;
} ContactMgr_82DB05D8;

typedef struct AgentEntry_82DB05D8 {
    char pad0[0x8];
    ContactMgr_82DB05D8 *contactMgr; /* 0x08 */
    char padc[0x10 - 0xc];
    Collidable_82DB05D8 *collidable[2]; /* 0x10 */
} AgentEntry_82DB05D8;

extern Island_82DB05D8 *fn_82DB0258(AgentEntry_82DB05D8 *entry, Island_82DB05D8 *islandA,
                                    Island_82DB05D8 *islandB);
extern void fn_82D7D078(void *track, AgentEntry_82DB05D8 *entry, void *dispatcher, Island_82DB05D8 *owner);

void fn_82DB05D8(AgentEntry_82DB05D8 *entry)
{
    Collidable_82DB05D8 *collA = entry->collidable[0];
    Collidable_82DB05D8 *collB = entry->collidable[1];
    Entity_82DB05D8 *entityA = (Entity_82DB05D8 *)((char *)collA + collA->ownerOffset);
    Entity_82DB05D8 *entityB = (Entity_82DB05D8 *)((char *)collB + collB->ownerOffset);
    Island_82DB05D8 *islandA = entityA->simulationIsland;
    Island_82DB05D8 *islandB = entityB->simulationIsland;
    Island_82DB05D8 *island;
    ContactMgr_82DB05D8 *mgr;

    if (islandA == islandB) {
        island = islandA;
        island->splitCheckRequested = 1;
    } else if (entityA->motionType == 5) {
        island = islandB;
    } else if (entityB->motionType == 5) {
        island = islandA;
    } else {
        island = fn_82DB0258(entry, islandA, islandB);
        islandA->splitCheckRequested = 1;
        entityB->simulationIsland->splitCheckRequested = 1;
    }
    mgr = entry->contactMgr;
    fn_82D7D078(island->narrowphaseAgentTrack, entry, island->world->collisionDispatcher, island);
    mgr->vt->cleanup(mgr);
}
