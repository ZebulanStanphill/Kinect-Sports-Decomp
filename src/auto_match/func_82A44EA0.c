typedef struct List List;

typedef struct Guard_82A44EA0 Guard_82A44EA0;

typedef struct GuardVtable_82A44EA0 {
    void *pad0[2];
    void (*enter)(Guard_82A44EA0 *);
    void *padc[2];
    void (*leave)(Guard_82A44EA0 *);
} GuardVtable_82A44EA0;

struct Guard_82A44EA0 {
    GuardVtable_82A44EA0 *vtable;
};

typedef struct Params_82A44EA0 {
    unsigned int end;          /* 0x00 */
    unsigned int flags;        /* 0x04 */
    unsigned int start;        /* 0x08 */
    unsigned int beginBlock;   /* 0x0c */
    unsigned int duration;     /* 0x10 */
    unsigned int loopBlock;    /* 0x14 */
    unsigned int loopDuration; /* 0x18 */
    unsigned int loops;        /* 0x1c */
    unsigned int context;      /* 0x20 */
} Params_82A44EA0;

typedef struct Buffer_82A44EA0 {
    unsigned int start;
    unsigned int context;
    unsigned int end;
    unsigned int flags;
    unsigned int begin;
    unsigned int length;
    unsigned int loopBegin;
    unsigned int loopLength;
    unsigned int loops;
    unsigned int reserved;
} Buffer_82A44EA0;

typedef struct Source_82A44EA0 Source_82A44EA0;

typedef struct SourceVtable_82A44EA0 {
    void *pad0[7];
    int (*submit)(Source_82A44EA0 *, Buffer_82A44EA0 *, void *);
} SourceVtable_82A44EA0;

struct Source_82A44EA0 {
    SourceVtable_82A44EA0 *vtable;
};

extern void fn_82A443F0(void *);
extern void *fn_82A44370(List *, int);
extern unsigned int KeGetCurrentProcessType(void);
extern void *memset(void *, int, unsigned int);

int fn_82A44EA0(char *self, const Params_82A44EA0 *params)
{
    Guard_82A44EA0 *guard = (Guard_82A44EA0 *)(*(char **)(self + 0x34) + 0x2c);
    Source_82A44EA0 *source;
    unsigned int frameSize;
    unsigned int framesPerBlock;
    Buffer_82A44EA0 buffer;
    int result;

    guard->vtable->enter(guard);
    fn_82A443F0(self);
    KeGetCurrentProcessType();
    frameSize = 1;
    if (*(unsigned short *)(self + 0xd8) == 2) {
        frameSize = (*(unsigned int *)(self + 0xcc) * 2 / *(unsigned int *)(self + 0x40)) - 12;
    }

    memset(&buffer.context, 0, sizeof(buffer) - sizeof(buffer.start));
    buffer.flags = params->flags;
    framesPerBlock = *(unsigned int *)(self + 0xcc);
    buffer.end = params->end;
    buffer.begin = (params->beginBlock / frameSize) * framesPerBlock;
    buffer.start = params->start;
    buffer.context = params->context;
    if (params->duration != 0) {
        buffer.length = (params->duration / frameSize) * framesPerBlock;
    } else {
        buffer.length = params->flags - buffer.begin;
    }
    if (params->loops != 0) {
        buffer.loopBegin = (params->loopBlock / frameSize) * framesPerBlock;
        if (params->loopDuration != 0) {
            buffer.loopLength = (params->loopDuration / frameSize) * framesPerBlock;
        } else {
            buffer.loopLength = buffer.begin + (buffer.length - buffer.loopBegin);
        }
        buffer.loops = params->loops;
    }

    source = *(Source_82A44EA0 **)(self + 0x90);
    result = source->vtable->submit(source, &buffer, 0);
    if (result >= 0) {
        result = fn_82A44370((List *)(self + 0x94), buffer.context) != 0 ? 0 : (int)0x8007000e;
    }
    guard = (Guard_82A44EA0 *)(*(char **)(self + 0x34) + 0x2c);
    guard->vtable->leave(guard);
    return result;
}
