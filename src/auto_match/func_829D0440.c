typedef struct Link_829D0440 {
    struct Link_829D0440 *next, *prev;
} Link_829D0440;

typedef struct {
    Link_829D0440 link;
    char pad[0xc];
    int level, type;
    void *resource;
    char pad20[0x10];
    char texture[0x34];
    unsigned char *pixels;
    unsigned int offset;
    int state;
    char tail[8];
} Frame_829D0440;

typedef struct {
    unsigned char type;
    int signal;
    Link_829D0440 wait;
    void *event;
    unsigned int flags, count;
    Frame_829D0440 *frames, *current;
    Link_829D0440 freeList;
    int pending;
    Link_829D0440 readyList;
    int mode;
    unsigned char *data;
    char texture[0x34];
    int active, index;
} Queue_829D0440;

typedef struct {
    unsigned int flags;
    int pad, mode;
    char padC[0x48];
    void *device;
    char pad58[0x20d0];
    Queue_829D0440 *queues[5];
} Globals_829D0440;

extern Globals_829D0440 lbl_83215000;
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

static __forceinline void InitList(Link_829D0440 *head)
{
    head->next = head;
    head->prev = head;
}

#define __sync() __emit(0x7C0004AC)
extern void *memcpy(void *, const void *, unsigned int);
extern void fn_82645740(void *);
extern void fn_8265C990(void *, unsigned int);
extern void fn_829C9180(void *, int);

void fn_829D0440(Queue_829D0440 *q, int force)
{
    unsigned int i;
    unsigned char *data;
    Frame_829D0440 *frames;
    if (!q)
        return;
    if (q->event) {
        ObDereferenceObject(q->event);
        q->event = 0;
    }
    q->signal = 0;
    fn_82645740(lbl_83215000.device);
    if (q == lbl_83215000.queues[0] && lbl_83215000.mode == 1 && !force) {
        q->count = 2;
        data = fn_8265C940(0x60000, 0x8c9c0000);
        if (data) {
            fn_829C9180(q->texture, 0x400);
            fn_8265C990(q->data, 0x8c9c0000);
            q->data = data;
            fn_82A1F228(data, q->count * 0x30000, 4);
            fn_82A93E40(320, 240, q->count, 1, 4, 0x1a220058, 0, 1, 0, -1, 0, q->texture, 0, 0);
            fn_82A93F70(q->texture, data);
        }
        frames = fn_8265C940(sizeof(Frame_829D0440) * q->count, 0x209c0000);
        if (frames) {
            fn_8265C990(q->frames, 0x209c0000);
            q->frames = frames;
        }
        InitList(&q->readyList);
        InitList(&q->freeList);
        for (i = 0; i < q->count; ++i) {
            Link_829D0440 *head, *first;
            q->frames[i].level = 0;
            q->frames[i].type = 1;
            q->frames[i].pixels = q->data + i * 0x30000;
            q->frames[i].offset = (i * 0x30000) / 2;
            fn_82A93C88(320, 240, 1, 4, 0x1a220058, 0, 1, 0, -1, 0, q->frames[i].texture, 0, 0);
            fn_82A93F70(q->frames[i].texture, q->frames[i].pixels);
            q->frames[i].resource = q->frames[i].texture;
            {
                Frame_829D0440 *frame = &q->frames[i];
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
        q->current = 0;
        q->active = 0;
    } else if (q == lbl_83215000.queues[4] && !(lbl_83215000.flags & 0x80000000) && !force) {
        data = fn_8265C940(0xc000, 0xac9c0000);
        if (data) {
            fn_8265C990(q->data, 0xac9c0000);
            q->data = data;
            fn_82A93E40(80, 60, 3, 1, 4, 0x1a220058, 0, 1, 0, -1, 0, q->texture, 0, 0);
            fn_82A93F70(q->texture, data);
        }
        frames = fn_8265C940(sizeof(Frame_829D0440) * 3, 0x209c0000);
        if (frames) {
            memcpy(frames, q->frames, sizeof(Frame_829D0440) * 3);
            fn_8265C990(q->frames, 0x209c0000);
            q->frames = frames;
        }
        q->count = 3;
        InitList(&q->readyList);
        InitList(&q->freeList);
        for (i = 0; i < 3; ++i) {
            Frame_829D0440 *frame = &q->frames[i];
            Link_829D0440 *head, *first;
            frame->offset = (i * 0x4000) / 2;
            frame->pixels = q->data + i * 0x4000;
            fn_82A93C88(80, 60, 1, 4, 0x1a220058, 0, 1, 0, -1, 0, frame->texture, 0, 0);
            fn_82A93F70(frame->texture, frame->pixels);
            frame->resource = frame->texture;
            frame->state = 0;
            fn_829CB790(frame->texture);
            head = &q->freeList;
            first = head->next;
            frame->link.next = first;
            frame->link.prev = head;
            first->prev = &frame->link;
            head->next = &frame->link;
        }
        q->current = 0;
        q->active = 0;
    } else {
        if (q->data) {
            if (q != lbl_83215000.queues[4]) {
                fn_829C9180(q->texture, 0x400);
                fn_8265C990(q->data, 0x8c9c0000);
            } else {
                fn_8265C990(q->data, 0xac9c0000);
            }
        }
        q->active = 0;
        if (q->frames) {
            fn_8265C990(q->frames, 0x209c0000);
            q->frames = 0;
        }
        memset(q, 0, sizeof(*q));
    }
    __sync();
}
