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
    void *context;                                         /* 0x00 */
    unsigned int *(*alloc)(void *context, unsigned int size); /* 0x04 */
    void (*free)(void *context, void *ptr);               /* 0x08 */
    void *shader;                                          /* 0x0c */
} PostProcessor_82B6A768;

extern void fn_82AB15D0(void *object, const char *format, ...);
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
    begin = pObjectCI->allocate(pObjectCI->context, cmdBufSizeImm);
    *begin = 0xc00b2500;
    cursor = begin + 1;
    for (i = 0; i < 6; i++) {
        storage = pProgKey[i + 1]->storage;
        if (fn_82B69A80(i) & mask) {
            count = storage[0];
            values = storage + 2;
            for (j = 0; j < count; j++) {
                value = lbl_820D9248[i * 0x26 + j];
                if (value != 0) {
                    imm[0] = value;
                    imm[1] = *values;
                    imm += 2;
                }
                values++;
            }
            *cursor = 0x10;
        } else {
            *cursor = storage[1] | pProgKey[i + 1]->address;
        }
        cursor++;
        if (i == 0) {
            *cursor++ = 0x10;
            *cursor++ = 0x10;
        }
    }
    object = pProgKey[8];
    storage = object->storage;
    if (mask & 4) {
        count = storage[0];
        imm[0] = 0xc0002b00 | (((count + 1) & 0x3fff) << 16);
        imm[1] = 0;
        imm[2] = count;
        memcpy(imm + 3, storage + 2, storage[0] * 4);
        imm += 3;
        *cursor = 0x10;
        *++cursor = 0;
        imm += count;
    } else if (flag != 0) {
        *cursor = 0x10;
    } else {
        *cursor = object->address;
        *++cursor = storage[1];
    }
    cursor++;
    object = pProgKey[7];
    storage = object->storage;
    if (mask & 8) {
        count = storage[0];
        imm[0] = 0xc0002b00 | (((count + 1) & 0x3fff) << 16);
        imm[1] = 1;
        imm[2] = count;
        memcpy(imm + 3, storage + 2, storage[0] * 4);
        imm += 3;
        *cursor = 0x10;
        *++cursor = 0;
        imm += count;
    } else {
        if (flag != 0) {
            *cursor = 0x10;
            *++cursor = 0xc0012700;
            *++cursor = object->address | 2;
        } else {
            *cursor = object->address;
        }
        *++cursor = storage[1];
    }
    cursor++;
    immCount = imm - immBegin;
    memcpy(cursor, immBegin, immCount * 4);
    cmdBufSizeUsed = (cursor - begin) + immCount;
    SPP_ASSERT(cmdBufSizeImm >= cmdBufSizeUsed, 0x6a6);
    pObjectCI->finish(pObjectCI->context, cmdBufSizeUsed, data);
    fn_82B6D908(pProgKey, data);
    pPostProcessor->free(pPostProcessor->context, immBegin);
    return 0;
}
