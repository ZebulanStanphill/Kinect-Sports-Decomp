/* ASF header parser: reads an object that lists, per stream, the 18-byte records (a 16-bit id and a GUID)
 * that apply to it. Each stream's list is stored in the format's list table; the stream info's id bitmap
 * gets a bit per record. */
typedef struct Source_82C23C10 Source_82C23C10;

struct Source_82C23C10 {
    void *functions[3];
    int (*prepare)(Source_82C23C10 *self, unsigned int size); /* 0x0c */
    void *function10;
    int (*skip)(Source_82C23C10 *self, unsigned int size); /* 0x14 */
};

typedef struct Entry_82C23C10 {
    unsigned short id; /* 0x00 */
    unsigned short pad02;
    unsigned char guid[16]; /* 0x04 */
} Entry_82C23C10;

typedef struct StreamList_82C23C10 {
    unsigned short stream;   /* 0x00 */
    unsigned short count;    /* 0x02 */
    Entry_82C23C10 *entries; /* 0x04 */
} StreamList_82C23C10;

typedef struct List_82C23C10 {
    unsigned short count;         /* 0x00 */
    StreamList_82C23C10 *streams; /* 0x04 */
} List_82C23C10;

typedef struct Codec_82C23C10 {
    int pad00;
    int format; /* 0x04 */
    char pad08[0x08];
    unsigned __int64 value; /* 0x10 */
    int extra;              /* 0x18 */
} Codec_82C23C10;

typedef struct StreamInfo_82C23C10 {
    unsigned char number; /* 0x00 */
    char pad01[0x2f];
    int format; /* 0x30 */
    int pad34;
    unsigned __int64 value; /* 0x38 */
    int extra;              /* 0x40 */
    int hasCodec;           /* 0x44 */
    int pad48;
    int pad4c;
    int hasEntries;         /* 0x50 */
    unsigned int idBits[1]; /* 0x54 */
} StreamInfo_82C23C10;

typedef struct Format_82C23C10 {
    char pad00[0x48];
    short listCount; /* 0x48 */
    char pad4a[0x7c - 0x4a];
    void *codecs; /* 0x7c */
    int pad80;
    List_82C23C10 *lists[1]; /* 0x84 */
} Format_82C23C10;

typedef struct Stream_82C23C10 {
    Source_82C23C10 *source; /* 0x00 */
    Format_82C23C10 *format; /* 0x04 */
    unsigned __int64 offset; /* 0x08 */
    char pad10[0x94 - 0x10];
    void *streamInfos; /* 0x94 */
    char pad98[0xe0 - 0x98];
    void *allocator; /* 0xe0 */
} Stream_82C23C10;

typedef struct Reader_82C23C10 {
    char pad00[0x1c];
    Stream_82C23C10 *stream; /* 0x1c */
} Reader_82C23C10;

extern int fn_82C1E938(Reader_82C23C10 *self, unsigned short *out, unsigned char **data, unsigned int *count,
                       unsigned int *remaining);
extern int fn_82C1EE20(Reader_82C23C10 *self, unsigned char *out, unsigned char **data, unsigned int *count,
                       unsigned int *remaining);
extern int fn_82C10AD0(void *allocator, int tag, unsigned int size, void *out);
extern int fn_82C10F40(void *table, unsigned char index, void *out);
extern int fn_82C10E58(void *table, unsigned char index, void *out);
extern void *memset(void *, int, unsigned int);

int fn_82C23C10(Reader_82C23C10 *self, unsigned int objectSize)
{
    Stream_82C23C10 *stream = self->stream;
    unsigned int used = 0;
    unsigned int size = objectSize - 0x18;
    unsigned char *data = 0;
    unsigned int count = 0;
    List_82C23C10 *list = 0;
    StreamInfo_82C23C10 *info = 0;
    Codec_82C23C10 *codec = 0;
    unsigned int remaining;
    unsigned short streamCount = 0;
    unsigned short streams;

    unsigned int skip;
    int hr;

    remaining = size;
    hr = stream->source->prepare(stream->source, size);
    if (hr < 0) {
        goto done;
    }
    if (size < 2) {
        hr = 0x8050000C;
        goto done;
    }
    hr = fn_82C1E938(self, &streamCount, &data, &count, &remaining);
    if (hr < 0) {
        goto done;
    }
    used = 2;
    hr = fn_82C10AD0(stream->allocator, 11, 8, &list);
    if (hr < 0) {
        goto done;
    }
    streams = streamCount;
    memset(list, 0, sizeof(*list));
    stream->format->lists[stream->format->listCount] = list;
    stream->format->listCount++;
    list->count = streams;
    if (streams != 0) {
        StreamList_82C23C10 *items;
        unsigned short i;

        hr = fn_82C10AD0(stream->allocator, 11, streams * sizeof(StreamList_82C23C10), &list->streams);
        if (hr < 0) {
            goto done;
        }
        memset(list->streams, 0, streams * sizeof(StreamList_82C23C10));
        items = list->streams;
        for (i = 0; i < streams; i++) {
            StreamList_82C23C10 *item;
            Entry_82C23C10 *entries;
            unsigned short j;

            if (used + 4 > size) {
                hr = 0x8050000C;
                goto done;
            }
            item = &items[i];
            hr = fn_82C1E938(self, &item->stream, &data, &count, &remaining);
            if (hr < 0) {
                goto done;
            }
            hr = fn_82C1E938(self, &item->count, &data, &count, &remaining);
            if (hr < 0) {
                goto done;
            }
            used += 4;
            if (item->count == 0) {
                continue;
            }
            hr = fn_82C10AD0(stream->allocator, 11, item->count * sizeof(Entry_82C23C10), &item->entries);
            if (hr < 0) {
                goto done;
            }
            memset(item->entries, 0, item->count * sizeof(Entry_82C23C10));
            entries = item->entries;
            hr = fn_82C10F40(stream->streamInfos, (unsigned char)item->stream, &info);
            if (hr == 0x80500016) {
                hr = fn_82C10E58(stream->streamInfos, (unsigned char)item->stream, &info);
                if (hr < 0) {
                    goto done;
                }
                info->number = (unsigned char)item->stream;
            }
            for (j = 0; j < item->count; j++) {
                Entry_82C23C10 *entry;
                if (used + 18 > size) {
                    hr = 0x8050000C;
                    goto done;
                }
                entry = &entries[j];
                hr = fn_82C1E938(self, &entry->id, &data, &count, &remaining);
                if (hr < 0) {
                    goto done;
                }
                if (info->hasCodec == 0 &&
                    fn_82C10F40(stream->format->codecs, (unsigned char)entry->id, &codec) >= 0) {
                    info->format = codec->format;
                    info->extra = codec->extra;
                    info->value = codec->value;
                    info->hasCodec = 1;
                }
                hr = fn_82C1EE20(self, entry->guid, &data, &count, &remaining);
                if (hr < 0) {
                    goto done;
                }
                used += 18;
                info->hasEntries = 1;
                info->idBits[entry->id / 32] |= 1 << (entry->id % 32);
            }
        }
    }
    skip = size - count - used;
    if (skip != 0) {
        hr = stream->source->skip(stream->source, skip);
        if (hr < 0) {
            goto done;
        }
        stream->offset += skip;
    }
done:
    return hr;
}
