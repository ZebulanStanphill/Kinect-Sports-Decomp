typedef struct Link_829D0D88 {
    struct Link_829D0D88 *next, *prev;
} Link_829D0D88;

typedef struct {
    Link_829D0D88 link;
    char pad[0xc];
    int level, type;
    void *resource;
    char pad20[0x10];
    char texture[0x34];
    unsigned char *pixels;
    unsigned int offset;
    int state;
    char tail[8];
} Frame_829D0D88;

typedef struct {
    unsigned char type;
    int signal;
    Link_829D0D88 wait;
    void *event;
    unsigned int flags, count;
    Frame_829D0D88 *frames, *current;
    Link_829D0D88 freeList;
    int pending;
    Link_829D0D88 readyList;
    int mode;
    unsigned char *data;
    char texture[0x34];
    int active, index;
} Queue_829D0D88;

typedef struct {
    unsigned int flags;
    int pad, mode;
    char padC[0x48];
    void *device;
    char pad58[0x20d0];
    Queue_829D0D88 *queues[5];
} Globals_829D0D88;

extern Globals_829D0D88 lbl_83215000;
extern void ObDereferenceObject(void *);
extern void *memset(void *, int, unsigned int);
extern void *fn_8265C940(unsigned int, unsigned int);
extern void fn_82A1F228(void *, unsigned int, int);
extern unsigned int fn_82A93E40(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int,
                                unsigned int, unsigned int, unsigned int, unsigned int, unsigned int,
                                unsigned int, void *, int, int);
extern unsigned int fn_82A93C88(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int,
                                unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, void *,
                                int, int);
extern void fn_82A93F70(void *, void *);
extern void fn_829CB790(void *);

static __forceinline void InitList(Link_829D0D88 *head)
{
    head->next = head;
    head->prev = head;
}

extern char lbl_8315C408[], lbl_8315C428[];
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern int ObCreateObject(void *, void *, unsigned int, Queue_829D0D88 **);
extern void fn_829D0440(Queue_829D0D88 *, int);

int fn_829D0D88(void)
{
    Queue_829D0D88 *q;
    unsigned int i;
    int result = 0;
    unsigned int dataSize;
    RtlEnterCriticalSection(lbl_8315C428);
    q = 0;
    if (ObCreateObject(lbl_8315C408, 0, sizeof(*q), &q) < 0) {
        result = 0x8007000e;
        goto exit;
    }
    memset(q, 0, sizeof(*q));
    q->count = 2;
    q->frames = fn_8265C940(q->count * sizeof(Frame_829D0D88), 0x209c0000);
    if (!q->frames) {
        result = 0x8007000e;
        goto exit;
    }
    dataSize = q->count * 0x30000;
    q->data = fn_8265C940(dataSize, 0x8c9c0000);
    if (!q->data) {
        result = 0x8007000e;
        goto exit;
    }
    fn_82A1F228(q->data, q->count * 0x30000, 4);
    fn_82A93E40(320, 240, q->count, 1, 4, 0x1a220058, 0, 1, 0, -1, 0, q->texture, 0, 0);
    fn_82A93F70(q->texture, q->data);
    InitList(&q->freeList);
    InitList(&q->readyList);
    q->pending = 0;
    for (i = 0; i < q->count; ++i) {
        Link_829D0D88 *head, *first;
        q->frames[i].level = 0;
        q->frames[i].type = 1;
        q->frames[i].pixels = q->data + i * 0x30000;
        q->frames[i].offset = i * 0x18000;
        fn_82A93C88(320, 240, 1, 4, 0x1a220058, 0, 1, 0, -1, 0, q->frames[i].texture, 0, 0);
        fn_82A93F70(q->frames[i].texture, q->frames[i].pixels);
        q->frames[i].resource = q->frames[i].texture;
        {
            Frame_829D0D88 *frame = &q->frames[i];
            frame->state = 0;
            fn_829CB790(frame->texture);
        }
        head = &q->freeList;
        first = head->next;
        q->frames[i].link.next = first;
        q->frames[i].link.prev = head;
        first->prev = &q->frames[i].link;
        head->next = &q->frames[i].link;
    }
    {
        Queue_829D0D88 *event = q;
        event->type = 1;
        event->signal = 0;
        InitList(&event->wait);
    }
    lbl_83215000.queues[0] = q;
exit:
    if (result < 0) {
        fn_829D0440(q, 1);
        ObDereferenceObject(q);
    }
    RtlLeaveCriticalSection(lbl_8315C428);
    return result;
}
