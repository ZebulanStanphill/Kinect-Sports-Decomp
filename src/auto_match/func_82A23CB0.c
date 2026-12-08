typedef struct ListEntry_82A23CB0 {
    struct ListEntry_82A23CB0 *Flink;
    struct ListEntry_82A23CB0 *Blink;
} ListEntry_82A23CB0;

typedef struct CritSec_82A23CB0 {
    int x[7];
} CritSec_82A23CB0;

typedef struct Obj_82A23CB0 {
    int x0;
    int x4;
    unsigned int size;
} Obj_82A23CB0;

typedef struct File_82A23CB0 {
    Obj_82A23CB0 *obj;
    int x4;
    int handle;
} File_82A23CB0;

typedef struct Req_82A23CB0 Req_82A23CB0;
typedef struct Buf_82A23CB0 Buf_82A23CB0;

struct Buf_82A23CB0 {
    int x0;
    int x4;
    Req_82A23CB0 *req;
    Obj_82A23CB0 *obj;
    __int64 offset;
    void *data;
    unsigned int size;
    int x20;
    unsigned int len;
    int x28;
    int x2c;
    unsigned int inuse;
};

struct Req_82A23CB0 {
    ListEntry_82A23CB0 link;
    unsigned int busy;
    File_82A23CB0 *file;
    void (*cb)(Req_82A23CB0 *);
    int status;
    int x18;
    int x1c;
    Buf_82A23CB0 *buf;
    int x24;
    __int64 offset;
};

typedef struct Pool_82A23CB0 {
    Buf_82A23CB0 **items;
    unsigned int count;
    int x8;
    CritSec_82A23CB0 cs;
} Pool_82A23CB0;

typedef struct Ops_82A23CB0 {
    int x0;
    int x4;
    int x8;
    int xc;
    unsigned int (*read)(int handle, int a, unsigned int cb, int b, int *status,
                         void *data, unsigned int len, __int64 *offset);
} Ops_82A23CB0;

typedef struct Sub_82A23CB0 {
    int x0;
    int x4;
    int x8;
    Pool_82A23CB0 *pool;
    CritSec_82A23CB0 cs;
    int pad[18];
    ListEntry_82A23CB0 lists[1];
} Sub_82A23CB0;

typedef struct G_82A23CB0 {
    Ops_82A23CB0 *ops;
    Sub_82A23CB0 sub;
} G_82A23CB0;

extern G_82A23CB0 lbl_83219B8C;
extern void RtlEnterCriticalSection(CritSec_82A23CB0 *cs);
extern void RtlLeaveCriticalSection(CritSec_82A23CB0 *cs);
extern int fn_82A23760(Req_82A23CB0 *req);
extern int fn_82A1F2F8(void);
extern void fn_82A20678(void);

void fn_82A23CB0(void)
{
    int i;
    ListEntry_82A23CB0 *head;
    ListEntry_82A23CB0 *flink;
    ListEntry_82A23CB0 *blink;
    Req_82A23CB0 *req;
    Buf_82A23CB0 *buf;
    Pool_82A23CB0 *pool;
    Obj_82A23CB0 *obj;
    unsigned int len;
    unsigned int n;
    unsigned int j;
    unsigned int hr;

    for (;;) {
        RtlEnterCriticalSection(&lbl_83219B8C.sub.cs);
        req = 0;
        for (i = 0; i < 1; i++) {
            if (lbl_83219B8C.sub.lists[i].Flink != &lbl_83219B8C.sub.lists[i]) {
                break;
            }
        }
        if (i < 1) {
            head = &lbl_83219B8C.sub.lists[i];
            req = (Req_82A23CB0 *)head->Flink;
            flink = req->link.Flink;
            blink = req->link.Blink;
            blink->Flink = flink;
            flink->Blink = blink;
        }
        if (req == 0) {
            break;
        }
        if (fn_82A23760(req) == 0) {
            flink = head->Flink;
            req->link.Blink = head;
            req->link.Flink = flink;
            flink->Blink = &req->link;
            head->Flink = &req->link;
            break;
        }
        if (req->busy != 0) {
            RtlLeaveCriticalSection(&lbl_83219B8C.sub.cs);
            continue;
        }
        buf = req->buf;
        if (buf == 0) {
            pool = lbl_83219B8C.sub.pool;
            RtlEnterCriticalSection(&pool->cs);
            n = pool->count;
            for (j = 0; j < n; j++) {
                Buf_82A23CB0 *b = pool->items[j];
                if (b->inuse == 0) {
                    buf = b;
                    b->inuse = 1;
                    break;
                }
            }
            RtlLeaveCriticalSection(&pool->cs);
            if (buf == 0) {
                RtlLeaveCriticalSection(&lbl_83219B8C.sub.cs);
                req->status = 0xC0000001;
                req->cb(req);
                continue;
            }
        }
        len = buf->size;
        obj = req->file->obj;
        if (req->offset + len > obj->size) {
            len = (unsigned int)(obj->size - req->offset);
        }
        buf->req = req;
        buf->offset = req->offset;
        buf->x28 = fn_82A1F2F8();
        buf->x2c = 0;
        buf->len = len;
        buf->obj = obj;
        req->buf = buf;
        RtlLeaveCriticalSection(&lbl_83219B8C.sub.cs);
        hr = lbl_83219B8C.ops->read(req->file->handle, 0,
                                    (unsigned int)fn_82A20678 | 1, 0,
                                    &req->status, req->buf->data,
                                    (len + 0x7ff) & ~0x7ffu, &req->offset);
        if ((hr & 0xC0000000) == 0xC0000000) {
            req->status = hr;
            req->cb(req);
        }
    }
    RtlLeaveCriticalSection(&lbl_83219B8C.sub.cs);
}
