typedef struct Point_8277F360 {
    float value;
    float time;
} Point_8277F360;

typedef struct Segment_8277F360 {
    unsigned int start;
    unsigned int end;
    float slope;
} Segment_8277F360;

typedef struct Sample_8277F360 {
    Segment_8277F360 *segment;
    char pad04[0x18];
    unsigned int startA;
    unsigned int endA;
    unsigned int startB;
    unsigned int endB;
    unsigned int flags;
} Sample_8277F360;

typedef struct PointList_8277F360 {
    unsigned int count;
    unsigned int capacity;
    Point_8277F360 **pages;
} PointList_8277F360;

typedef struct Track_8277F360 {
    char pad00[0x3c];
    Point_8277F360 **pages;
    char pad40[0xb0];
    float threshold;
    char padf4[0x10];
    PointList_8277F360 output;
    char pad110[4];
    Point_8277F360 last;
} Track_8277F360;

extern int fn_8277F2F0(Track_8277F360 *track, float *point);
extern void fn_8277E590(PointList_8277F360 *buffer, Point_8277F360 *point);

static __forceinline Point_8277F360 *Find(Point_8277F360 **pages, unsigned int id)
{
    return &pages[id >> 10][id & 1023];
}

int fn_8277F360(Track_8277F360 *track, Sample_8277F360 *sample, float time, unsigned char force)
{
    Point_8277F360 **pages;
    Segment_8277F360 *segment;
    Point_8277F360 *start;
    unsigned int id;
    float value;
    Point_8277F360 point;

    if (!force && sample->startA == sample->endA && sample->startB == sample->endB) {
        if (sample->flags & 8) {
            segment = sample->segment;
            pages = track->pages;
            id = segment->start;
            if (Find(pages, id)->time == time)
                return fn_8277F2F0(track, &Find(pages, id)->value);
        }
        return -1;
    }

    segment = sample->segment;
    pages = track->pages;
    id = segment->start;
    if (Find(pages, id)->time == time)
        goto existing;
    if (sample->flags & 2) {
        id = segment->end;
        if (Find(pages, id)->time == time)
            goto existing;
    }
    start = Find(pages, segment->start);
    value = (time - start->time) * segment->slope + start->value;
    if (time > track->last.time) {
        point.value = value;
        point.time = time;
        track->last = point;
        fn_8277E590(&track->output, &track->last);
    } else if (value - track->last.value > track->threshold) {
        point.value = value;
        point.time = time;
        track->last = point;
        fn_8277E590(&track->output, &track->last);
    }
    return (int)track->output.count - 1;

existing:
    return fn_8277F2F0(track, &Find(pages, id)->value);
}
