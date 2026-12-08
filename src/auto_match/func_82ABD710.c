typedef struct Entry_82ABD710 {
    unsigned int offset;
    unsigned short type;
    unsigned short flags;
    unsigned short count;
    char pad[6];
    unsigned int metadata;
} Entry_82ABD710;

typedef int (*Visitor_82ABD710)(void *, const void *, unsigned int, int, unsigned short,
                                const unsigned int *);

extern void fn_82631400(unsigned int *image, unsigned int *view);

int fn_82ABD710(unsigned int *image, void *context, unsigned int flags, Visitor_82ABD710 visit)
{
    unsigned int value[4];
    unsigned int view[4];
    unsigned int *header;
    char *table;
    int type;
    unsigned int count;
    Entry_82ABD710 *entry;
    unsigned int i;

    fn_82631400(image, view);
    header = (unsigned int *)view[0];
    if (!header || !header[4])
        return 1;
    table = (char *)header + header[4];
    if (!table)
        return 1;
    table += 4;
    if (!table)
        return 1;

    type = header[0] & 1;
    entry = (Entry_82ABD710 *)(table + ((unsigned int *)table)[4]);
    count = ((unsigned int *)table)[3];
    for (i = 0; i < count; ++i, ++entry) {
        const void *data = table + entry->offset;
        int kind = entry->type;
        unsigned short options = entry->flags;
        unsigned short items = entry->count;
        int status;
        if (type == 0 && (flags & 0x10)) {
            if (kind == 0)
                options ^= 0x80;
            if (kind == 1)
                options ^= 0x10;
        }

        switch (flags & 1) {
        case 0:
            status = visit(context, data, items, kind, options, 0);
            if (status < 0)
                return status;
            break;
        case 1: {
            unsigned int offset = entry->metadata;
            int width = kind == 0 ? 1 : 4;
            int item;
            int start = 0;
            value[0] = 0;
            value[1] = 0;
            value[2] = 0;
            value[3] = 0;
            for (item = 0; item < items; ++item, start += width) {
                const unsigned int *metadata;
                if (offset == 0) {
                    metadata = 0;
                } else {
                    int j;
                    const unsigned int *words = (const unsigned int *)(table + offset);
                    for (j = 0; j < width; ++j)
                        value[j] = words[start + j];
                    metadata = value;
                }
                status = visit(context, data, item, kind, options, metadata);
                if (status < 0)
                    return status;
            }
            break;
        }
        }
    }
    return 0;
}
