/* Havok constraint solver setup (hkpConstraintSolverSetup): closes the constraints gathered so far into one
 * build-Jacobian task and, when asked, one solve-constraint-batch task.
 *
 * The build task is a 0x1000-byte block from the heap allocator with one atom info per constraint; it is
 * linked after the previous build task, which then learns where this task's schemas begin. Constraints that
 * asked for a callback are also recorded in the callback list. The schema and element-temp cursors move past
 * what the constraints need. The solve task covers the same schema and element-temp ranges; when the batch
 * index changes, the tasks of the batch before are told how many tasks it had and which task starts the new
 * batch. The struct and member names are invented from what the code does with them. */

typedef struct ConstraintInternal_82DC5A18 {
    void *constraint;                /* 0x00 */
    char *entities[2];               /* 0x04 */
    void *atoms;                     /* 0x0c */
    unsigned short atomsSize;        /* 0x10 */
    unsigned char callbackRequest;   /* 0x12 */
    unsigned char priority;          /* 0x13 */
    unsigned short sizeOfSchemas;    /* 0x14 */
    unsigned short pad16;            /* 0x16 */
    unsigned short numElemTemps;     /* 0x18 */
    unsigned short pad1a;            /* 0x1a */
    void *runtime;                   /* 0x1c */
    unsigned short runtimeSize;      /* 0x20 */
} ConstraintInternal_82DC5A18;

/* A constraint with the accumulator indices of its two bodies; 8-byte aligned (copied as one doubleword). */
typedef struct ConstraintInfo_82DC5A18 {
    __declspec(align(8)) ConstraintInternal_82DC5A18 *internal;   /* 0x00 */
    unsigned short accumulatorA;                                   /* 0x04 */
    unsigned short accumulatorB;                                   /* 0x06 */
} ConstraintInfo_82DC5A18;

typedef struct ConstraintInfoArray_82DC5A18 {
    ConstraintInfo_82DC5A18 *data;
    int size;
} ConstraintInfoArray_82DC5A18;

typedef struct AtomInfo_82DC5A18 {
    void *atoms;                     /* 0x00 */
    void *constraint;                /* 0x04 */
    void *runtime;                   /* 0x08 */
    char *transformA;                /* 0x0c */
    char *transformB;                /* 0x10 */
    unsigned short atomsSize;        /* 0x14 */
    unsigned short runtimeSize;      /* 0x16 */
    unsigned short accumulatorA;     /* 0x18 */
    unsigned short accumulatorB;     /* 0x1a */
} AtomInfo_82DC5A18;

typedef struct CallbackInfo_82DC5A18 {
    ConstraintInfo_82DC5A18 info;    /* 0x00 */
    AtomInfo_82DC5A18 *atomInfo;     /* 0x08 */
    int pad;                         /* 0x0c */
} CallbackInfo_82DC5A18;

typedef struct CallbackInfoArray_82DC5A18 {
    CallbackInfo_82DC5A18 *data;
    int size;
} CallbackInfoArray_82DC5A18;

typedef struct TaskHeader_82DC5A18 {
    char pad[0x30];
    void *accumulators;              /* 0x30 */
} TaskHeader_82DC5A18;

typedef struct BuildJacobianTask_82DC5A18 {
    struct BuildJacobianTask_82DC5A18 *next;   /* 0x00 */
    TaskHeader_82DC5A18 *taskHeader;           /* 0x04 */
    void *accumulators;                        /* 0x08 */
    char *schemas;                             /* 0x0c */
    char *schemasOfNextTask;                   /* 0x10 */
    int numAtomInfos;                          /* 0x14 */
    AtomInfo_82DC5A18 atomInfos[1];            /* 0x18 */
} BuildJacobianTask_82DC5A18;

typedef struct BuildJacobianTaskCollection_82DC5A18 {
    BuildJacobianTask_82DC5A18 *tasks;
    int numTasks;
} BuildJacobianTaskCollection_82DC5A18;

typedef struct SolveConstraintBatchTask_82DC5A18 {
    struct SolveConstraintBatchTask_82DC5A18 *next;                 /* 0x00 */
    TaskHeader_82DC5A18 *taskHeader;                                /* 0x04 */
    void *accumulators;                                             /* 0x08 */
    char *schemas;                                                  /* 0x0c */
    char *elemTemps;                                                /* 0x10 */
    int sizeOfSchemas;                                              /* 0x14 */
    int sizeOfElemTemps;                                            /* 0x18 */
    unsigned char isLastTaskInBatch;                                /* 0x1c */
    unsigned char pad1d;                                            /* 0x1d */
    unsigned short sizeOfNextBatch;                                 /* 0x1e */
    struct SolveConstraintBatchTask_82DC5A18 *firstTaskInNextBatch; /* 0x20 */
} SolveConstraintBatchTask_82DC5A18;

struct Allocator_82DC5A18;
typedef struct AllocatorVtbl_82DC5A18 {
    void *dtor;
    void *(*blockAlloc)(struct Allocator_82DC5A18 *self, int numBytes);
} AllocatorVtbl_82DC5A18;

typedef struct Allocator_82DC5A18 {
    AllocatorVtbl_82DC5A18 *vtbl;
} Allocator_82DC5A18;

typedef struct MemoryRouter_82DC5A18 {
    int pad[4];
    Allocator_82DC5A18 *heap;        /* 0x10 */
} MemoryRouter_82DC5A18;

extern MemoryRouter_82DC5A18 *fn_82CE5410(void);

static __forceinline BuildJacobianTask_82DC5A18 *constructBuildTask(BuildJacobianTask_82DC5A18 *task)
{
    task->numAtomInfos = 0;
    task->schemasOfNextTask = 0;
    task->next = 0;
    return task;
}

static __forceinline SolveConstraintBatchTask_82DC5A18 *
constructSolveTask(SolveConstraintBatchTask_82DC5A18 *task)
{
    task->next = 0;
    task->isLastTaskInBatch = 0;
    task->sizeOfNextBatch = 0;
    task->firstTaskInNextBatch = 0;
    return task;
}

void fn_82DC5A18(TaskHeader_82DC5A18 *taskHeader, BuildJacobianTaskCollection_82DC5A18 *collection,
                 SolveConstraintBatchTask_82DC5A18 **firstSolveTask,
                 BuildJacobianTask_82DC5A18 **prevBuildTask,
                 SolveConstraintBatchTask_82DC5A18 **prevSolveTask,
                 SolveConstraintBatchTask_82DC5A18 **firstTaskInPrevBatch,
                 SolveConstraintBatchTask_82DC5A18 **firstTaskInBatch, char **schemas, char **elemTemps,
                 ConstraintInfoArray_82DC5A18 *constraints, int *currentBatchIndex, int batchIndex,
                 unsigned short **sizeOfBatch, char collectionHasTasks, char createSolveTask,
                 CallbackInfoArray_82DC5A18 *callbackConstraints)
{
    char *schemasStart;
    char *elemTempsStart;
    MemoryRouter_82DC5A18 *router;
    BuildJacobianTask_82DC5A18 *mem;
    BuildJacobianTask_82DC5A18 *buildTask;
    int i;
    int numConstraints;

    schemasStart = *schemas;
    elemTempsStart = *elemTemps;
    router = fn_82CE5410();
    mem = (BuildJacobianTask_82DC5A18 *)router->heap->vtbl->blockAlloc(router->heap, 0x1000);
    buildTask = mem ? constructBuildTask(mem) : 0;
    if (*prevBuildTask == 0) {
        if (collectionHasTasks == 0) {
            collection->tasks = buildTask;
            collection->numTasks = 0;
        }
    } else {
        (*prevBuildTask)->next = buildTask;
        (*prevBuildTask)->schemasOfNextTask = *schemas;
    }
    collection->numTasks = collection->numTasks + 1;
    buildTask->taskHeader = taskHeader;
    buildTask->numAtomInfos = constraints->size;
    buildTask->accumulators = taskHeader->accumulators;
    buildTask->schemas = schemasStart;
    numConstraints = constraints->size;
    for (i = 0; i < numConstraints; i++) {
        ConstraintInfo_82DC5A18 *info = &constraints->data[i];
        ConstraintInternal_82DC5A18 *internal = info->internal;
        AtomInfo_82DC5A18 *atomInfo = &buildTask->atomInfos[i];
        unsigned short accumulatorB;
        if ((internal->callbackRequest & 0xb) != 0) {
            CallbackInfo_82DC5A18 *callback = &callbackConstraints->data[callbackConstraints->size++];
            callback->info = *info;
            callback->atomInfo = atomInfo;
        }
        atomInfo->atoms = internal->atoms;
        atomInfo->atomsSize = internal->atomsSize;
        atomInfo->constraint = internal->constraint;
        atomInfo->runtime = internal->runtime;
        atomInfo->runtimeSize = internal->runtimeSize;
        accumulatorB = info->accumulatorB + 1;
        atomInfo->accumulatorA = info->accumulatorA + 1;
        atomInfo->accumulatorB = accumulatorB;
        atomInfo->transformA = internal->entities[0] + 0xf0;
        atomInfo->transformB = internal->entities[1] + 0xf0;
        *schemas = internal->sizeOfSchemas + *schemas;
        *elemTemps = internal->numElemTemps * 4 + *elemTemps;
    }
    constraints->size = 0;
    *schemas = *schemas + 0x10;
    buildTask->schemasOfNextTask = *schemas;
    *elemTemps = (char *)(((unsigned int)*elemTemps + 0xf) & 0xfffffff0);
    *prevBuildTask = buildTask;
    if (createSolveTask != 0) {
        SolveConstraintBatchTask_82DC5A18 *mem2;
        SolveConstraintBatchTask_82DC5A18 *solveTask;
        router = fn_82CE5410();
        mem2 = (SolveConstraintBatchTask_82DC5A18 *)router->heap->vtbl->blockAlloc(router->heap, 0x30);
        solveTask = mem2 ? constructSolveTask(mem2) : 0;
        if (*prevSolveTask != 0) {
            (*prevSolveTask)->next = solveTask;
        }
        if (batchIndex != *currentBatchIndex) {
            if (batchIndex == 0) {
                *firstSolveTask = solveTask;
            }
            *currentBatchIndex = batchIndex;
            if (*prevSolveTask != 0) {
                unsigned short size = **sizeOfBatch;
                SolveConstraintBatchTask_82DC5A18 *task;
                for (task = *firstTaskInPrevBatch; task != 0 && task != *firstTaskInBatch;
                     task = task->next) {
                    task->sizeOfNextBatch = size;
                    task->firstTaskInNextBatch = *firstTaskInBatch;
                }
                (*prevSolveTask)->isLastTaskInBatch = 1;
                *sizeOfBatch = &(*prevSolveTask)->sizeOfNextBatch;
            }
            *firstTaskInPrevBatch = *firstTaskInBatch;
            *firstTaskInBatch = solveTask;
        }
        **sizeOfBatch = **sizeOfBatch + 1;
        solveTask->taskHeader = taskHeader;
        solveTask->accumulators = taskHeader->accumulators;
        solveTask->elemTemps = elemTempsStart;
        solveTask->schemas = schemasStart;
        solveTask->sizeOfSchemas = *schemas - schemasStart;
        solveTask->sizeOfElemTemps = *elemTemps - elemTempsStart;
        *prevSolveTask = solveTask;
    }
}
