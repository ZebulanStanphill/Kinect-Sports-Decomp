typedef long HRESULT;

typedef struct Clock_82F3C310 Clock_82F3C310;

typedef struct ClockVt_82F3C310 {
    void *slot00[3];
    HRESULT (*IsRunning)(Clock_82F3C310 *self, const void *id, unsigned int *running);  /* 0x0c */
    void *slot10[7];
    HRESULT (*GetTime)(Clock_82F3C310 *self, __int64 *time);                    /* 0x2c */
} ClockVt_82F3C310;

struct Clock_82F3C310 {
    ClockVt_82F3C310 *vt;
};

typedef struct Obj_82F3C310 {
    int pad00[3];
    void *source;               /* 0x0c */
    int pad10[4];
    __int64 time;               /* 0x20 */
    int pad28[11];
    Clock_82F3C310 *clock;      /* 0x54 */
} Obj_82F3C310;

extern char lbl_8202E618[];

HRESULT fn_82F3C310(Obj_82F3C310 *self, __int64 *latency, __int64 *time)
{
    HRESULT hr;
    unsigned int running;
    __int64 now;

    if (self->source == 0)
        return 0xC00D36B6;
    now = 0;
    running = 0;
    hr = self->clock->vt->IsRunning(self->clock, lbl_8202E618, &running);
    if (hr < 0)
        return hr;
    if (running != 0) {
        hr = self->clock->vt->GetTime(self->clock, &now);
        if (hr < 0)
            return hr;
        now += 30;
    } else {
        now = self->time;
    }
    if (latency != 0)
        *latency = 30;
    if (time != 0)
        *time = now;
    self->time = now;
    return hr;
}
