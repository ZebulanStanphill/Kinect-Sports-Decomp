long _InterlockedCompareExchange(long volatile *dest, long exchange, long comparand);

typedef struct EngineDesc_82BD5F30 {
    unsigned int count;    /* 0x00 */
    int unk4;              /* 0x04 */
    int format0;           /* 0x08 */
    int format1;           /* 0x0c */
    int param0;            /* 0x10 */
    int param1;            /* 0x14 */
    char pad18[0xc];       /* 0x18 */
    unsigned int *values0; /* 0x24 */
    unsigned int *values1; /* 0x28 */
    char pad2c[0x8];       /* 0x2c */
} EngineDesc_82BD5F30;

typedef struct EngineParams_82BD5F30 {
    EngineDesc_82BD5F30 *desc; /* 0x00 */
    unsigned int processor;    /* 0x04 */
    int noThread;              /* 0x08 */
} EngineParams_82BD5F30;

typedef struct Engine_82BD5F30 {
    void *vtbl;               /* 0x000 */
    int refCount;             /* 0x004 */
    EngineDesc_82BD5F30 desc; /* 0x008 */
    char pad3c[0x14];         /* 0x03c */
    void *outputs[4];         /* 0x050 */
    void *voices[34];         /* 0x060 */
    void *thread;             /* 0x0e8 */
    int unkec;                /* 0x0ec */
    char lock[0x20];          /* 0x0f0 */
    void *event;              /* 0x110 */
    int unk114;               /* 0x114 */
    void *listener;           /* 0x118 */
    int hasListener;          /* 0x11c */
} Engine_82BD5F30;

extern char lbl_83223EE0;
extern Engine_82BD5F30 *lbl_83223F40;

extern void RtlInitializeCriticalSection(void *cs);
extern void *XamNotifyCreateListener(unsigned int area, unsigned int count);
extern void *fn_82A1E6A0(void *attributes, int manualReset, int initialState, const char *name);
extern unsigned int fn_82A1E650(void *handle, unsigned int timeout);
extern int fn_82A263F0(void *a, void *thread, int b, unsigned int processor, int c, int d, int e);
extern void *fn_82A33490(void *attributes, unsigned int stackSize, unsigned int (*start)(void *), void *param,
                         unsigned int flags, int b, unsigned int *threadId);
extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void fn_8265C990(void *p, unsigned int tag);
extern int fn_82BD4B68(Engine_82BD5F30 *engine, EngineDesc_82BD5F30 *desc);
extern void fn_82BD54A0(Engine_82BD5F30 *engine);
extern unsigned int fn_82BD5D48(void *param);
extern void fn_82BD5DF8(void *vtbl);
extern int fn_82BD7230(Engine_82BD5F30 *engine, int format0, int format1, unsigned int index, void **out);
extern int fn_82BDA558(Engine_82BD5F30 *engine, int param0, int param1, unsigned int value0,
                       unsigned int value1, void **out);

int fn_82BD5F30(EngineParams_82BD5F30 *params, Engine_82BD5F30 **out)
{
    EngineDesc_82BD5F30 *desc = params->desc;
    Engine_82BD5F30 *engine;
    unsigned int i;
    int hr;

    if (desc->values0 != 0) {
        for (i = 0; i < desc->count; i++)
            ;
    }
    if (desc->values1 != 0) {
        for (i = 0; i < desc->count; i++)
            ;
    }
    engine = (Engine_82BD5F30 *)fn_8265C940(0x4bc, 0x618a800c);
    if (engine == 0) {
        hr = 0x8007000e;
        goto done;
    }
    if ((Engine_82BD5F30 *)_InterlockedCompareExchange((long volatile *)&lbl_83223F40, (long)engine, 0) !=
        0) {
        fn_8265C990(engine, 0x618a800c);
        hr = 0x80004005;
        engine = 0;
        goto done;
    }
    fn_82BD5DF8(&lbl_83223EE0);
    engine->vtbl = &lbl_83223EE0;
    engine->refCount = 1;
    engine->desc = *desc;
    hr = fn_82BD4B68(engine, desc);
    if (hr < 0)
        goto fail;
    for (i = 0; i < 4; i++) {
        hr = fn_82BD7230(engine, desc->format0, desc->format1, i, &engine->outputs[i]);
        if (hr < 0)
            goto fail;
    }
    for (i = 0; i < desc->count; i++) {
        unsigned int value0 = 0;
        unsigned int value1 = 0;
        if (desc->values0 != 0)
            value0 = desc->values0[i];
        if (desc->values1 != 0)
            value1 = desc->values1[i];
        hr = fn_82BDA558(engine, desc->param0, desc->param1, value0, value1, &engine->voices[i]);
        if (hr < 0)
            goto fail;
    }
    engine->event = fn_82A1E6A0(0, 0, 0, 0);
    if (engine->event == 0) {
        hr = 0x80004005;
        goto fail;
    }
    engine->listener = XamNotifyCreateListener(5, 6);
    if (engine->listener == 0) {
        hr = 0x80004005;
        goto fail;
    }
    engine->hasListener = 1;
    RtlInitializeCriticalSection(engine->lock);
    if (params->noThread == 0) {
        engine->thread = fn_82A33490(0, 0x10000, fn_82BD5D48, engine, 0, 1, 0);
        if (engine->thread == 0) {
            hr = 0x80004005;
            goto fail;
        }
        fn_82A1E650(engine->event, 0xffffffff);
        if (params->processor != 0 && fn_82A263F0(0, engine->thread, 0, params->processor, 0, 0, 0) == 0)
            hr = 0x80004005;
    }
    if (hr >= 0)
        goto done;
fail:
    fn_82BD54A0(engine);
    engine = 0;
done:
    *out = engine;
    return hr;
}
