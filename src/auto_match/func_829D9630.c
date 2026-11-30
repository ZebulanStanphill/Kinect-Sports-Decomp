typedef struct _RTL_CRITICAL_SECTION RTL_CRITICAL_SECTION;

typedef struct Request_829D9630 {
    char pad0[4];
    unsigned int flags; /* 0x04 */
} Request_829D9630;

typedef struct Entry_829D9630 {
    int (*callback)(void *, int *);
    void *context;
    int type;         /* 0x08 */
    unsigned int key; /* 0x0c */
    char pad10[0xc];
} Entry_829D9630;

typedef struct Connection_829D9630 {
    char pad0[0x1c];
    unsigned int key; /* 0x1c */
    char pad20[0x38];
} Connection_829D9630;

extern char *lbl_832179FC;
extern void RtlEnterCriticalSection(RTL_CRITICAL_SECTION *);
extern void RtlLeaveCriticalSection(RTL_CRITICAL_SECTION *);
extern int SetEvent(void *);
extern int fn_829D7480(Request_829D9630 *, void *);
extern void fn_829D76B8(void *, Request_829D9630 *, int);
extern void fn_829D4038(char *, Connection_829D9630 *, int);

static __forceinline Connection_829D9630 *FindConnection(char *state, unsigned int key)
{

    unsigned int i;
    for (i = 0; i < 2; ++i) {
        if (((Connection_829D9630 *)(state + 0x8a0))[i].key == key) {
            return (Connection_829D9630 *)(state + i * 0x58 + 0x8a0);
        }
    }
    return 0;
}

void fn_829D9630(Request_829D9630 *request)
{
    unsigned int i;
    RTL_CRITICAL_SECTION *lock;
    char *state;

    for (i = 0; i < *(unsigned int *)(lbl_832179FC + 0x8f404); ++i) {
        Entry_829D9630 *entry = &((Entry_829D9630 *)(lbl_832179FC + 0x8f408))[i];
        unsigned int key = entry->key;
        int type = entry->type;
        if (entry->callback(entry->context, &entry->type) != 0) {
            continue;
        }
        if (type == 0) {
            goto close;
        }
        if (type == 2) {
            void *context = *(void **)(lbl_832179FC + 0x8f4d8);
            if (*(unsigned int *)((char *)context + 0xf4a10) >= 200) {
                int result = fn_829D7480(request, context);
                if (result >= 0) {
                    request->flags &= ~1u;
                }
                fn_829D76B8(0, request, result);
                continue;
            }
        close:
            lock = (RTL_CRITICAL_SECTION *)(lbl_832179FC + 0x24980);
            RtlEnterCriticalSection(lock);
            state = lbl_832179FC;
            {
                Connection_829D9630 *connection = FindConnection(state, key);
                if (connection != 0) {
                    fn_829D4038(state, connection, 2);
                }
            }
            RtlLeaveCriticalSection(lock);
        }
    }

    lock = (RTL_CRITICAL_SECTION *)(lbl_832179FC + 0x24980);
    RtlEnterCriticalSection(lock);
    state = lbl_832179FC;
    if (state[0x24977] != 0) {
        for (i = 0; i < 2; ++i) {
            int *slot = (int *)(state + 0x9a8 + i * 0x60);
            if (slot[-22] != 0 && slot[0] == 2) {
                goto release;
            }
        }
        state[0x24977] = 0;
        SetEvent(*(void **)(lbl_832179FC + 0x8f4c0));
    }
release:
    RtlLeaveCriticalSection(lock);
    *(unsigned int *)(lbl_832179FC + 0x8f404) = 0;
}
