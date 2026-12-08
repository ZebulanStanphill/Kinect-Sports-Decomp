typedef struct Source_82FAAF98 Source_82FAAF98;
typedef struct Segment_82FAAF98 Segment_82FAAF98;

typedef struct Pair_82FAAF98 {
    void *handle;
    Segment_82FAAF98 *segment;
} Pair_82FAAF98;

typedef struct Flags_82FAAF98 {
    char pad0[0x34];
    unsigned char flags;
} Flags_82FAAF98;

struct Segment_82FAAF98 {
    struct {
        void *reserved[3];
        Segment_82FAAF98 *(*next)(Segment_82FAAF98 *, Source_82FAAF98 *, Pair_82FAAF98 *, unsigned int *);
    } *vtable;

    char pad4[8];
    unsigned int base;
    char pad10[0x30];
    Flags_82FAAF98 *info;
};

struct Source_82FAAF98 {
    struct {
        void *reserved[6];
        void *(*current)(Source_82FAAF98 *);
    } *vtable;
};

typedef struct Reader_82FAAF98 {
    char pad0[8];
    Source_82FAAF98 *source;
} Reader_82FAAF98;

extern Segment_82FAAF98 *fn_82FAD0A8(void *handle);
extern int fn_82FAAC50(Reader_82FAAF98 *, Pair_82FAAF98 *, unsigned int, unsigned int *);

unsigned int fn_82FAAF98(Reader_82FAAF98 *self, unsigned int index, int *advanced, unsigned int *offset)
{
    Pair_82FAAF98 current, next;
    Segment_82FAAF98 *segment;
    Flags_82FAAF98 *info;
    unsigned int base;
    int status;

    current.handle = self->source->vtable->current(self->source);
    if (!current.handle)
        goto fail;
    segment = fn_82FAD0A8(current.handle);
    current.segment = segment;
    if (!segment)
        goto fail;
    info = segment->info;
    status = 3;
    *advanced = 0;
    if (info && (info->flags & 0x80)) {
        status = fn_82FAAC50(self, &current, index, offset);
        if (status == 2)
            goto fail;
        if (status == 0)
            return *offset + segment->base;
    }
    next = current;
    next.segment = segment->vtable->next(segment, self->source, &next, &base);
    if (!next.segment)
        goto fail;
    if (!next.segment->info) {
        if (status == 1 && info && (info->flags & 0x80)) {
            *offset = base - segment->base;
            return base;
        }
    } else if (status != 3 || (next.segment->info->flags & 0x80)) {
        *advanced = 1;
        switch (fn_82FAAC50(self, &next, index, offset)) {
        case 0:
            return *offset + base;
        case 1:
            break;
        case 2:
        case 3:
            if (status != 3) {
                *offset = 0;
                return base;
            }
            break;
        }
        return 0;
    }
fail:
    return 0;
}
