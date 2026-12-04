typedef struct Payload_82A4B670 {
    void *target;
    int a;
    int b;
} Payload_82A4B670;

typedef struct Request_82A4B670 {
    int type;
    int arg;
    int x8;
    Payload_82A4B670 payload; /* 0x0c */
} Request_82A4B670;

typedef struct Obj_82A4B670 {
    char pad0[0x8];
    char target[0x4c - 0x8]; /* 0x08 */
    void *queue;             /* 0x4c */
} Obj_82A4B670;

extern Request_82A4B670 *fn_82A3FF60(void *heap, unsigned int size, unsigned int tag, int flags);
extern void fn_82A4F4E0(void *p);
extern int fn_82A5C760(void *queue, Request_82A4B670 *request);
extern char lbl_83219D50[];

static __forceinline void Request_Init_82A4B670(Request_82A4B670 *r, int arg, void *target, int a, int b)
{
    Payload_82A4B670 *q = &r->payload;
    r->type = 2;
    r->arg = arg;
    r->x8 = 0;
    q->target = target;
    q->a = a;
    q->b = b;
}

int fn_82A4B670(Obj_82A4B670 *o, int a, int b, int arg)
{
    Request_82A4B670 *r;
    int result;

    r = fn_82A3FF60(lbl_83219D50, 0x18, 0x20970006, 0);
    if (r == 0) {
        result = (int)0x8007000E;
    } else {
        Request_Init_82A4B670(r, arg, o->target, a, b);
        result = fn_82A5C760(o->queue, r);
        if (result < 0)
            fn_82A4F4E0(r);
    }
    return result;
}
