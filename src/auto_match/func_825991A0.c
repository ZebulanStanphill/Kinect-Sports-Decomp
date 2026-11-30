typedef struct World_825991A0 World_825991A0;
typedef struct JobQueue_825991A0 JobQueue_825991A0;
typedef struct Pool_825991A0 Pool_825991A0;

typedef struct PoolConfig_825991A0 {
    int threadCount;
    unsigned int affinity;
    void *storage;
    int size;
    int capacity;
    int flags;
} PoolConfig_825991A0;

typedef struct ThreadState_825991A0 {
    int reserved;
    Pool_825991A0 *pool;
} ThreadState_825991A0;

typedef struct Allocator_825991A0 Allocator_825991A0;

typedef struct AllocatorVTable_825991A0 {
    void (*reserved)(void);
    void *(*allocate)(Allocator_825991A0 *, int);
} AllocatorVTable_825991A0;

struct Allocator_825991A0 {
    const AllocatorVTable_825991A0 *vtable;
};

typedef struct Memory_825991A0 {
    char reserved[0x10];
    Allocator_825991A0 *heap;
} Memory_825991A0;

typedef struct Message_825991A0 {
    int type;
    unsigned int arg;
    unsigned int queue;
} Message_825991A0;

extern Message_825991A0 *fn_82522DF8(unsigned int size);
extern void fn_82598DF0(PoolConfig_825991A0 *config);
extern ThreadState_825991A0 *fn_82599308(void);
extern unsigned int fn_8259A230(void);
extern void fn_82A1BB18(void);
extern void fn_82BFE128(unsigned int queue, Message_825991A0 *message);
extern Memory_825991A0 *fn_82CE5410(void);
extern PoolConfig_825991A0 *fn_82CE93A0(PoolConfig_825991A0 *config);
extern Pool_825991A0 *fn_82CE93F8(void *memory, const PoolConfig_825991A0 *config);
extern void fn_82D80A60(World_825991A0 *world, float time);
extern unsigned char fn_82D80A68(World_825991A0 *world);
extern void fn_82D80A78(Pool_825991A0 *pool);
extern void fn_82D81720(World_825991A0 *world, float step);
extern void fn_82D818E0(World_825991A0 *world);
extern void fn_82D842D0(World_825991A0 *world, Pool_825991A0 *pool, JobQueue_825991A0 *queue, float step);
extern unsigned int lbl_83296E18[];
extern const float lbl_8218E8FC;

void __emit(unsigned int opcode);
#define __lwsync() __emit(0x7C2004AC)

static void Post(Message_825991A0 *message)
{
    unsigned int *queueIndex = &message->queue;
    unsigned int queue = *queueIndex;
    __lwsync();
    fn_82BFE128(lbl_83296E18[queue], message);
}

void fn_825991A0(World_825991A0 *world, JobQueue_825991A0 *queue, float time, float step)
{
    float limit;
    Message_825991A0 *message;

    if (fn_82599308()->pool == 0 && queue != 0) {
        PoolConfig_825991A0 config;
        Allocator_825991A0 *allocator;
        void *memory;
        Pool_825991A0 *pool;

        fn_82CE93A0(&config);
        config.flags = 11;
        allocator = fn_82CE5410()->heap;
        memory = allocator->vtable->allocate(allocator, 0x1c0);
        pool = memory ? fn_82CE93F8(memory, &config) : 0;
        fn_82599308()->pool = pool;
        fn_82D80A78(fn_82599308()->pool);
        fn_82598DF0(&config);
    }
    limit = step * 4.0f;
    if (time > limit) {
        time = limit;
    }
    fn_82D80A60(world, time);
    fn_82D818E0(world);
    while (!fn_82D80A68(world)) {
        if (queue != 0) {
            fn_82D842D0(world, fn_82599308()->pool, queue, step);
        } else {
            fn_82D81720(world, step);
        }
    }
    message = fn_82522DF8(0x40);
    message->type = 5;
    fn_82A1BB18();
    message->arg = fn_8259A230();
    message->queue = 0;
    Post(message);
}
