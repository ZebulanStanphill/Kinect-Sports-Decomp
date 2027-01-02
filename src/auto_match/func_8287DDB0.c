typedef struct FloatVector_8287DDB0 {
    float *first;
    float *last;
    float *end;
} FloatVector_8287DDB0;

typedef struct UintVector_8287DDB0 {
    unsigned int *first;
    unsigned int *last;
    unsigned int *end;
} UintVector_8287DDB0;

typedef struct Deque_8287DDB0 {
    void *proxy;
    unsigned int *map;
    unsigned int mapSize;
    unsigned int offset;
    unsigned int size;
} Deque_8287DDB0;

typedef struct DequeIter_8287DDB0 {
    void *proxy;
    void *next;
    unsigned int offset;
} DequeIter_8287DDB0;

typedef struct Stream_8287DDB0 {
    char pad00[8];
    unsigned int bytes;         /* 0x08 */
    unsigned int frames;        /* 0x0c */
    FloatVector_8287DDB0 rates; /* 0x10 */
    int pad1c;
    float rateAverage;          /* 0x20 */
    unsigned int rateIndex;     /* 0x24 */
    unsigned int lost;          /* 0x28 */
    Deque_8287DDB0 lostHistory; /* 0x2c */
    int pad40;
    unsigned int sent;          /* 0x44 */
    Deque_8287DDB0 sentHistory; /* 0x48 */
    int pad5c;
    unsigned int latency;          /* 0x60 */
    UintVector_8287DDB0 latencies; /* 0x64 */
    int pad70;
    FloatVector_8287DDB0 qualities; /* 0x74 */
    int pad80;
    float qualityAverage;      /* 0x84 */
    float latencyAverage;      /* 0x88 */
    unsigned int latencyIndex; /* 0x8c */
    unsigned int qualityIndex; /* 0x90 */
    char pad94[0xc8 - 0x94];
    unsigned int jitter;         /* 0xc8 */
    UintVector_8287DDB0 jitters; /* 0xcc */
    int padd8;
    float jitterAverage;      /* 0xdc */
    unsigned int jitterIndex; /* 0xe0 */
} Stream_8287DDB0;

extern void fn_825AC9E8(Deque_8287DDB0 *self, const unsigned int *value);
extern unsigned int fn_8287D3D0(DequeIter_8287DDB0 *first, DequeIter_8287DDB0 *last, unsigned int init);
extern void fn_8233E620(FloatVector_8287DDB0 *self, const float *value);
extern void fn_8257A9F0(UintVector_8287DDB0 *self, const unsigned int *value);
extern void fn_8287CC18(void *self, Stream_8287DDB0 *stream, unsigned __int64 now);

static __forceinline const float *maxOf(const float *a, const float *b)
{
    return (*a < *b) ? b : a;
}

static __forceinline const float *minOf(const float *a, const float *b)
{
    return (*b < *a) ? b : a;
}

static __forceinline float clamp(float v)
{
    float low = 0.0f;
    float high = 1.0f;
    return *minOf(maxOf(&v, &low), &high);
}

static __forceinline unsigned int historySum(Deque_8287DDB0 *history)
{
    DequeIter_8287DDB0 last;
    DequeIter_8287DDB0 first;

    last.proxy = history->proxy;
    last.next = 0;
    last.offset = history->offset + history->size;
    first.proxy = history->proxy;
    first.next = 0;
    first.offset = history->offset;
    return fn_8287D3D0(&first, &last, 0);
}

static __forceinline void popFront(Deque_8287DDB0 *history)
{
    if (history->size != 0) {
        if (history->mapSize * 4 <= ++history->offset) {
            history->offset = 0;
        }
        if (--history->size == 0) {
            history->offset = 0;
        }
    }
}

static __forceinline unsigned int floatSize(const FloatVector_8287DDB0 *v)
{
    return v->last - v->first;
}

static __forceinline unsigned int uintSize(const UintVector_8287DDB0 *v)
{
    return v->last - v->first;
}

static __forceinline float *floatAt(FloatVector_8287DDB0 *v, unsigned int i)
{
    return &v->first[i];
}

static __forceinline unsigned int *uintAt(UintVector_8287DDB0 *v, unsigned int i)
{
    return &v->first[i];
}

void fn_8287DDB0(void *self, Stream_8287DDB0 *stream, unsigned __int64 now)
{
    unsigned int count;
    unsigned int i;

    if (stream->frames != 0) {
        *floatAt(&stream->rates, stream->rateIndex) = (float)stream->bytes / (float)stream->frames;
        stream->rateAverage = 0.0f;
        count = floatSize(&stream->rates);
        for (i = 0; i < count; i++) {
            stream->rateAverage += *floatAt(&stream->rates, i);
        }
        stream->rateAverage /= (float)count;
        stream->bytes = 0;
        stream->rateIndex = (stream->rateIndex + 1 == 2) ? 0 : stream->rateIndex + 1;
        stream->frames = 0;
    }
    fn_825AC9E8(&stream->sentHistory, &stream->sent);
    if (stream->sentHistory.size >= 3) {
        fn_825AC9E8(&stream->lostHistory, &stream->lost);
    }
    {
        unsigned int sent = historySum(&stream->sentHistory);
        unsigned int lost = historySum(&stream->lostHistory);

        if (sent != 0) {
            float quality = (float)(lost >= 3 ? lost : 0) / (float)sent;
            quality = clamp(quality);
            if (stream->qualityIndex == floatSize(&stream->qualities)) {
                fn_8233E620(&stream->qualities, &quality);
            } else {
                *floatAt(&stream->qualities, stream->qualityIndex) = quality;
            }
            stream->qualityAverage = 0.0f;
            count = floatSize(&stream->qualities);
            for (i = 0; i < count; i++) {
                stream->qualityAverage += *floatAt(&stream->qualities, i);
            }
            stream->qualityIndex = (stream->qualityIndex + 1 == 2) ? 0 : stream->qualityIndex + 1;
            stream->qualityAverage /= (float)count;
        }
    }
    if (stream->sentHistory.size > 3) {
        popFront(&stream->sentHistory);
    }
    if (stream->lostHistory.size > 3) {
        popFront(&stream->lostHistory);
    }
    stream->lost = 0;
    stream->sent = 0;
    fn_8287CC18(self, stream, now);

    if (stream->latencyIndex == uintSize(&stream->latencies)) {
        fn_8257A9F0(&stream->latencies, &stream->latency);
    } else {
        *uintAt(&stream->latencies, stream->latencyIndex) = stream->latency;
    }
    stream->latencyAverage = 0.0f;
    count = uintSize(&stream->latencies);
    for (i = 0; i < count; i++) {
        stream->latencyAverage += (float)*uintAt(&stream->latencies, i);
    }
    stream->latency = 0;
    stream->latencyIndex = (stream->latencyIndex + 1 == 2) ? 0 : stream->latencyIndex + 1;
    stream->latencyAverage /= (float)count;

    if (stream->jitterIndex == uintSize(&stream->jitters)) {
        fn_8257A9F0(&stream->jitters, &stream->jitter);
    } else {
        *uintAt(&stream->jitters, stream->jitterIndex) = stream->jitter;
    }
    stream->jitterAverage = 0.0f;
    count = uintSize(&stream->jitters);
    for (i = 0; i < count; i++) {
        stream->jitterAverage += (float)*uintAt(&stream->jitters, i);
    }
    stream->jitter = 0;
    stream->jitterIndex = (stream->jitterIndex + 1 == 2) ? 0 : stream->jitterIndex + 1;
    stream->jitterAverage /= (float)count;
}
