typedef struct Packet_82BDC1F0 {
    int state;           /* 0x00 */
    unsigned int size;   /* 0x04 */
    unsigned char *data; /* 0x08 */
    unsigned int length; /* 0x0c */
    int pad10;
    int format;          /* 0x14 */
    unsigned int users;  /* 0x18 */
} Packet_82BDC1F0;

typedef struct Node_82BDC1F0 {
    Packet_82BDC1F0 *packet;    /* 0x00 */
    struct Node_82BDC1F0 *next; /* 0x04 */
} Node_82BDC1F0;

typedef struct Queue_82BDC1F0 {
    Node_82BDC1F0 *head; /* 0x00 */
    Node_82BDC1F0 *tail; /* 0x04 */
} Queue_82BDC1F0;

typedef struct Buffer_82BDC1F0 {
    int pad0[2];
    unsigned char *data; /* 0x08 */
    unsigned int length; /* 0x0c */
    int pad10[2];
    unsigned int users;  /* 0x18 */
} Buffer_82BDC1F0;

typedef struct Ref_82BDC1F0 {
    Buffer_82BDC1F0 *buffer; /* 0x00 */
    int pad4;
} Ref_82BDC1F0;

typedef struct Element_82BDC1F0 {
    char pad[0x18];
} Element_82BDC1F0;

typedef struct VoiceInfo_82BDC1F0 {
    int pad0[3];
    int channel; /* 0x0c */
} VoiceInfo_82BDC1F0;

typedef struct Voice_82BDC1F0 {
    int pad0[2];
    void *buffers[2];          /* 0x08 */
    int states[2];             /* 0x10 */
    VoiceInfo_82BDC1F0 *info;  /* 0x18 */
} Voice_82BDC1F0;

typedef struct Engine_82BDC1F0 {
    unsigned int *settings;        /* 0x00 */
    int *mode;                     /* 0x04 */
    int pad08;
    unsigned int count;            /* 0x0c */
    unsigned int lastTime;         /* 0x10 */
    int budget;                    /* 0x14 */
    char decoder[0x38];            /* 0x18 */
    Voice_82BDC1F0 *voices[2];     /* 0x50 */
    Ref_82BDC1F0 *refs[3];         /* 0x58 */
    Queue_82BDC1F0 queues[3];      /* 0x64 */
    Element_82BDC1F0 *elements[2]; /* 0x7c */
    Packet_82BDC1F0 *packets;      /* 0x84 */
    unsigned int numQueues;        /* 0x88 */
    int pad8c;
    int mirror;                    /* 0x90 */
} Engine_82BDC1F0;

extern short lbl_83171E48[];

extern void XMemSet(void *dst, int value, unsigned int size);
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern unsigned int fn_82A1F2F8(void);
extern int fn_82BD7B10(Voice_82BDC1F0 *voice, unsigned int a, unsigned int b);
extern void fn_82BDA7C0(int channels, unsigned char *dst, unsigned char *src, unsigned int size, void *decoder);
extern int fn_82BDBD58(Engine_82BDC1F0 *engine, Packet_82BDC1F0 *packet);
extern void fn_82BDBE00(Engine_82BDC1F0 *engine, Packet_82BDC1F0 *packet, int done);
extern void fn_82BDBFE0(Engine_82BDC1F0 *engine, void *item);
extern void fn_82BDC0B0(Engine_82BDC1F0 *engine, unsigned int index, Ref_82BDC1F0 *ref);

static __forceinline int IsPlaying_82BDC1F0(Voice_82BDC1F0 *voice)
{
    unsigned int i;
    for (i = 0; i < 2; i++) {
        if (voice->buffers[i] != 0 && voice->states[i] == 1)
            return 1;
    }
    return 0;
}

static __forceinline void Pop_82BDC1F0(Queue_82BDC1F0 *queue)
{
    Node_82BDC1F0 *node = queue->head;
    if (node != 0) {
        if (node == queue->tail)
            queue->tail = 0;
        queue->head = node->next;
        node->next = 0;
    }
}

int fn_82BDC1F0(Engine_82BDC1F0 *engine)
{
    int hr = 0;
    unsigned int processed = 0;
    int done = 0;
    unsigned int now;
    Node_82BDC1F0 *node;
    Packet_82BDC1F0 *packet;
    unsigned int i;

    now = fn_82A1F2F8();
    engine->budget += now >= engine->lastTime ? now - engine->lastTime : now - engine->lastTime;
    for (node = engine->queues[2].head; node != 0; node = engine->queues[2].head) {
        packet = node->packet;
        if (packet->state == 0x103 || packet->users != 0 || processed >= engine->count || engine->budget < 20)
            break;
        if (packet->state != 0) {
            if (packet->format == 1 || packet->format == 2) {
                packet->format = 0;
                packet->length <<= 2;
            }
            XMemSet(packet->data, 0, packet->length);
            done = 1;
            packet->state = 0;
            packet->size = packet->length;
        } else if (packet->format == 1) {
            void *decoder = engine->decoder;
            unsigned char *data = packet->data;
            int half = (int)(packet->length * 2) / 4;
            unsigned char *first = data + half * 3;
            unsigned char *second;
            memcpy(first, data, half);
            second = data + half * 7;
            memcpy(second, data + half, half);
            fn_82BDA7C0(1, first, data, half * 2, decoder);
            fn_82BDA7C0(1, second, data + half * 4, half * 2, decoder);
            packet->format = 0;
            packet->length <<= 2;
            packet->size = packet->length;
        } else if (packet->format == 2) {
            unsigned int length = packet->length;
            unsigned char *src = packet->data + length;
            short *dst = (short *)(packet->data + length * 4);
            for (i = 0; i < length; i++) {
                short sample = lbl_83171E48[*--src];
                *--dst = sample;
                *--dst = sample;
            }
            packet->format = 0;
            packet->length <<= 2;
            packet->size = packet->length;
        }
        if (fn_82BDBD58(engine, packet) != 0)
            done = 0;
        fn_82BDBE00(engine, packet, done);
        if (engine->mirror == 1) {
            for (i = 0; i < engine->numQueues; i++) {
                unsigned int index = packet - engine->packets;
                Ref_82BDC1F0 *ref = index >= engine->count ? 0 : &engine->refs[i][index];
                Buffer_82BDC1F0 *buffer = ref->buffer;
                XMemSet(buffer, 0, 0x18);
                buffer->data = packet->data;
                buffer->length = packet->length;
                fn_82BDC0B0(engine, i, ref);
                packet->users++;
            }
        }
        Pop_82BDC1F0(&engine->queues[2]);
        if (packet->users == 0)
            fn_82BDBFE0(engine, node);
        processed++;
        engine->lastTime = now;
        engine->budget -= 20;
        if (engine->budget < 0)
            engine->budget = 0;
    }
    for (i = 0; i < engine->numQueues; i++) {
        Voice_82BDC1F0 *voice = engine->voices[i];
        int channel = *engine->mode * 3 + voice->info->channel;
        unsigned int left = engine->settings[channel + 0x56];
        hr = fn_82BD7B10(voice, left, engine->settings[channel + 0x4a]);
        if (!IsPlaying_82BDC1F0(engine->voices[i]))
            engine->mirror = 0;
    }
    if (hr < 0)
        return hr;
    for (i = 0; i < engine->numQueues; i++) {
        Queue_82BDC1F0 *queue = &engine->queues[i];
        for (;;) {
            unsigned int index;
            Ref_82BDC1F0 *ref;
            Buffer_82BDC1F0 *buffer;
            node = queue->head;
            if (node == 0)
                break;
            packet = node->packet;
            if (i == 2)
                index = packet - engine->packets;
            else
                index = (Element_82BDC1F0 *)packet - engine->elements[i];
            ref = index >= engine->count ? 0 : &engine->refs[2][index];
            buffer = ref->buffer;
            if (packet->state == 0x103 || buffer->users == 0)
                break;
            Pop_82BDC1F0(queue);
            if (--buffer->users == 0)
                fn_82BDBFE0(engine, ref);
        }
    }
    return hr;
}
