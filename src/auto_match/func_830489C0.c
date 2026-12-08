typedef struct WaveFormat_830489C0 {
    unsigned int word0;        /* 0x00 */
    unsigned int pad1 : 24;    /* 0x04 */
    unsigned int blockAlign : 5;
    unsigned int pad2 : 3;
} WaveFormat_830489C0;

typedef struct Format_830489C0 {
    char pad0[0x20];
    WaveFormat_830489C0 wave;  /* 0x20 */
} Format_830489C0;

typedef struct Voice_830489C0 {
    char pad0[0x6c];
    Format_830489C0 *format;   /* 0x6c */
} Voice_830489C0;

typedef struct Packet_830489C0 {
    int data;
    int size;
    int flags;
    int reserved[3];
} Packet_830489C0;

struct Callback_830489C0;

typedef struct CallbackVt_830489C0 {
    void *slot0;
    void *slot4;
    void *slot8;
    void (*getPacket)(struct Callback_830489C0 *self, Packet_830489C0 *packet);
    void (*submitPacket)(struct Callback_830489C0 *self, Packet_830489C0 *packet);
} CallbackVt_830489C0;

typedef struct Callback_830489C0 {
    CallbackVt_830489C0 *vt;
} Callback_830489C0;

typedef struct Stream_830489C0 {
    char pad0[0x8];
    Voice_830489C0 *voice;      /* 0x08 */
    char padc[0x10];
    unsigned short loopCount;   /* 0x1c */
    char pad1e[0xa];
    Callback_830489C0 *callback; /* 0x28 */
    unsigned int loopLength;    /* 0x2c */
    unsigned int start;         /* 0x30 */
    char pad34[0xc];
    unsigned char finished;     /* 0x40 */
    char pad41[0x3];
    unsigned int position;      /* 0x44 */
    char pad48[0x4];
    unsigned int loopStart;     /* 0x4c */
    unsigned int end;           /* 0x50 */
} Stream_830489C0;

extern void fn_8304D6C8(Stream_830489C0 *stream, unsigned int index, int count, unsigned int length);

int fn_830489C0(Stream_830489C0 *stream, int *count)
{
    int result;
    unsigned int position;
    unsigned int start;
    WaveFormat_830489C0 *wave;
    unsigned int blockAlign;
    unsigned int index;
    unsigned int newPosition;
    unsigned int end;
    Packet_830489C0 packet;

    result = 0x2d;
    position = stream->position;
    start = stream->start;
    wave = &stream->voice->format->wave;
    blockAlign = wave->blockAlign;
    index = (position - start) / blockAlign;
    newPosition = blockAlign * *count + position;
    stream->position = newPosition;
    if (stream->loopCount != 1) {
        end = stream->end;
    } else {
        end = stream->loopLength + start;
    }
    if (end <= newPosition) {
        *count -= (newPosition - end) / wave->blockAlign;
        if (stream->loopCount != 1) {
            stream->position = stream->loopStart;
            if (stream->loopCount != 0) {
                stream->loopCount--;
            }
            if (stream->loopCount == 1 && stream->callback != 0) {
                stream->callback->vt->getPacket(stream->callback, &packet);
                packet.flags = 0;
                stream->callback->vt->submitPacket(stream->callback, &packet);
            }
        } else {
            result = 0x11;
            stream->finished = 1;
        }
    }
    fn_8304D6C8(stream, index, *count, stream->loopLength / blockAlign);
    return result;
}
