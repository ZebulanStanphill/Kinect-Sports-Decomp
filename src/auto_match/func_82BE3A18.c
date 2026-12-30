typedef struct Rect_82BE3A18 {
    unsigned int left;
    unsigned int top;
    unsigned int right;
    unsigned int bottom;
} Rect_82BE3A18;

typedef struct ViewParams_82BE3A18 {
    void *a;
    void *b;
    void *c;
    Rect_82BE3A18 *rect;
    float x;
    float y;
    float z;
    unsigned short width;
    unsigned short height;
} ViewParams_82BE3A18;

typedef struct Sub108_82BE3A18 {
    char pad[0x14];
    unsigned short flags;
} Sub108_82BE3A18;

typedef struct Task_82BE3A18 {
    int pad0;
    unsigned int error;
    int pad8;
    int padC;
    int active;
} Task_82BE3A18;

typedef struct Client_82BE3A18 {
    int pad0;
    int error4; /* 0x04 */
    int pad8;
    int padC;
    int state; /* 0x10 */
    char pad14[0xcc];
    int timer; /* 0xe0 */
    char padE4[0x24];
    Sub108_82BE3A18 sub108; /* 0x108 */
    char pad11e[0x1a];
    unsigned __int64 interval; /* 0x138 */
    unsigned __int64 lastPoll; /* 0x140 */
    unsigned __int64 prevTime; /* 0x148 */
    unsigned __int64 curTime;  /* 0x150 */
    char pad158[0x28];
    Task_82BE3A18 *task; /* 0x180 */
} Client_82BE3A18;

typedef struct Queue_82BE3A18 {
    int pad0;
    unsigned int error;
} Queue_82BE3A18;

typedef struct Obj224_82BE3A18 {
    char pad0[0x58];
    int active;
} Obj224_82BE3A18;

extern int fn_82BEA200(void *lock, const char *name);
extern void fn_82BEA230(void *lock, const char *name);
extern unsigned int fn_82BE8F80(void);
extern unsigned int fn_82BE3908(Client_82BE3A18 *client);
extern unsigned __int64 fn_82BEB678(void *timer);
extern void fn_82BE9510(int flag);
extern void fn_82BE9548(int flag);
extern void fn_82BE9320(void *a);
extern void fn_82BE93D0(void *b);
extern void fn_82BE9460(void *c);
extern void fn_82BE9220(Rect_82BE3A18 *rect);
extern void fn_82BE9190(unsigned short width);
extern void fn_82BE91C8(unsigned short height);
extern int fn_82BE94F0(void);
extern void fn_82BE9560(void);
extern void fn_82BE97E0(float x, float y, float z);
extern void fn_82BE99F0(void);
extern void fn_82BE8600(Queue_82BE3A18 *q);
extern void fn_82BE5240(Client_82BE3A18 *client, unsigned int err, const char *fmt, ...);
extern void fn_82BE1E28(Client_82BE3A18 *client);
extern int fn_82BEA938(Task_82BE3A18 *task);
extern void fn_82BEE040(Obj224_82BE3A18 *obj);
extern void fn_82BE2308(void);

extern Client_82BE3A18 *lbl_8322B130;
extern unsigned int lbl_8322B138;
extern char lbl_8322B13C[];
extern unsigned __int64 lbl_8322B1C8;
extern Queue_82BE3A18 *lbl_8322B1DC;
extern Obj224_82BE3A18 *lbl_8322B224;
extern char lbl_82196582[];

static __forceinline void ClearFlag400(Sub108_82BE3A18 *sub)
{
    sub->flags &= (unsigned short)~0x400;
}

static __forceinline void SetFlag400(Sub108_82BE3A18 *sub)
{
    sub->flags |= 0x400;
}

unsigned int fn_82BE3A18(const ViewParams_82BE3A18 *params, int force)
{
    unsigned __int64 dt;
    unsigned int queueErr;
    int queueOk;
    int taskOk;
    unsigned int taskErr;

    if (!fn_82BEA200(lbl_8322B13C, "XMassiveAdClient::Update")) {
        return 0x69;
    }
    if (lbl_8322B130 == 0) {
        fn_82BEA230(lbl_8322B13C, "XMassiveAdClient::Update");
        return 200;
    }
    lbl_8322B138 = fn_82BE8F80();
    lbl_8322B130->error4 = 0;
    if (lbl_8322B130->state == 0) {
        fn_82BEA230(lbl_8322B13C, "XMassiveAdClient::Update");
        return 0xce;
    }
    if (fn_82BE3908(lbl_8322B130) != 0) {
        fn_82BEA230(lbl_8322B13C, "XMassiveAdClient::Update");
        return 0xce;
    }
    {
        lbl_8322B130->curTime = fn_82BEB678(&lbl_8322B130->timer);
        dt = lbl_8322B130->curTime - lbl_8322B130->prevTime;
        ClearFlag400(&lbl_8322B130->sub108);
        if (dt > 1000) {
            SetFlag400(&lbl_8322B130->sub108);
        }

        taskErr = 0;
        queueOk = 1;
        taskOk = 1;
        if (force != 0 || dt > 1) {

            fn_82BE9510(0);
            fn_82BE9548(0);
            if (params != 0) {
                ViewParams_82BE3A18 local;
                void *a;
                void *b;
                void *c;
                Rect_82BE3A18 *rect;
                unsigned short w;
                unsigned short h;

                local = *params;
                a = local.a;
                fn_82BE9320(a);
                b = local.b;
                fn_82BE93D0(b);
                c = local.c;
                fn_82BE9460(c);
                rect = local.rect;
                w = local.width;
                h = local.height;
                if (rect != 0) {
                    fn_82BE9220(rect);
                    fn_82BE9510(1);
                    if (rect->right > (unsigned int)w || rect->bottom > (unsigned int)h) {
                        fn_82BE9510(0);
                    }
                    if (rect->right == rect->left || rect->bottom == rect->top) {
                        fn_82BE9510(0);
                    }
                }
                fn_82BE9190(w);
                fn_82BE91C8(h);
                if (a != 0 && b != 0 && c != 0 && rect != 0 && fn_82BE94F0() != 0) {
                    fn_82BE9560();
                    fn_82BE97E0(local.x, local.y, local.z);
                    fn_82BE9548(1);
                    fn_82BE99F0();
                }
            }

            fn_82BE8600(lbl_8322B1DC);
            queueErr = lbl_8322B1DC->error;
            if (queueErr != 0) {
                queueOk = 0;
                fn_82BE5240(lbl_8322B130, queueErr, lbl_82196582);
            }
            fn_82BE1E28(lbl_8322B130);
            if (lbl_8322B130->task != 0) {
                Task_82BE3A18 *task = lbl_8322B130->task;
                if (task->active == 0) {
                    fn_82BE5240(lbl_8322B130, task->error, lbl_82196582);
                    taskOk = 0;
                    lbl_8322B130->task = 0;
                    if (lbl_8322B1C8 == 0) {
                        lbl_8322B130->state = 0;
                    } else {
                        lbl_8322B130->state = 0xb;
                    }
                } else {
                    taskOk = fn_82BEA938(task);
                    if (!taskOk) {
                        taskErr = lbl_8322B130->task->error;
                    }
                }
            }
            if (lbl_8322B224 != 0 && lbl_8322B224->active != 0) {
                fn_82BEE040(lbl_8322B224);
            }
            if (lbl_8322B130->interval > 0 &&
                fn_82BEB678(&lbl_8322B130->timer) - lbl_8322B130->lastPoll > lbl_8322B130->interval &&
                lbl_8322B130->state != 4) {
                fn_82BE2308();
                lbl_8322B130->lastPoll = fn_82BEB678(&lbl_8322B130->timer);
            }
            lbl_8322B130->prevTime = lbl_8322B130->curTime;
            lbl_8322B130->curTime = 0;
            fn_82BEA230(lbl_8322B13C, "XMassiveAdClient::Update");
            if (!queueOk) {
                return queueErr;
            }
            return taskOk ? 0 : taskErr;
        }
        fn_82BEA230(lbl_8322B13C, "XMassiveAdClient::Update");
        return 0xd0;
    }
}
