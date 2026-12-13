extern void fn_82AB15D0(int level, const char *fmt, const char *expr, const char *file, int line);

typedef struct StateObject_82B6A3E8 {
    char pad0[0x10];
    unsigned int address;
    char pad14[0xc];
    unsigned int *storage;
} StateObject_82B6A3E8;

typedef struct CommandInterface_82B6A3E8 {
    unsigned int unknown;
    void *context;
    unsigned int *(*allocate)(void *context, unsigned int count);
    void *reserved[2];
    void (*finish)(void *context, unsigned int count, void *out);
} CommandInterface_82B6A3E8;

extern void fn_82B6D908(StateObject_82B6A3E8 **key, void *data);

unsigned int fn_82B6A3E8(void *processor, StateObject_82B6A3E8 **key, char *state)
{
    CommandInterface_82B6A3E8 *commands;
    unsigned int *begin;
    unsigned int *cursor;
    StateObject_82B6A3E8 *object;
    unsigned int count;
    unsigned int *storage;
    int i;
    unsigned int data[4];

    if (processor == 0) {
        fn_82AB15D0(
            0, "Assertion failed: %s (%s:%u)", "pPostProcessor",
            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\"
        "ucode\\ssm\\statecache\\statepostprocessor.cpp",
            0x539);
    }
    if (key == 0) {
        fn_82AB15D0(
            0, "Assertion failed: %s (%s:%u)", "pProgKey",
            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\"
        "ucode\\ssm\\statecache\\statepostprocessor.cpp",
            0x53a);
    }
    if (state == 0) {
        fn_82AB15D0(
            0, "Assertion failed: %s (%s:%u)", "pAbstractState",
            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\"
        "ucode\\ssm\\statecache\\statepostprocessor.cpp",
            0x53b);
    }
    commands = (CommandInterface_82B6A3E8 *)(state + 0xec);
    if (commands == 0) {
        fn_82AB15D0(
            0, "Assertion failed: %s (%s:%u)", "pObjectCI",
            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\"
        "ucode\\ssm\\statecache\\statepostprocessor.cpp",
            0x53e);
    }
    cursor = commands->allocate(commands->context, 13);
    begin = cursor;
    *cursor++ = 0xc00b2500;
    object = key[1];
    *cursor++ = object->storage[1] | object->address;
    *cursor++ = 0x10;
    *cursor++ = 0x10;
    for (i = 0; i < 5; i++) {
        object = key[i + 2];
        *cursor++ = object->storage[1] | object->address;
    }
    object = key[8];
    storage = object->storage;
    *cursor++ = object->address;
    *cursor++ = storage[1];
    object = key[7];
    storage = object->storage;
    *cursor++ = object->address;
    *cursor++ = storage[1];
    count = cursor - begin;
    if (count > 13) {
        fn_82AB15D0(
            0, "Assertion failed: %s (%s:%u)", "cmdBufSizeCount >= cmdBufSizeUsed",
            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\"
        "ucode\\ssm\\statecache\\statepostprocessor.cpp",
            0x572);
    }
    commands->finish(commands->context, count, data);
    fn_82B6D908(key, data);
    return 0;
}

typedef struct StateObject_82B6A5A8 {
    char pad0[0x10];
    unsigned int address; /* 0x10 */
    char pad14[0xc];
    unsigned int *storage; /* 0x20 */
} StateObject_82B6A5A8;

typedef struct CommandInterface_82B6A5A8 {
    unsigned int unknown;                                         /* 0x00 */
    void *context;                                                /* 0x04 */
    unsigned int *(*allocate)(void *context, unsigned int count); /* 0x08 */
    void *reserved[2];                                            /* 0x0c */
    void (*finish)(void *context, unsigned int count, void *out); /* 0x14 */
} CommandInterface_82B6A5A8;

typedef struct AbstractState_82B6A5A8 {
    char pad0[0xec];
    CommandInterface_82B6A5A8 objectCI; /* 0xec */
} AbstractState_82B6A5A8;

extern void fn_82B6D908(StateObject_82B6A5A8 **key, void *data);

#define SPP_FILE                                                                                             \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\statecache\\"           \
    "statepostprocessor.cpp"
#define SPP_ASSERT(e, line)                                                                                  \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e, SPP_FILE, line)

unsigned int fn_82B6A5A8(void *pPostProcessor, StateObject_82B6A5A8 **pProgKey,
                         AbstractState_82B6A5A8 *pAbstractState)
{
    enum {
        cmdBufSizeCount = 16
    };

    CommandInterface_82B6A5A8 *pObjectCI;
    unsigned int *begin;
    unsigned int *cursor;
    StateObject_82B6A5A8 *object;
    unsigned int cmdBufSizeUsed;
    unsigned int *storage;
    int i;
    unsigned int data[4];

    SPP_ASSERT(pPostProcessor, 0x5aa);
    SPP_ASSERT(pProgKey, 0x5ab);
    SPP_ASSERT(pAbstractState, 0x5ac);
    pObjectCI = &pAbstractState->objectCI;
    SPP_ASSERT(pObjectCI, 0x5af);
    cursor = pObjectCI->allocate(pObjectCI->context, cmdBufSizeCount);
    begin = cursor;
    *cursor++ = 0xc00b2500;
    object = pProgKey[1];
    *cursor++ = object->storage[1] | object->address;
    *cursor++ = 0x10;
    *cursor++ = 0x10;
    /* An indexed loop: a hand-written pointer walk gives other registers. */
    for (i = 0; i < 5; i++) {
        object = pProgKey[i + 2];
        *cursor++ = object->storage[1] | object->address;
    }
    *cursor++ = 0x10;
    *cursor++ = 0x10;
    object = pProgKey[7];
    storage = object->storage;
    *cursor++ = 0xc0012700;
    *cursor++ = object->address | 2;
    *cursor++ = storage[1];
    cmdBufSizeUsed = cursor - begin;
    SPP_ASSERT(cmdBufSizeCount >= cmdBufSizeUsed, 0x5e0);
    pObjectCI->finish(pObjectCI->context, cmdBufSizeUsed, data);
    fn_82B6D908(pProgKey, data);
    return 0;
}

typedef struct StateObject_82B6A768 {
    char pad0[0x10];
    unsigned int address; /* 0x10 */
    char pad14[0xc];
    unsigned int *storage; /* 0x20 */
} StateObject_82B6A768;

typedef struct CommandInterface_82B6A768 {
    unsigned int unknown;                                         /* 0x00 */
    void *context;                                                /* 0x04 */
    unsigned int *(*allocate)(void *context, unsigned int count); /* 0x08 */
    void *reserved[2];                                            /* 0x0c */
    void (*finish)(void *context, unsigned int count, void *out); /* 0x14 */
} CommandInterface_82B6A768;

typedef struct AbstractState_82B6A768 {
    void *device; /* 0x00 */
    char pad4[0xe8];
    CommandInterface_82B6A768 objectCI; /* 0xec */
} AbstractState_82B6A768;

typedef struct PostProcessor_82B6A768 {
    void *context;                                            /* 0x00 */
    unsigned int *(*alloc)(void *context, unsigned int size); /* 0x04 */
    void (*free)(void *context, void *ptr);                   /* 0x08 */
    void *shader;                                             /* 0x0c */
} PostProcessor_82B6A768;

extern void fn_82B6D908(StateObject_82B6A768 **key, void *data);
extern unsigned int fn_82B69A00(void *shader, int index);
extern unsigned int fn_82B69A80(unsigned int stage);
extern void *fn_823AA458(void *device);
extern unsigned int fn_82AB8598(void *object);
extern unsigned int fn_82B6A390(StateObject_82B6A768 **key);
extern unsigned int lbl_820D9248[];
void *memcpy(void *dst, const void *src, unsigned int size);

#define SPP_FILE                                                                                             \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\statecache\\"           \
    "statepostprocessor.cpp"
#define SPP_ASSERT(e, line)                                                                                  \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e, SPP_FILE, line)

unsigned int fn_82B6A768(PostProcessor_82B6A768 *pPostProcessor, StateObject_82B6A768 **pProgKey,
                         AbstractState_82B6A768 *pAbstractState, unsigned int all)
{
    CommandInterface_82B6A768 *pObjectCI;
    unsigned int mask;
    unsigned int flag;
    unsigned int cmdBufSizeImm;
    unsigned int *immBegin;
    unsigned int *imm;
    unsigned int *begin;
    unsigned int *cursor;
    unsigned int *storage;
    unsigned int *values;
    StateObject_82B6A768 *object;
    unsigned int count;
    unsigned int immCount;
    unsigned int cmdBufSizeUsed;
    unsigned int i;
    unsigned int j;
    unsigned int value;
    unsigned int data[2];

    SPP_ASSERT(pPostProcessor, 0x61a);
    SPP_ASSERT(pProgKey, 0x61b);
    SPP_ASSERT(pAbstractState, 0x61c);
    pObjectCI = &pAbstractState->objectCI;
    SPP_ASSERT(pObjectCI, 0x61f);
    mask = fn_82B69A00(pPostProcessor->shader, 0);
    if (all != 0) {
        mask = 0xffc;
    }
    flag = fn_82AB8598(fn_823AA458(pAbstractState->device));
    cmdBufSizeImm = fn_82B6A390(pProgKey);
    imm = pPostProcessor->alloc(pPostProcessor->context, cmdBufSizeImm * 4);
    immBegin = imm;
    cursor = pObjectCI->allocate(pObjectCI->context, cmdBufSizeImm);
    begin = cursor;
    *cursor++ = 0xc00b2500;
    for (i = 0; i < 6; i++) {
        storage = pProgKey[i + 1]->storage;
        if (fn_82B69A80(i) & mask) {
            count = storage[0];
            values = storage + 2;
            for (j = 0; j < count; j++) {
                value = lbl_820D9248[i * 0x26 + j];
                if (value != 0) {
                    unsigned int regVal = values[j];
                    unsigned int *p = imm;
                    *p = value;
                    p++;
                    *p = regVal;
                    imm = p + 1;
                }
            }
            *cursor++ = 0x10;
        } else {
            *cursor++ = storage[1] | pProgKey[i + 1]->address;
        }
        if (i == 0) {
            *cursor++ = 0x10;
            *cursor++ = 0x10;
        }
    }
    object = pProgKey[8];
    storage = object->storage;
    if (mask & 4) {
        unsigned int *p1;
        unsigned int *p2;
        count = storage[0];
        imm[0] = 0xc0002b00 | (((count + 1) & 0x3fff) << 16);
        p1 = imm + 1;
        *p1 = 0;
        p1++;
        *p1 = count;
        p2 = p1 + 1;
        memcpy(p2, storage + 2, storage[0] * 4);
        imm = p2 + count;
        *cursor++ = 0x10;
        *cursor++ = 0;
    } else if (flag != 0) {
        *cursor++ = 0x10;
    } else {
        *cursor++ = object->address;
        *cursor++ = storage[1];
    }
    object = pProgKey[7];
    storage = object->storage;
    if (mask & 8) {
        unsigned int *p1;
        unsigned int *p2;
        count = storage[0];
        imm[0] = 0xc0002b00 | (((count + 1) & 0x3fff) << 16);
        p1 = imm + 1;
        *p1 = 1;
        p1++;
        *p1 = count;
        p2 = p1 + 1;
        memcpy(p2, storage + 2, storage[0] * 4);
        imm = p2 + count;
        *cursor++ = 0x10;
        *cursor++ = 0;
    } else if (flag != 0) {
        *cursor++ = 0x10;
        *cursor++ = 0xc0012700;
        *cursor++ = object->address | 2;
        *cursor++ = storage[1];
    } else {
        *cursor++ = object->address;
        *cursor++ = storage[1];
    }
    immCount = imm - immBegin;
    memcpy(cursor, immBegin, immCount * 4);
    cmdBufSizeUsed = (cursor - begin) + immCount;
    SPP_ASSERT(cmdBufSizeImm >= cmdBufSizeUsed, 0x6a6);
    pObjectCI->finish(pObjectCI->context, cmdBufSizeUsed, data);
    fn_82B6D908(pProgKey, data);
    pPostProcessor->free(pPostProcessor->context, immBegin);
    return 0;
}

typedef void *(*AllocFn_82B6AB18)(void *ctx, unsigned int size);
typedef void (*FreeFn_82B6AB18)(void *ctx, void *p);
typedef void (*Callback_82B6AB18)(void);

typedef struct PostProcessor_82B6AB18 {
    void *ctx;
    AllocFn_82B6AB18 AllocateSysMem;
    FreeFn_82B6AB18 FreeSysMem;
    void *desc;
    unsigned int flags;
    Callback_82B6AB18 process;
    Callback_82B6AB18 reset;
} PostProcessor_82B6AB18;

extern unsigned int fn_82B69A00(void *desc, int index);
extern void fn_82625420(void);
extern void fn_82B6A388(void);

#define POST_ASSERT(e, line)                                                                                 \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\"           \
                "statecache\\statepostprocessor.cpp",                                                        \
                line)

PostProcessor_82B6AB18 *fn_82B6AB18(void *ctx, AllocFn_82B6AB18 AllocateSysMem, FreeFn_82B6AB18 FreeSysMem,
                                    void *desc, unsigned int flags, unsigned int reserved, unsigned int mode)
{
    PostProcessor_82B6AB18 *pNewPostProc;
    Callback_82B6AB18 reset;
    Callback_82B6AB18 process;

    POST_ASSERT(AllocateSysMem, 0x481);
    POST_ASSERT(FreeSysMem, 0x481);
    pNewPostProc = AllocateSysMem(ctx, sizeof(*pNewPostProc));
    POST_ASSERT(pNewPostProc, 0x487);
    pNewPostProc->AllocateSysMem = AllocateSysMem;
    pNewPostProc->FreeSysMem = FreeSysMem;
    pNewPostProc->desc = desc;
    pNewPostProc->ctx = ctx;
    pNewPostProc->flags = flags;
    if (fn_82B69A00(desc, 0) & 0xffc) {
        reset = (Callback_82B6AB18)fn_82B6A390;
        process = (Callback_82B6AB18)fn_82B6A768;
    } else if (mode == 1) {
        reset = fn_82625420;
        process = (Callback_82B6AB18)fn_82B6A5A8;
    } else {
        reset = fn_82B6A388;
        process = (Callback_82B6AB18)fn_82B6A3E8;
    }
    pNewPostProc->reset = reset;
    pNewPostProc->process = process;
    return pNewPostProc;
}
