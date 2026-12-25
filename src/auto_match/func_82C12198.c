typedef struct Segment_82C12198 {
    int pad0[3];
    unsigned int offset;           /* 0x0c */
    unsigned int total;            /* 0x10 */
    unsigned int length;           /* 0x14 */
    int pad18[2];                  /* 0x18 */
    __int64 time;                  /* 0x20 */
    int pad28[2];                  /* 0x28 */
    int skipped;                   /* 0x30 */
    int pad34[2];                  /* 0x34 */
    struct Segment_82C12198 *next; /* 0x3c */
} Segment_82C12198;

typedef struct Track_82C12198 {
    int pad0[6];
    Segment_82C12198 *segments; /* 0x18 */
} Track_82C12198;

static __forceinline int CheckComplete_82C12198(Track_82C12198 *track, int *done)
{
    Segment_82C12198 *segment;
    int hr = 0;
    int seen = 0;
    *done = 0;
    segment = track->segments;
    if (segment == 0) {
        hr = (int)0x8050000B;
    } else {
        do {
            if (segment->skipped == 0 && segment->offset == 0 && !seen) {
                seen = 1;
            }
            if (segment->skipped == 0 && segment->length + segment->offset == segment->total && seen) {
                *done = 1;
                break;
            }
            segment = segment->next;
        } while (segment != 0);
    }
    return hr;
}

int fn_82C12198(void *self, Track_82C12198 *track, __int64 time, int *state)
{
    int hr = 0;
    Segment_82C12198 *segment;

    *state = 3;
    segment = track->segments;
    if (segment == 0) {
        return (int)0x8050000B;
    }
    do {
        if (segment->skipped == 0 && segment->offset == 0) {
            int done;
            hr = 0;
            if (segment->time < time) {
                *state = 2;
                return hr;
            }
            if (segment->time == time) {
                hr = CheckComplete_82C12198(track, &done);
                if (hr < 0) {
                    return hr;
                }
                if (done) {
                    *state = 1;
                    return 0;
                }
            } else {
                *state = 3;
                return hr;
            }
        }
        segment = segment->next;
    } while (segment != 0);
    return hr;
}
