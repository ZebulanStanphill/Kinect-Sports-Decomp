typedef struct QualityInfo_82DA3EF8 {
    void *info;
    char pad4[0x3c];
} QualityInfo_82DA3EF8;

typedef struct Dispatcher_82DA3EF8 {
    char pad0[0x1c30];
    QualityInfo_82DA3EF8 qualityInfo[1]; /* 0x1c30 */
} Dispatcher_82DA3EF8;

typedef struct ProcessInput_82DA3EF8 {
    Dispatcher_82DA3EF8 *dispatcher; /* 0x00 */
    char pad4[0x14 - 0x4];
    void *collisionQualityInfo; /* 0x14 */
    char pad18[0x60 - 0x18];
    void *spareInfo; /* 0x60 */
} ProcessInput_82DA3EF8;

typedef struct ProcessOutput_82DA3EF8 {
    char *firstFreeContactPoint; /* 0x0000 */
    void *constraintOwner;       /* 0x0004 */
    char pad8[8];
    char contactPoints[0x3020]; /* 0x0010 */
    float toiTime;              /* 0x3030 */
    char pad3034[0x3080 - 0x3034];
    void *potentialContacts; /* 0x3080 */
} ProcessOutput_82DA3EF8;

struct ContactMgr_82DA3EF8;

typedef struct ContactMgrVt_82DA3EF8 {
    void *slots[6];
    void (*processContact)(struct ContactMgr_82DA3EF8 *self, void *collA, void *collB,
                           ProcessInput_82DA3EF8 *input, ProcessOutput_82DA3EF8 *output); /* 0x18 */
} ContactMgrVt_82DA3EF8;

typedef struct ContactMgr_82DA3EF8 {
    ContactMgrVt_82DA3EF8 *vt;
} ContactMgr_82DA3EF8;

typedef struct AgentEntry_82DA3EF8 {
    char pad0[0x8];
    ContactMgr_82DA3EF8 *contactMgr; /* 0x08 */
    signed char qualityIndex;        /* 0x0c */
    char padd[3];
    void *collidable[2]; /* 0x10 */
} AgentEntry_82DA3EF8;

extern int lbl_8323B520;
extern void fn_82D7D528(AgentEntry_82DA3EF8 *entry, ProcessInput_82DA3EF8 *input,
                        ProcessOutput_82DA3EF8 *output, ContactMgr_82DA3EF8 *mgr);

void fn_82DA3EF8(void *track, AgentEntry_82DA3EF8 *entry, ProcessInput_82DA3EF8 *input,
                 ProcessOutput_82DA3EF8 *output)
{
    Dispatcher_82DA3EF8 *dispatcher;

    output->firstFreeContactPoint = output->contactPoints;
    output->potentialContacts = 0;
    output->toiTime = 3.40282e+38f;

    dispatcher = input->dispatcher;
    input->spareInfo = (char *)dispatcher + 0x1c60;
    input->collisionQualityInfo = dispatcher->qualityInfo[entry->qualityIndex].info;
    fn_82D7D528(entry, input, output, entry->contactMgr);
    if (lbl_8323B520 != 1 && output->firstFreeContactPoint != output->contactPoints) {
        entry->contactMgr->vt->processContact(entry->contactMgr, entry->collidable[0], entry->collidable[1],
                                              input, output);
    }
}
