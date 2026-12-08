typedef struct Point_82588380 {
    float x;
    float y;
} Point_82588380;

typedef struct Segment_82588380 {
    Point_82588380 start;
    Point_82588380 end;
} Segment_82588380;

typedef struct Curve_82588380 {
    int first; /* 0x00 */
    int last;  /* 0x04 */
    int pad08;
    float scale;    /* 0x0c */
    float fallback; /* 0x10 */
    char pad14[0x18];
    Segment_82588380 *segments; /* 0x2c */
} Curve_82588380;

typedef struct Sample_82588380 {
    float dx;
    float dy;
    Point_82588380 start;
    Point_82588380 end;
} Sample_82588380;

typedef struct Cache_82588380 {
    char pad00[0x98];
    Curve_82588380 *curves[2];   /* 0x98 */
    Sample_82588380 *samples[2]; /* 0xa0 */
} Cache_82588380;

extern Cache_82588380 lbl_8326B850;
extern void *fn_82522D98(unsigned int bytes);
extern unsigned int fn_825E49E0(Curve_82588380 *curve, unsigned short frame);

static __forceinline float SlopeX(Curve_82588380 *curve, unsigned short frame)
{
    Segment_82588380 *segment;

    if (frame == 0 || curve->first > frame || curve->last < frame) {
        return curve->fallback;
    }
    segment = &curve->segments[fn_825E49E0(curve, frame)];
    return (segment->end.x - segment->start.x) * curve->scale;
}

static __forceinline float SlopeY(Curve_82588380 *curve, unsigned short frame)
{
    Segment_82588380 *segment;

    if (frame == 0 || curve->first > frame || curve->last < frame) {
        return curve->fallback;
    }
    segment = &curve->segments[fn_825E49E0(curve, frame)];
    return (segment->end.y - segment->start.y) * curve->scale;
}

static __forceinline void GetSegment(Curve_82588380 *curve, unsigned short frame, Point_82588380 *start,
                                     Point_82588380 *end)
{
    int index = fn_825E49E0(curve, frame);

    if (start != 0) {
        const Segment_82588380 *segment = &curve->segments[index];
        float y = segment->start.y;
        float x = segment->start.x;
        start->x = x;
        start->y = y;
    }
    if (end != 0) {
        const Segment_82588380 *segment = &curve->segments[index];
        float y = segment->end.y;
        float x = segment->end.x;
        end->x = x;
        end->y = y;
    }
}

void fn_82588380(void)
{
    int offset;
    Cache_82588380 *cache = &lbl_8326B850;

    for (offset = 0; offset < 8; offset += sizeof(void *)) {
        Curve_82588380 **curve = (Curve_82588380 **)((char *)cache->curves + offset);
        Sample_82588380 **samples = (Sample_82588380 **)((char *)cache->samples + offset);
        int count = (*curve)->last - (*curve)->first + 1;
        int frame;
        int sample;

        (*samples) = fn_82522D98(count * sizeof(Sample_82588380));
        frame = (*curve)->first;
        for (sample = 0; sample < count; ++sample, ++frame) {
            (*samples)[sample].dx = SlopeX(*curve, (unsigned short)frame);
            (*samples)[sample].dy = SlopeY(*curve, (unsigned short)frame);
            GetSegment(*curve, (unsigned short)frame, &(*samples)[sample].start, &(*samples)[sample].end);
        }
    }
}
