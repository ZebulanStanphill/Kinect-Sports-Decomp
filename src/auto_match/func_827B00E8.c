typedef struct Span_827B00E8 {
    unsigned int begin;
    unsigned int size;
    int kind;
    unsigned int beginCopy;
    unsigned int sizeCopy;
    int flags;
    int data;
    int index;
    int end;
    unsigned char mode;
} Span_827B00E8;

typedef struct SpanList_827B00E8 {
    Span_827B00E8 *spans;
    unsigned int count;
    unsigned int capacity;
} SpanList_827B00E8;

typedef struct Group_827B00E8 {
    Span_827B00E8 *spans;
    unsigned int count;
    char pad8[0x10];
    unsigned char valid;
    unsigned char sorted;
} Group_827B00E8;

typedef struct Range_827B00E8 {
    unsigned int begin;
    unsigned int size;
} Range_827B00E8;

extern void fn_827AF558(SpanList_827B00E8 *list, const Span_827B00E8 *span);
extern void fn_827AFDE0(Group_827B00E8 *self, const Span_827B00E8 *span);
extern void fn_827AFFE0(Group_827B00E8 *self, unsigned int index);
extern void fn_8267BE38(void *storage);

void fn_827B00E8(Group_827B00E8 *self, const Range_827B00E8 *range)
{
    SpanList_827B00E8 splits;
    unsigned int end = range->begin + range->size;
    unsigned int i;
    Span_827B00E8 *cursor;
    Span_827B00E8 *storage;

    splits.capacity = 0;
    splits.spans = 0;
    splits.count = 0;

    for (i = 0; i < self->count; ++i) {
        Span_827B00E8 *span = &self->spans[i];
        unsigned int start = range->begin;
        unsigned int oldStart = span->begin;
        unsigned int oldEnd = oldStart + span->size;

        if (start > oldStart && start < oldEnd) {
            if (end < oldEnd) {
                Span_827B00E8 right;
                unsigned int leftSize = start - oldStart;
                int kind = span->kind;
                unsigned int rightSize = oldEnd - end;
                int flags = span->flags;
                span->size = leftSize;
                span->sizeCopy = leftSize;
                right.size = rightSize;
                right.kind = kind;
                right.flags = flags;
                right.begin = end;
                right.beginCopy = end;
                right.end = span->end;
                right.mode = span->mode;
                right.data = span->data;
                right.index = span->index;
                right.sizeCopy = rightSize;
                fn_827AF558(&splits, &right);
            } else {
                unsigned int size = span->size - oldEnd + start;
                span->size = size;
                span->sizeCopy = size;
            }
        } else if (oldStart >= start && oldStart < end) {
            if (oldEnd <= end) {
                fn_827AFFE0(self, i);
                --i;
            } else {
                unsigned int removed = end - oldStart;
                unsigned int begin = span->begin + removed;
                unsigned int size = span->size - removed;
                span->begin = begin;
                span->beginCopy = begin;
                span->size = size;
                span->sizeCopy = size;
            }
        } else {
            continue;
        }
        self->sorted = 0;
        self->valid = 0;
    }

    storage = splits.spans;
    cursor = storage;
    for (i = splits.count; i != 0; --i) {
        fn_827AFDE0(self, cursor);
        ++cursor;
    }
    fn_8267BE38(storage);
}
