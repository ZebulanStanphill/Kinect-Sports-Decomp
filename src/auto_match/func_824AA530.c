typedef struct Vec3_824AA530 {
    float x, y, z;
} Vec3;

typedef struct Frame {
    char pad[0x48];
    unsigned timestamp;
} Frame;
typedef struct History History;

typedef struct HistoryVtbl {
    void (*range)(History *, unsigned *, unsigned *);
    void (*get)(History *, unsigned, Frame **);
} HistoryVtbl;

struct History {
    HistoryVtbl *vt;
};

extern Vec3 fn_824AA7E8(Frame *, int, int);
extern void fn_8255A868(Vec3 *, Vec3 *, Vec3 *);
extern const Vec3 lbl_821CA1A0;

static __forceinline void add(float *dst, float value)
{
    *dst += value;
}

Vec3 fn_824AA530(History *source, int first, int second)
{
    unsigned begin, end, i, count;
    Frame *frame;
    Vec3 sum, previous, current, difference;
    float time, lastTime, dt;
    source->vt->range(source, &begin, &end);
    {
        int limit = (int)end - 5;
        i = (int)begin < limit ? limit : begin;
    }
    if (i == end)
        return lbl_821CA1A0;
    sum = lbl_821CA1A0;
    count = 0;
    source->vt->get(source, i, &frame);
    previous = fn_824AA7E8(frame, first, second);
    lastTime = frame->timestamp * 0.001f;
    for (++i; i <= end; ++i) {
        source->vt->get(source, i, &frame);
        current = fn_824AA7E8(frame, first, second);
        fn_8255A868(&difference, &current, &previous);
        time = frame->timestamp * 0.001f;
        dt = time - lastTime;
        if (dt > 0.0f) {
            float inv = 1.0f / dt;
            Vec3 scaled;
            scaled.x = difference.x * inv;
            scaled.y = difference.y * inv;
            scaled.z = difference.z * inv;
            add(&sum.x, scaled.x);
            add(&sum.y, scaled.y);
            add(&sum.z, scaled.z);
            ++count;
        }
        lastTime = time;
        previous.x = current.x;
        previous.y = current.y;
        previous.z = current.z;
    }
    if (count) {
        float inv = 1.0f / count;
        Vec3 average = lbl_821CA1A0;
        average.x = sum.x * inv;
        average.y = sum.y * inv;
        average.z = sum.z * inv;
        return average;
    }
    return lbl_821CA1A0;
}
