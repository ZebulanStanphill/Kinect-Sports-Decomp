typedef struct StepInfo_82D82B58 {
    float startTime;    /* 0x0 */
    float endTime;      /* 0x4 */
    float deltaTime;    /* 0x8 */
    float invDeltaTime; /* 0xc */
} StepInfo_82D82B58;

typedef struct Entry_82D82B58 {
    char pad0[0x48];
    int f48; /* 0x48 */
    int f4c; /* 0x4c */
} Entry_82D82B58;

typedef struct EntryArray_82D82B58 {
    Entry_82D82B58 **data; /* 0x0 */
    int size;              /* 0x4 */
    int capacity;          /* 0x8 */
} EntryArray_82D82B58;

typedef struct World_82D82B58 World_82D82B58;

typedef struct WorldVtbl_82D82B58 {
    void *slots0[7];
    void (*m1c)(World_82D82B58 *world, int a, int b, void *owner, const StepInfo_82D82B58 *stepInfo,
                int flag); /* 0x1c */
} WorldVtbl_82D82B58;

struct World_82D82B58 {
    WorldVtbl_82D82B58 *vt; /* 0x0 */
    char pad4[0x14];
    float currentTime; /* 0x18 */
};

typedef struct Owner_82D82B58 {
    char pad0[8];
    World_82D82B58 *world; /* 0x8 */
    char padc[0x1c];
    EntryArray_82D82B58 first;  /* 0x28 */
    EntryArray_82D82B58 second; /* 0x34 */
} Owner_82D82B58;

static __forceinline void InitStepInfo(StepInfo_82D82B58 *stepInfo, float startTime, float endTime)
{

    stepInfo->startTime = startTime;
    stepInfo->endTime = endTime;
    stepInfo->deltaTime = endTime - startTime;
    stepInfo->invDeltaTime = stepInfo->deltaTime == 0.0f ? 0.0f : 1.0f / stepInfo->deltaTime;
}

void fn_82D82B58(Owner_82D82B58 *self)
{
    EntryArray_82D82B58 *list = &self->first;
    StepInfo_82D82B58 firstInfo;
    StepInfo_82D82B58 secondInfo;
    int i;

    for (i = 0; i < list->size; i++) {
        Entry_82D82B58 *entry = list->data[i];
        int b = entry->f4c;
        int a = entry->f48;
        InitStepInfo(&firstInfo, self->world->currentTime, self->world->currentTime);
        self->world->vt->m1c(self->world, a, b, self, &firstInfo, 1);
    }
    list = &self->second;
    for (i = 0; i < self->second.size; i++) {
        Entry_82D82B58 *entry = list->data[i];
        int b = entry->f4c;
        int a = entry->f48;
        InitStepInfo(&secondInfo, self->world->currentTime, self->world->currentTime);
        self->world->vt->m1c(self->world, a, b, self, &secondInfo, 1);
    }
}
