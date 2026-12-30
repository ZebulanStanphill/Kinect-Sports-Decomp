typedef struct ListEntry_82A25960 ListEntry_82A25960;

struct ListEntry_82A25960 {
    ListEntry_82A25960 *flink;
    ListEntry_82A25960 *blink;
};

typedef struct IoBuf_82A25960 {
    char pad00[0x18];
    void *data; /* 0x18 */
    char pad1c[0x08];
    unsigned int size; /* 0x24 */
} IoBuf_82A25960;

typedef struct FileObj_82A25960 {
    char pad00[0x0c];
    void *handle; /* 0x0c */
} FileObj_82A25960;

typedef struct Request_82A25960 Request_82A25960;

struct Request_82A25960 {
    ListEntry_82A25960 link;                 /* 0x00 */
    unsigned int type;                       /* 0x08 */
    FileObj_82A25960 *file;                  /* 0x0c */
    void (*callback)(Request_82A25960 *req); /* 0x10 */
    unsigned int status;                     /* 0x14 */
    unsigned int info;                       /* 0x18 */
    unsigned int pad1c;                      /* 0x1c */
    IoBuf_82A25960 *buf;                     /* 0x20 */
    unsigned int pad24;                      /* 0x24 */
    unsigned int offset[2];                  /* 0x28 */
};

typedef struct Hooks_82A25960 {
    unsigned int pad00[4];
    void (*onEnter)(const char *name); /* 0x10 */
    void (*onExit)(const char *name);  /* 0x14 */
} Hooks_82A25960;

typedef struct CacheState_82A25960 {
    unsigned int f00;           /* 0x00 */
    unsigned int f04;           /* 0x04 */
    unsigned int pad08[2];      /* 0x08 */
    unsigned int cs[9];         /* 0x10 */
    void *event;                /* 0x34 */
    unsigned int pad38[15];     /* 0x38 */
    ListEntry_82A25960 list74;  /* 0x74 */
    int paused;                 /* 0x7c */
    unsigned int timer80;       /* 0x80 */
    unsigned int timer84;       /* 0x84 */
    ListEntry_82A25960 list88;  /* 0x88 */
    unsigned int pad90[10];     /* 0x90 */
    int fB8;                    /* 0xb8 */
    int shutdown;               /* 0xbc */
    int exited;                 /* 0xc0 */
    int active;                 /* 0xc4 */
    int fC8;                    /* 0xc8 */
    unsigned int padCC;         /* 0xcc */
    unsigned int flagsD0;       /* 0xd0 */
    unsigned int flagsD4;       /* 0xd4 */
    unsigned int padD8[10];     /* 0xd8 */
    ListEntry_82A25960 list100; /* 0x100 */
    unsigned int pad108[7];     /* 0x108 */
    unsigned int lastTime124;   /* 0x124 */
    unsigned int pad128[2];     /* 0x128 */
    unsigned int f130;          /* 0x130 */
} CacheState_82A25960;

extern Hooks_82A25960 lbl_8329EB20;
extern CacheState_82A25960 lbl_83219B90;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern unsigned int fn_82A1F2F8(void);
extern void fn_82A2AF70(void *event, unsigned int timeout, int alertable);
extern int fn_82A24680(unsigned int arg);
extern void fn_82A20618(int code);
extern void fn_82A24198(void);
extern void fn_82A25708(void);
extern void fn_82A23CB0(void);
extern void SetEvent(void *event);
extern void fn_82A20678(void);
extern unsigned int NtWriteFile(void *handle, void *event, void *apcRoutine, void *apcContext, void *ioStatus,
                                void *buffer, unsigned int length, void *byteOffset);

static __forceinline void UnlinkEntry(ListEntry_82A25960 *entry)
{
    ListEntry_82A25960 *flink = entry->flink;
    ListEntry_82A25960 *blink = entry->blink;
    blink->flink = flink;
    flink->blink = blink;
}

unsigned int fn_82A25960(void)
{
    if (lbl_8329EB20.onEnter != 0) {
        lbl_8329EB20.onEnter("DvdCache");
    }

    for (;;) {
        unsigned int timeout = 0xf0000000u;
        unsigned int now;
        unsigned int flags;

        RtlEnterCriticalSection(lbl_83219B90.cs);
        if (lbl_83219B90.timer80 != 0) {
            unsigned int diff = lbl_83219B90.timer80 - fn_82A1F2F8();
            timeout = diff <= 3600000u ? diff : 0u;
        }
        if (timeout > 30000u && lbl_83219B90.f130 != 0) {
            timeout = 30000u;
        }
        if (timeout > 10000u && lbl_83219B90.flagsD4 != 0) {
            timeout = 10000u;
        }
        RtlLeaveCriticalSection(lbl_83219B90.cs);

        fn_82A2AF70(lbl_83219B90.event, timeout, 1);

        RtlEnterCriticalSection(lbl_83219B90.cs);
        now = fn_82A1F2F8();
        if (lbl_83219B90.timer80 != 0 && (now - lbl_83219B90.timer80) < 3600000u) {
            lbl_83219B90.timer80 = 0;
            lbl_83219B90.paused = (lbl_83219B90.fC8 == 0);
        }
        if (lbl_83219B90.timer84 != 0) {
            unsigned int t = lbl_83219B90.timer84;
            if ((now - t) < 3600000u) {
                t = 0;
            }
            lbl_83219B90.timer84 = t;
        }
        if (lbl_83219B90.shutdown != 0 && lbl_83219B90.active == 0) {
            RtlLeaveCriticalSection(lbl_83219B90.cs);
            lbl_83219B90.exited = 1;
            if (lbl_8329EB20.onExit != 0) {
                lbl_8329EB20.onExit("DvdCache");
            }
            return 0;
        }
        flags = lbl_83219B90.flagsD0 | lbl_83219B90.flagsD4;
        lbl_83219B90.flagsD0 = 0;
        lbl_83219B90.flagsD4 = 0;
        RtlLeaveCriticalSection(lbl_83219B90.cs);

        if (lbl_83219B90.fB8 == 0) {
            lbl_83219B90.fB8 = fn_82A24680(lbl_83219B90.f04);
            if (lbl_83219B90.fB8 == 0) {
                fn_82A20618(2);
            }
        }
        if (lbl_83219B90.list100.flink != &lbl_83219B90.list100 && lbl_83219B90.active == 0) {
            fn_82A24198();
        }
        if (((now - lbl_83219B90.lastTime124) >= 30000u || (flags & 2) != 0) && lbl_83219B90.fC8 != 0 &&
            lbl_83219B90.active == 0) {
            if (lbl_83219B90.paused == 0) {
                fn_82A25708();
            } else {
                lbl_83219B90.flagsD4 |= (flags & 2);
            }
        }

        for (;;) {
            Request_82A25960 *req = 0;
            ListEntry_82A25960 *head;

            RtlEnterCriticalSection(lbl_83219B90.cs);
            head = lbl_83219B90.list88.flink;
            if (head != &lbl_83219B90.list88) {
                req = (Request_82A25960 *)head;
            }
            UnlinkEntry(head);
            RtlLeaveCriticalSection(lbl_83219B90.cs);

            if (req == 0) {
                break;
            }
            if (req->type == 1) {
                unsigned int status = NtWriteFile(
                    req->file->handle, 0, (void *)((unsigned int)fn_82A20678 | 1u), 0, &req->status,
                    req->buf->data, (req->buf->size + 0x1ffu) & ~0x1ffu, req->offset);
                if ((status & 0xc0000000u) == 0xc0000000u) {
                    req->status = status;
                    req->callback(req);
                }
            }
        }

        if (lbl_83219B90.paused == 0) {
            fn_82A23CB0();
        }

        if (lbl_83219B90.shutdown != 0) {
            while (RtlEnterCriticalSection(lbl_83219B90.cs),
                   lbl_83219B90.list88.flink != &lbl_83219B90.list88) {
                Request_82A25960 *req = (Request_82A25960 *)lbl_83219B90.list88.flink;
                UnlinkEntry(&req->link);
                req->status = 0xc0000240u;
                RtlLeaveCriticalSection(lbl_83219B90.cs);
                req->callback(req);
            }
            RtlLeaveCriticalSection(lbl_83219B90.cs);
            while (RtlEnterCriticalSection(lbl_83219B90.cs),
                   lbl_83219B90.list74.flink != &lbl_83219B90.list74) {
                Request_82A25960 *req = (Request_82A25960 *)lbl_83219B90.list74.flink;
                UnlinkEntry(&req->link);
                req->status = 0xc0000240u;
                RtlLeaveCriticalSection(lbl_83219B90.cs);
                req->callback(req);
            }
            RtlLeaveCriticalSection(lbl_83219B90.cs);
        }

        if (lbl_83219B90.flagsD0 != 0) {
            SetEvent(lbl_83219B90.event);
        }
    }
}
