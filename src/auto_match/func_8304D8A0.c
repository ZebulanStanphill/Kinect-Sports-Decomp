typedef struct Marker_8304D8A0 {
    unsigned int id, position;
    char *label;
} Marker_8304D8A0;

typedef struct Markers_8304D8A0 {
    void *vt;
    unsigned int count;
    Marker_8304D8A0 *items;
} Markers_8304D8A0;

typedef struct Chunk_8304D8A0 {
    unsigned int id, size;
} Chunk_8304D8A0;

typedef struct Cue_8304D8A0 {
    unsigned int id, position, chunk, chunkStart, blockStart, offset;
} Cue_8304D8A0;

extern int fn_8304D840(const unsigned char **, const unsigned char *);
extern int fn_8304E960(Markers_8304D8A0 *, unsigned int);
extern int fn_8304EA78(Markers_8304D8A0 *, unsigned int, const unsigned char *, unsigned int);
extern void fn_82A1DDC0(void *, const void *, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);

int fn_8304D8A0(const unsigned char *data, unsigned int size, void *format, unsigned int formatSize,
                Markers_8304D8A0 *markers, unsigned int *loopStart, unsigned int *loopEnd,
                unsigned int *dataSize, unsigned int *offset, unsigned int *extra, void *unused)
{
    const unsigned char *cursor, *end, *start;
    unsigned char flags = 0;
    int result;
    if (!data || !size)
        return 31;
    if (loopStart)
        *loopStart = 0;
    if (loopEnd)
        *loopEnd = 0;
    start = data;
    end = data + size;
    result = fn_8304D840(&start, end);
    if (result != 1)
        return result;
    cursor = start;
    while ((unsigned int)(end - cursor) >= 8) {
        unsigned int available = (unsigned int)(end - cursor);
        Chunk_8304D8A0 chunk = *(const Chunk_8304D8A0 *)cursor;
        cursor += 8;
        available -= 8;
        if (available < chunk.size && chunk.id != 'data')
            return 7;
        switch (chunk.id) {
        case 'fmt ':
            if (!(flags & 1)) {
                fn_82A1DDC0(format, cursor, formatSize < chunk.size ? formatSize : chunk.size);
                flags |= 1;
            }
            break;
        case 'data':
            if ((flags & 1) != 1)
                return 7;
            *dataSize = chunk.size;
            *offset = cursor - data;
            return 1;
        case 'cue ':
            if ((flags & 1) != 1)
                return 7;
            if (!(flags & 4) && markers) {
                unsigned int count = *(const unsigned int *)cursor;
                if (count) {
                    unsigned int i;

                    result = fn_8304E960(markers, count);
                    if (result != 1)
                        return result;
                    {
                        const Cue_8304D8A0 *cues = (const Cue_8304D8A0 *)(cursor + 4);
                        for (i = 0; i < markers->count; ++i) {
                            markers->items[i].id = cues[i].id;
                            markers->items[i].position = cues[i].position;
                            markers->items[i].label = 0;
                        }
                    }
                }
                flags |= 4;
            }
            break;
        case 'LIST':
            // Skip the list type so the next iteration reads its first nested chunk.
            chunk.size = 4;
            break;
        case 'labl':
            if ((flags & 4) && markers) {
                unsigned int id = *(const unsigned int *)cursor;
                unsigned int i;

                for (i = 0; i < markers->count; ++i) {
                    if (markers->items[i].id == id) {
                        fn_8304EA78(markers, i, cursor + 4, chunk.size - 4);
                        break;
                    }
                }
            }
            break;
        case 'smpl': {
            const unsigned int *sample = (const unsigned int *)cursor;
            unsigned int loops;
            memcpy(&loops, cursor + 28, 4);
            if (loopStart && loopEnd && loops) {
                const unsigned int *loop = (const unsigned int *)(cursor + sample[8] + 36);
                *loopStart = loop[2];
                *loopEnd = loop[3];
            }
            flags |= 8;
            break;
        }
        case 'vorb':
            if (!(flags & 16)) {
                memcpy(extra, cursor, 52);
                flags |= 16;
            }
            break;
        case 'seek':
            *extra = cursor - data;
            break;
        case 'XMAc':
            memcpy(extra + 1, cursor, 12);
            break;
        }
        cursor += chunk.size;
        if ((chunk.size & 1) && !*cursor) {
            ++cursor;
            if (cursor > end)
                return 7;
        }
    }
    return 7;
}
