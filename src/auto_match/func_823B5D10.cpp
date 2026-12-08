#include <deque>
#include <map>

struct Config_823B5D10 {
    unsigned char pad00[0x0c];
    int latencyMs;
    unsigned char pad10[0x04];
    unsigned char liveMode;
    unsigned char pad15[0x03];
    unsigned int maxGapMs;
    unsigned char dynamicLatency;
    unsigned char pad1d[0x03];
    unsigned int latencyScale;
    unsigned char useWallClock;
    unsigned char pad25[0x0b];
};

extern "C" {
extern Config_823B5D10 lbl_831D2D48;
unsigned __int64 fn_828B00A0(void *);
void *fn_8287FD98(void);
float fn_8287CB50(void *);
int fn_8243C3D0(void *, unsigned __int64 *);
void fn_822315A0(void *);
unsigned __int64 *fn_823B83B0(void *, unsigned int);
void *fn_825ACB58(void *, unsigned int);
void fn_823B8A50(void *);
void fn_82250928(void *);
void fn_823B5CB8(void *);
}

struct State_823B5D10 {
    void *ptr;
    void *ref;
    void *obj;
    __forceinline ~State_823B5D10() { fn_823B5CB8(this); }
};

struct SampleData_823B5D10 {
    virtual void vf00();
    virtual void Interpolate(void *dst, SampleData_823B5D10 *other, float t);
};

struct Sample_823B5D10 {
    unsigned __int64 time;
    SampleData_823B5D10 *data;
    unsigned int pad;
};

struct Track_823B5D10 {
    virtual void vf00();
    virtual State_823B5D10 CreateState(void *world);
    virtual void ApplyState(void *statePtr);
    virtual void vf0c();
    virtual void vf10();
    virtual void OnStart();

    unsigned char pad04[0x04];
    int started;
};

struct TrackEntry_823B5D10 {
    Track_823B5D10 *track;
    unsigned int pad04;
    std::deque<Sample_823B5D10> samples;
};

struct EventMsg_823B5D10 {
    unsigned int pad00;
    unsigned int id;
};

struct Event_823B5D10 {
    unsigned __int64 time;
    EventMsg_823B5D10 *msg;
    void *ref;
    ~Event_823B5D10() {
        if (ref != 0) {
            fn_822315A0(ref);
        }
    }
};

struct Handler_823B5D10 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void Handle(EventMsg_823B5D10 *msg);
};

struct HandlerPtr_823B5D10 {
    Handler_823B5D10 *ptr;
    void *ref;
};

struct Owner_823B5D10 {
    virtual void vf00();
    virtual void vf04();
    virtual unsigned char *GetSub();
};

struct Player_823B5D10 {
    unsigned char *world;
    unsigned char pad04[0x08];
    unsigned char *ownerBase;
    unsigned char pad10[0x08];
    int delayMs;
    int buffering;
    unsigned __int64 playTimeMs;
    float playTimeSec;
    unsigned int pad2c;
    unsigned __int64 lastWallMs;
    unsigned char pad38[0x24];
    std::map<unsigned int, TrackEntry_823B5D10> tracks;
    std::deque<unsigned __int64> timestamps;
    std::map<unsigned int, HandlerPtr_823B5D10> handlers;
    std::deque<Event_823B5D10> events;
};

static inline void CheckBuffering_823B5D10(Player_823B5D10 *self, unsigned __int64 nowMs) {
    if (self->buffering != 0) {
        if (!self->timestamps.empty()) {
            self->buffering =
                (self->timestamps.back() - self->timestamps.front()) < (unsigned __int64)self->delayMs;
        }
        self->lastWallMs = nowMs;
    }
}

static __forceinline void UpdateTimestamps_823B5D10(Player_823B5D10 *self, int prevBuffering) {
    int inRange = 0;
    if (!self->timestamps.empty() && self->playTimeMs >= self->timestamps.front() &&
        self->playTimeMs < self->timestamps.back()) {
        inRange = 1;
    }
    if (!inRange) {
        self->buffering = 1;
        return;
    }
    if (lbl_831D2D48.liveMode != 0 || prevBuffering == 0) {
        unsigned int idx = 1;
        unsigned __int64 curTime = self->playTimeMs;
        while (idx < self->timestamps.size() && *fn_823B83B0(&self->timestamps, idx) < curTime) {
            idx++;
        }
        unsigned __int64 *p1 = fn_823B83B0(&self->timestamps, idx);
        unsigned __int64 *p0 = fn_823B83B0(&self->timestamps, idx - 1);
        unsigned __int64 t1 = *p1;
        if (t1 - *p0 > lbl_831D2D48.maxGapMs) {
            self->playTimeMs = t1;
            self->playTimeSec = (float)t1 * 0.001f;
            idx++;
        }
        for (unsigned int n = idx - 1; n != 0; --n) {
            self->timestamps.pop_front();
        }
        self->buffering = (self->timestamps.size() < 2);
    }
}

static __forceinline void UpdateTracks_823B5D10(Player_823B5D10 *self) {
    std::map<unsigned int, TrackEntry_823B5D10>::iterator it = self->tracks.begin();
    while (it != self->tracks.end()) {
        TrackEntry_823B5D10 &entry = it->second;
        Track_823B5D10 *track = entry.track;
        std::deque<Sample_823B5D10> &samples = entry.samples;
        if (!samples.empty() && self->playTimeMs >= samples.front().time &&
            self->playTimeMs < samples.back().time) {
            if (track->started == 0) {
                track->OnStart();
                track->started = 1;
            }
            unsigned int count = samples.size();
            unsigned int idx = 1;
            if (idx < count) {
                unsigned __int64 curTime = self->playTimeMs;
                do {
                    if (((Sample_823B5D10 *)fn_825ACB58(&samples, idx))->time >= curTime) {
                        break;
                    }
                    idx++;
                } while (idx < count);
            }
            unsigned int prevIdx = idx - 1;
            Sample_823B5D10 &s0 = *(Sample_823B5D10 *)fn_825ACB58(&samples, prevIdx);
            Sample_823B5D10 &s1 = *(Sample_823B5D10 *)fn_825ACB58(&samples, idx);
            float t = (float)(self->playTimeMs - s0.time) / (float)(s1.time - s0.time);
            State_823B5D10 state = entry.track->CreateState(self->world);
            s0.data->Interpolate(state.ptr, s1.data, t);
            entry.track->ApplyState(state.ptr);
            for (unsigned int n = 0; n < prevIdx; ++n) {
                fn_823B8A50(&samples);
            }
        }
        fn_82250928(&it);
    }
}

static __forceinline void UpdateEvents_823B5D10(Player_823B5D10 *self) {
    while (!self->events.empty()) {
        Event_823B5D10 &ev = self->events.front();
        if (self->playTimeMs < ev.time) {
            break;
        }
        EventMsg_823B5D10 *msg = ev.msg;
        unsigned int key = msg->id;
        self->handlers.find(key)->second.ptr->Handle(msg);
        self->events.pop_front();
    }
}

extern "C" void fn_823B5D10(Player_823B5D10 *self, float dt) {
    unsigned __int64 nowMs = fn_828B00A0(self->world + 0x278);
    if (self->delayMs == -1) {
        int lat = lbl_831D2D48.latencyMs;
        self->buffering = 1;
        self->delayMs = lat;
    }

    if (lbl_831D2D48.liveMode != 0) {
        self->playTimeMs = nowMs - self->delayMs;
        self->playTimeSec = (float)self->playTimeMs * 0.001f;
    } else {
        if (lbl_831D2D48.dynamicLatency != 0) {
            self->delayMs = (int)(fn_8287CB50(fn_8287FD98()) * (float)lbl_831D2D48.latencyScale);
        } else {
            self->delayMs = lbl_831D2D48.latencyMs;
        }

        if (!self->timestamps.empty()) {
            if (self->playTimeMs < self->timestamps.front()) {
                self->playTimeMs = self->timestamps.front();
                self->playTimeSec = (float)self->playTimeMs * 0.001f;
            }
            CheckBuffering_823B5D10(self, nowMs);
        }
        if (self->buffering == 0 && lbl_831D2D48.useWallClock != 0) {
            unsigned __int64 prev = self->lastWallMs;
            self->lastWallMs = nowMs;
            self->playTimeMs += nowMs - prev;
        }
    }

    int prevBuffering = self->buffering;
    UpdateTimestamps_823B5D10(self, prevBuffering);

    if (lbl_831D2D48.liveMode == 0 && self->buffering != 0) {
        unsigned __int64 zero = 0;
        Owner_823B5D10 *owner = (self->ownerBase != 0) ? (Owner_823B5D10 *)(self->ownerBase - 0x68) : 0;
        if (fn_8243C3D0(owner->GetSub() + 0xf0, &zero) != 0) {
            self->buffering = 0;
        }
    }

    if (self->buffering == 0) {
        UpdateTracks_823B5D10(self);
        UpdateEvents_823B5D10(self);
    }

    if (lbl_831D2D48.liveMode == 0) {
        if (self->buffering == 0) {
            self->playTimeSec += dt;
            if (lbl_831D2D48.useWallClock == 0) {
                self->playTimeMs = (__int64)(self->playTimeSec * 1000.0f);
            }
        }
    } else if (prevBuffering == 0 && self->buffering == 1) {
        self->delayMs += lbl_831D2D48.latencyMs;
    }
}
