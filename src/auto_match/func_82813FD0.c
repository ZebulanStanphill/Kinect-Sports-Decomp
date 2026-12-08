extern unsigned char fn_82813AE0(void *self, void *out);
extern void fn_82813680(void *self, void *node);
extern void fn_82813720(void *self);
extern char *fn_82813CB8(void *self, unsigned int size);
extern void fn_82813428(void *operation);
extern long _InterlockedIncrement(long *value);
#define __lwsync() __emit(0x7C2004AC)

typedef struct Operation_82813FD0 {
    unsigned __int64 value;        /* 0x00 */
    void *node;                    /* 0x08 */
    unsigned __int64 *destination; /* 0x0c */
} Operation_82813FD0;

typedef struct NodeState_82813FD0 {
    int value;       /* 0x00 */
    long references; /* 0x04 */
} NodeState_82813FD0;

static __forceinline void Initialize_82813FD0(NodeState_82813FD0 *state)
{
    state->value = 0;
    _InterlockedIncrement(&state->references);
}

#define __sync() __emit(0x7C0004AC)
extern void *fn_82A1E6A0(void *security, int manualReset, int initialState, const char *name);

char *fn_82813FD0(char *self, unsigned char asynchronous)
{
    Operation_82813FD0 operation;
    char *node;
    Initialize_82813FD0((NodeState_82813FD0 *)self);
    Initialize_82813FD0((NodeState_82813FD0 *)(self + 8));
    *(__int64 *)(self + 0x10) = 0;
    *(int *)(self + 0x18) = 0;
    __sync();
    *(unsigned char *)(self + 0x30) = 0;
    *(int *)(self + 0x34) = 0;
    *(void **)(self + 0x38) = 0;
    node = fn_82813CB8(self, 16);
    if (node != 0) {
        Initialize_82813FD0((NodeState_82813FD0 *)(node + 8));
    }
    operation.node = node;
    operation.destination = (unsigned __int64 *)(self + 0x20);
    operation.value = *(unsigned __int64 *)(self + 0x20);
    fn_82813428(&operation);
    operation.destination = (unsigned __int64 *)(self + 0x28);
    operation.value = *(unsigned __int64 *)(self + 0x28);
    operation.node = node;
    fn_82813428(&operation);
    if (asynchronous) {
        *(void **)(self + 0x38) = fn_82A1E6A0(0, 1, 0, 0);
    }
    __sync();
    return self;
}
