typedef struct Callback_8304C088 Callback_8304C088;

typedef struct LoopInfo_8304C088 {
    int f0;     /* 0x00 */
    int f4;     /* 0x04 */
    int status; /* 0x08 */
} LoopInfo_8304C088;

typedef struct CallbackVtbl_8304C088 {
    void *slots[3];
    void (*onLoopStart)(Callback_8304C088 *self, LoopInfo_8304C088 *info); /* 0x0c */
    void (*onLoopEnd)(Callback_8304C088 *self, LoopInfo_8304C088 *info);   /* 0x10 */
} CallbackVtbl_8304C088;

struct Callback_8304C088 {
    CallbackVtbl_8304C088 *vt;
};

typedef struct Stream_8304C088 {
    char pad0[0x1c];
    unsigned short loops; /* 0x1c */
    char pad1e[0x28 - 0x1e];
    Callback_8304C088 *callback; /* 0x28 */
    unsigned int length;         /* 0x2c */
    unsigned int start;          /* 0x30 */
    char pad34[0x40 - 0x34];
    unsigned char finished;      /* 0x40 */
    unsigned int position;       /* 0x44 */
    char pad48[0x4c - 0x48];
    unsigned int loopStart;      /* 0x4c */
    unsigned int end;            /* 0x50 */
    char pad54[0x5c - 0x54];
    unsigned int blockAlign;     /* 0x5c */
} Stream_8304C088;

extern void fn_8304D6C8(Stream_8304C088 *stream, unsigned int sample, unsigned int count,
                        unsigned int sampleCount);

int fn_8304C088(Stream_8304C088 *stream, unsigned int *count)
{
    unsigned int blocks = *count / 64;
    unsigned int sample = (stream->position - stream->start) * 64 / stream->blockAlign;
    int result = 0x2d;
    unsigned int end;
    LoopInfo_8304C088 info;

    *count = blocks * 64;
    if (stream->loops != 1) {
        end = stream->end;
    } else {
        end = stream->length + stream->start;
    }
    stream->position += stream->blockAlign * blocks;
    if (stream->position >= end) {
        *count -= (stream->position - end) / stream->blockAlign * 64;
        if (stream->loops != 1) {
            stream->position = stream->loopStart;
            if (stream->loops != 0) {
                stream->loops--;
            }
            if (stream->loops == 1 && stream->callback != 0) {
                stream->callback->vt->onLoopStart(stream->callback, &info);
                info.status = 0;
                stream->callback->vt->onLoopEnd(stream->callback, &info);
            }
        } else {
            result = 0x11;
            stream->finished = 1;
        }
    }
    fn_8304D6C8(stream, sample, *count,
                stream->length * 64 / stream->blockAlign);
    return result;
}
