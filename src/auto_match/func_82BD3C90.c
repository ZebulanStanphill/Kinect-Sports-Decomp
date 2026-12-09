typedef struct Packet_82BD3C90 {
    int state;
    int unk4;
    void *data;
    unsigned int size;
} Packet_82BD3C90;

typedef struct Node_82BD3C90 {
    Packet_82BD3C90 *packet;
    struct Node_82BD3C90 *next;
} Node_82BD3C90;

typedef struct Queue_82BD3C90 {
    Node_82BD3C90 *head;
    Node_82BD3C90 *tail;
} Queue_82BD3C90;

typedef struct Buffer_82BD3C90 {
    unsigned int flags;
    unsigned int audioBytes;
    void *audioData;
    unsigned int playBegin;
    unsigned int playLength;
    unsigned int loopBegin;
    unsigned int loopLength;
    unsigned int loopCount;
    void *context;
} Buffer_82BD3C90;

typedef struct Voice_82BD3C90 Voice_82BD3C90;

typedef struct VoiceVtbl_82BD3C90 {
    void *slots0[19];
    long (*Start)(Voice_82BD3C90 *self, unsigned int flags, unsigned int operationSet);
    long (*Stop)(Voice_82BD3C90 *self, unsigned int flags, unsigned int operationSet);
    long (*SubmitSourceBuffer)(Voice_82BD3C90 *self, Buffer_82BD3C90 *buffer, void *wma);
    void *slot22;
    long (*Discontinuity)(Voice_82BD3C90 *self);
    void *slots24[2];
    long (*SetFrequencyRatio)(Voice_82BD3C90 *self, float ratio, unsigned int operationSet);
} VoiceVtbl_82BD3C90;

struct Voice_82BD3C90 {
    VoiceVtbl_82BD3C90 *vtbl;
};

typedef struct Stream_82BD3C90 {
    char pad0[0x14];
    unsigned int maxQueued;
    char pad18[0x2c - 0x18];
    Queue_82BD3C90 pending;
    Queue_82BD3C90 submitted;
    Voice_82BD3C90 *voice;
    int started;
    int stopped;
    int rateMode;
    void *unk4c;
} Stream_82BD3C90;

extern void *memset(void *dst, int value, unsigned int size);
extern void fn_82BD8970(void *p);
extern void fn_82BD3A30(Stream_82BD3C90 *self, Node_82BD3C90 *node);
extern unsigned int fn_82BD7EF8(Node_82BD3C90 **head);

static __forceinline Node_82BD3C90 *Pop_82BD3C90(Queue_82BD3C90 *q)
{
    Node_82BD3C90 *n = q->head;
    if (n != 0) {
        if (n == q->tail) {
            q->tail = 0;
        }
        q->head = n->next;
        n->next = 0;
    }
    return n;
}

static __forceinline void Push_82BD3C90(Queue_82BD3C90 *q, Node_82BD3C90 *n)
{
    n->next = 0;
    if (q->tail != 0) {
        q->tail->next = n;
    } else {
        q->head = n;
    }
    q->tail = n;
}

static __forceinline int IsFree_82BD3C90(Packet_82BD3C90 *p)
{
    if (p->state != 0x103) {
        return 1;
    }
    return 0;
}

long fn_82BD3C90(Stream_82BD3C90 *self)
{
    long hr = 0;
    unsigned int count = 0;
    Buffer_82BD3C90 buffer = {0};
    int wasStopped;
    int oldRateMode;
    Queue_82BD3C90 *submitted;
    Queue_82BD3C90 *pending;
    Node_82BD3C90 *node;
    Packet_82BD3C90 *packet;
    unsigned int queued;
    float ratio;

    wasStopped = self->stopped;
    oldRateMode = self->rateMode;
    fn_82BD8970(self->unk4c);
    submitted = &self->submitted;
    node = self->submitted.head;
    while (node != 0 && node->packet->state != 0x103) {
        Pop_82BD3C90(submitted);
        fn_82BD3A30(self, node);
        node = self->submitted.head;
    }
    pending = &self->pending;
    node = pending->head;
    packet = node == 0 ? 0 : node->packet;
    queued = fn_82BD7EF8(&submitted->head);
    if ((packet == 0 || packet->state == 0x103) && queued <= 1 && self->stopped == 0) {
        self->stopped = 1;
        self->voice->vtbl->Discontinuity(self->voice);
        hr = self->voice->vtbl->Stop(self->voice, 0, 0);
        if (hr >= 0) {
            self->started = 0;
        }
    }
    if (self->stopped == 0) {
        if (queued <= 2) {
            self->rateMode = 0;
            ratio = 0.99f;
        } else if (queued >= 9) {
            ratio = 1.01f;
            self->rateMode = 2;
        } else {
            ratio = 1.0f;
            self->rateMode = 1;
        }
        if (oldRateMode != self->rateMode) {
            self->voice->vtbl->SetFrequencyRatio(self->voice, ratio, 0);
        }
    }
    if (node != 0) {
        while (IsFree_82BD3C90(packet) && count < self->maxQueued &&
               fn_82BD7EF8(&submitted->head) < self->maxQueued) {
            packet->state = 0x103;
            buffer.flags = 0;
            buffer.audioData = packet->data;
            buffer.audioBytes = packet->size;
            buffer.context = node;
            hr = self->voice->vtbl->SubmitSourceBuffer(self->voice, &buffer, 0);
            if (hr < 0) {
                hr = 0;
                packet->state = 0;
                break;
            }
            Pop_82BD3C90(pending);
            Push_82BD3C90(submitted, node);
            count++;
            node = pending->head;
            if (node == 0) {
                break;
            }
            packet = node->packet;
        }
    }
    if (self->stopped == 1 && wasStopped == 1 && fn_82BD7EF8(&submitted->head) >= 3) {
        if (self->started == 0) {
            hr = self->voice->vtbl->SetFrequencyRatio(self->voice, 1.0f, 0);
            if (hr >= 0) {
                self->rateMode = 1;
                hr = self->voice->vtbl->Start(self->voice, 0, 0);
                if (hr >= 0) {
                    self->started = 1;
                }
            }
        }
        self->stopped = 0;
    }
    return hr;
}
