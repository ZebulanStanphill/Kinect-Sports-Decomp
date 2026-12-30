typedef struct CallbackVtbl_824E2D28 {
    void (*onSuccess)(void *self, void *data);
    void (*onError)(void *self, unsigned int err);
} CallbackVtbl_824E2D28;

typedef struct Callback_824E2D28 {
    CallbackVtbl_824E2D28 *vtbl;
} Callback_824E2D28;

typedef struct Request_824E2D28 {
    unsigned char pad00[0x20c];
    unsigned char result[0x18];
    unsigned int status; /* 0x224 */
    unsigned char pad228[0x18];
    Callback_824E2D28 *callback; /* 0x240 */
} Request_824E2D28;

typedef struct RequestMgr_824E2D28 {
    unsigned int f00;
    unsigned int f04;
    unsigned int f08;
    unsigned int f0c;
    Request_824E2D28 **begin; /* 0x10 */
    Request_824E2D28 **end;   /* 0x14 */
    unsigned int f18;
    unsigned int f1c;
} RequestMgr_824E2D28;

typedef struct ThreadMgr_824E2D28 {
    unsigned char cs[0x38];
    void *threadHandle; /* 0x38 */
    int started;        /* 0x3c */
    unsigned char pad40[0x548];
    int active; /* 0x588 */
    unsigned char pad58C[0x2c];
    double startTime;       /* 0x5b8 */
    unsigned int elapsedMs; /* 0x5c0 */
    unsigned char pad5C4[0x154];
    int processor; /* 0x718 */
} ThreadMgr_824E2D28;

typedef struct SyncObj_824E2D28 {
    unsigned char cs[0x30];
    int f30; /* 0x30 */
    int f34; /* 0x34 */
} SyncObj_824E2D28;

typedef struct StateObj_824E2D28 {
    unsigned char pad00[0x98];
    unsigned int f98;
} StateObj_824E2D28;

typedef struct GlobalState_824E2D28 {
    int f00;
    unsigned int f04;
} GlobalState_824E2D28;

long _InterlockedExchangeAdd(long volatile *Addend, long Value);

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void *fn_8245AE18(void);
extern int fn_8245B1F0(void *obj);
extern ThreadMgr_824E2D28 *fn_8245B458(void);
extern void fn_8245B718(ThreadMgr_824E2D28 *mgr);
extern void fn_8245BA58(void);
extern int fn_8245C0B8(ThreadMgr_824E2D28 *mgr);
extern void fn_8245C5E0(ThreadMgr_824E2D28 *mgr);
extern void *fn_8249A540(void *mem, void *res);
extern StateObj_824E2D28 *fn_8249ABC0(void);
extern SyncObj_824E2D28 *fn_824B8548(void);
extern void fn_824B86A0(SyncObj_824E2D28 *obj);
extern void *fn_824BC7E8(void);
extern void fn_824BCC10(void *obj, float dt);
extern void *fn_8251F720(void *id, int flags);
extern void fn_8251FA58(void *res);
extern void fn_82520158(const char *name, void *out, int flags);
extern void fn_82522ED8(void *ptr);
extern float fn_82522FF0(void);
extern void *fn_825597C0(void);
extern void fn_8258BC60(RequestMgr_824E2D28 *mgr);
extern void *fn_8258C000(void);
extern void fn_8258C260(void *obj, float dt);
extern void *fn_8265C9E0(unsigned int size);
extern void fn_8266EA18(void *a, float dt, void *b, void *c);
extern void *fn_8266EC60(void);
extern void *fn_82A1E0C0(void *a, unsigned int b, void *entry, void *param, unsigned int flags, void *tid);
extern void fn_82A1E2C0(void *handle);
extern void fn_82A1E508(void *handle, int proc);
extern unsigned int fn_82A1E740(void *ov, unsigned int *out, int wait);
extern void *memmove(void *dst, const void *src, unsigned int n);

extern GlobalState_824E2D28 lbl_83265A58;
extern void *lbl_83276738;
extern long lbl_83281120;
extern RequestMgr_824E2D28 *lbl_83281130;

static __forceinline void InitVec_824E2D28(void *p)
{
    unsigned int *u = (unsigned int *)p;
    u[0] = 0;
    u[1] = 0;
    u[2] = 0;
}

static __forceinline RequestMgr_824E2D28 *InitRequestMgr_824E2D28(RequestMgr_824E2D28 *mem)
{
    InitVec_824E2D28(&mem->f00);
    InitVec_824E2D28(&mem->begin);
    return mem;
}

void fn_824E2D28(void *param)
{
    float dt;
    RequestMgr_824E2D28 *mgr;
    Request_824E2D28 **it;
    ThreadMgr_824E2D28 *tm;
    SyncObj_824E2D28 *sync;

    if (lbl_83276738 == 0) {
        unsigned int tmp;
        void *res;
        void *mem;
        fn_82520158("oobe_params", &tmp, 0);
        res = fn_8251F720(&tmp, 0);
        mem = fn_8265C9E0(0x120);
        lbl_83276738 = mem != 0 ? fn_8249A540(mem, res) : 0;
        if (res != 0) {
            fn_8251FA58(res);
        }
    }
    dt = *(float *)((char *)&lbl_83281120 - 0x188c);
    if (_InterlockedExchangeAdd(&lbl_83281120, 0) != 0) {
        fn_824BCC10(fn_824BC7E8(), dt);
    }
    {
        void *a = fn_825597C0();
        fn_8266EA18(fn_8266EC60(), dt, a, param);
    }
    if (lbl_83281130 == 0) {
        RequestMgr_824E2D28 *mem = (RequestMgr_824E2D28 *)fn_8265C9E0(0x20);
        lbl_83281130 = mem != 0 ? InitRequestMgr_824E2D28(mem) : 0;
    }
    mgr = lbl_83281130;
    fn_8258BC60(mgr);
    it = mgr->begin;
    if (it != mgr->end) {
        Request_824E2D28 **next = it + 1;
        do {
            Request_824E2D28 *req = *it;
            if (req->status != 0x3e5) {
                unsigned int transferred = 0;
                unsigned int err = fn_82A1E740(&req->status, &transferred, 1);
                if (err == 0) {
                    Callback_824E2D28 *cb = req->callback;
                    if (cb != 0) {
                        cb->vtbl->onSuccess(cb, req->result);
                    }
                } else {
                    Callback_824E2D28 *cb = req->callback;
                    if (cb != 0) {
                        cb->vtbl->onError(cb, err);
                    }
                }
                memmove(it, next, (unsigned int)(mgr->end - next) * 4);
                mgr->end--;
                fn_82522ED8(req);
            } else {
                it++;
                next++;
            }
        } while (it != mgr->end);
    }
    tm = fn_8245B458();
    fn_8245B718(tm);
    fn_8245C5E0(tm);
    if (tm->active != 0) {
        tm->elapsedMs = (unsigned int)(((double)fn_82522FF0() - tm->startTime) * 1000.0);
        if (tm->started == 0) {
            RtlEnterCriticalSection(tm);
            if (tm->threadHandle == 0 && fn_8245C0B8(tm) != 0) {
                tm->threadHandle = fn_82A1E0C0(0, 0, (void *)fn_8245BA58, tm, 4, 0);
                if (tm->threadHandle != 0) {
                    fn_82A1E508(tm->threadHandle, tm->processor);
                }
                if (tm->threadHandle != 0) {
                    tm->started = 1;
                    fn_82A1E2C0(tm->threadHandle);
                }
            }
            RtlLeaveCriticalSection(tm);
        }
    }
    sync = fn_824B8548();
    if (sync->f30 == 0 && sync->f34 != 0) {
        RtlEnterCriticalSection(sync);
        if (sync->f34 == 0) {
            RtlLeaveCriticalSection(sync);
        } else {
            RtlLeaveCriticalSection(sync);
            if (fn_8245B1F0(fn_8245AE18()) != 0) {
                fn_824B86A0(sync);
            }
        }
    }
    if (fn_8249ABC0()->f98 == 0 && lbl_83265A58.f00 != 1 && lbl_83265A58.f04 == 0) {
        fn_8258C260(fn_8258C000(), dt);
    }
}
