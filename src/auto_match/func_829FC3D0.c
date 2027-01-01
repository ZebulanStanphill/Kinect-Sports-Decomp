/* Update per-pixel depth history for the 80 by 60 grid. */

typedef unsigned short Depth;

typedef struct Pixel_829FC3D0 {
    char pad[8];
    float depth;
    Depth player, flags;
} Pixel;

typedef struct History_829FC3D0 {
    Depth average, farDepth, nearDepth, reserved, high, low;
    unsigned char age, empty, samples, pad;
} History;

typedef struct Frame_829FC3D0 {
    char pad[0x1c3f0];
    Pixel pixel[4800];
    Depth depth[4800];
    char pad31570[0x404];
    unsigned frames;
    char pad31978[0x19d58];
    History *history;
} Frame;

#define MIN_OF(a, b) ((a) < (b) ? (a) : (b))

static __forceinline Depth minZ(Depth a, Depth b)
{
    if (a < b)
        return a;
    return b;
}

static __forceinline Depth maxZ(Depth a, Depth b)
{
    if (a > b)
        return a;
    return b;
}

static __forceinline int maxDepth(int a, int b)
{

    return a - ((a - b) & ((a - b) >> 31));
}

void fn_829FC3D0(Frame *frame)
{
    int i;
    Depth *depth = frame->depth;
    if (frame->frames < 15) {
        for (i = 0; i < 4800; i++) {
            Depth sample = frame->depth[i];
            Depth z = (Depth)frame->pixel[i].depth;
            History *h = &frame->history[i];
            h->average = minZ(h->average, z);
            h->nearDepth = minZ(h->nearDepth, sample);
        }
    }
    for (i = 0; i < 4800; i++) {
        Pixel *p = &frame->pixel[i];
        History *h = &frame->history[i];
        Depth sample = depth[i];
        if (!(p->flags & 8)) {
            unsigned farDepth = maxDepth(sample, h->farDepth);
            h->farDepth = (Depth)farDepth;
            if (farDepth == 32767)
                h->empty++;
            if (h->nearDepth < ((unsigned)farDepth * 0xe667 >> 16) && p->player > 6)
                h->nearDepth = (Depth)farDepth;
            h->age = 0;
            h->average = ((h->average << 4) - h->average + sample) / 16;
        } else if (p->flags & 0x100) {
            h->nearDepth = 32767;
            h->age = 0;
        } else {
            h->empty = 0;
            if (h->age <= 250)
                h->age++;
            if (h->age >= 30) {
                h->farDepth = 32767;
                h->nearDepth = 32767;
                h->average = MIN_OF(h->average + 50, 32767);
            }
        }
        if (p->player > 6) {
            if (sample > h->average - 500) {
                if (h->farDepth == 32767 && h->empty > 20) {
                    h->farDepth = sample;
                    h->nearDepth = sample;
                    h->empty = 0;
                }
                if (sample) {
                    h->samples++;
                    h->high = maxZ(h->high, sample);
                    h->low = minZ(h->low, sample);
                    if (h->samples % 32 == 0) {
                        if (h->low >= (unsigned)(h->high * 0xe667 >> 16)) {
                            h->farDepth = h->high;
                            h->nearDepth = h->low;
                        }
                        h->high = 0;
                        h->low = 32767;
                    }
                }
            }
        } else if (p->player && (p->flags & 4) && !(p->flags & 2)) {
            h->nearDepth = 32767;
            h->low = 32767;
        }
    }
}
