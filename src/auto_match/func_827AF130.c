typedef struct Format_827AF130 {
    int value0;
    int value4;
    int value8;
    unsigned char present;
} Format_827AF130;

extern void fn_827AED80(Format_827AF130 *dst, const Format_827AF130 *src);

typedef struct Run_827AF130 {
    char pad0[0xC];
    unsigned int start;
    unsigned int length;
    char pad14[0x18 - 0x14];
    Format_827AF130 format;
} Run_827AF130;

typedef struct RunArray_827AF130 {
    Run_827AF130 *data;
    unsigned int count;
} RunArray_827AF130;

typedef struct Range_827AF130 {
    int index;
    int length;
} Range_827AF130;

typedef struct Segment_827AF130 {
    Range_827AF130 range0;
    Range_827AF130 range1;
    int valid;
    int offset;
    Format_827AF130 format;
} Segment_827AF130;

typedef struct Iterator_827AF130 {
    RunArray_827AF130 *runs;
    unsigned int pos;
    unsigned int end;
    Segment_827AF130 segment;
} Iterator_827AF130;

static unsigned char RunContains_827AF130(const Run_827AF130 *run, unsigned int pos)
{
    return run->length != 0 && pos >= run->start && pos < run->start + run->length;
}

/* Merges the formats of every run covering the current position into the iterator's segment. */
void fn_827AF130(Iterator_827AF130 *it)
{
    if (it->pos < it->end) {
        Segment_827AF130 segment;
        unsigned int count;
        unsigned int i;

        segment.range0.index = -1;
        segment.range0.length = 0;
        segment.range1.index = -1;
        segment.range1.length = 0;
        segment.valid = 0;
        segment.offset = 0;
        segment.format.value0 = 0;
        segment.format.value4 = 0;
        segment.format.value8 = 0;
        segment.format.present = 0;
        count = it->runs->count;
        for (i = 0; i < count; i++) {
            Run_827AF130 *run = &it->runs->data[i];

            if (RunContains_827AF130(run, it->pos)) {
                fn_827AED80(&segment.format, &run->format);
            }
        }
        it->segment.range0 = segment.range0;
        it->segment.range1 = segment.range1;
        it->segment.valid = segment.valid;
        it->segment.offset = segment.offset;
        it->segment.format = segment.format;
        it->segment.valid = 1;
    } else {
        it->segment.format.value8 = 0;
        it->segment.format.value4 = 0;
        it->segment.format.value0 = 0;
        it->segment.format.present = 0;
        it->segment.valid = 0;
    }
    it->segment.offset = 0;
    it->segment.range1.index = it->pos;
}
