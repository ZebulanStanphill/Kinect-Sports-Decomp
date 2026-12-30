extern "C" {
typedef struct {
    float x, y, z;
} Angles;

typedef struct {
    char pad[0x48];
    unsigned time;
} Frame;

struct History {
    virtual void range(unsigned *, unsigned *) = 0;
    virtual void read(unsigned, Frame **) = 0;
};

extern const Angles lbl_821CA1A0;
extern void fn_824B49D8(Angles *, Frame *, int, int);
extern void fn_8255A868(Angles *, Angles *, Angles *);
extern double fabs(double);

void fn_824B4798(Angles *out, History *src, int from, int to, int window, int absolute)
{
    unsigned first, last, index, count;
    Frame *frame;
    Angles sum, prev, velocity;
    float time, next, elapsed, scale;
    out->x = 0.0f;
    out->z = 0.0f;
    out->y = 0.0f;
    src->range(&first, &last);
    index = (int)first < (int)last - window + 1 ? last - window + 1 : first;
    if (index == last)
        return;
    sum = lbl_821CA1A0;
    count = 0;
    src->read(index, &frame);
    fn_824B49D8(&prev, frame, from, to);
    time = (float)frame->time * 0.001f;

    for (++index; index <= last; ++index) {
        Angles current, delta;
        src->read(index, &frame);
        fn_824B49D8(&current, frame, from, to);
        fn_8255A868(&delta, &current, &prev);
        next = (float)frame->time * 0.001f;
        elapsed = next - time;
        if (elapsed > 0.0f) {
            scale = 1.0f / elapsed;
            velocity.x = delta.x * scale;
            velocity.y = delta.y * scale;
            velocity.z = delta.z * scale;
            if (absolute) {
                velocity.x = (float)fabs(velocity.x);
                velocity.y = (float)fabs(velocity.y);
                velocity.z = (float)fabs(velocity.z);
            }
            sum.x += velocity.x;
            sum.y += velocity.y;
            sum.z += velocity.z;
            ++count;
        }
        prev.x = current.x;
        prev.y = current.y;
        prev.z = current.z;
        time = next;
    }
    if (count) {
        scale = 1.0f / (float)count;
        out->x = sum.x * scale;
        out->y = sum.y * scale;
        out->z = sum.z * scale;
    }
}
}
