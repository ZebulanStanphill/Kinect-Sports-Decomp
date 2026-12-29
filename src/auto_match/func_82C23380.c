typedef unsigned int UInt;
typedef unsigned char Byte;
typedef unsigned __int64 Offset;

typedef struct Guid {
    UInt words[4];
} Guid;

typedef struct Source Source;

struct Source {
    void *pad[3];
    int (*Begin)(Source *, UInt);
    void *read;
    int (*Skip)(Source *, UInt);
    int (*Seek)(Source *, Offset);
};

typedef struct Header {
    UInt pad[2];
    UInt packetSize;
} Header;

typedef struct Index {
    UInt words[5];
} Index;

typedef struct Entry {
    Byte id;
    char pad1[0x2c - 1];
    short number;
    int kind;
    char pad34[0x48 - 0x34];
    Index *index;
} Entry;

typedef struct Stream {
    Source *source;
    Header *header;
    Offset position, start, packetStart;
    char pad20[0x50 - 0x20];
    int state;
    Guid guid;
    Offset objectSize;
    char pad70[0x94 - 0x70];
    void *list;
    unsigned short number;
    char pad9a[0xe0 - 0x9a];
    void *allocator;
} Stream;

typedef struct Reader {
    char pad[0x1c];
    Stream *stream;
} Reader;

extern const Guid lbl_82154AC8;
extern int fn_82C10F68(void *, void **, Entry **, Byte *);
extern int fn_82C10FD0(void *, void *, Entry **, Byte *);
extern void fn_82C11038(void *, void *);
extern int fn_82C10AD0(void *, int, UInt, void *);
extern int fn_82C23120(Reader *, UInt, Byte, Index *);
extern int fn_82C1EE20(Reader *, Guid *, Byte **, UInt *, UInt *);
extern int fn_82C1EC50(Reader *, Offset *, Byte **, UInt *, UInt *);
extern int memcmp(const void *, const void *, UInt);
extern void *memset(void *, int, UInt);

int fn_82C23380(Reader *self)
{
    Stream *stream = self->stream;
    Byte *data = 0;
    UInt count = 0;
    void *cursor = 0;
    Entry *entry = 0;
    Index *index = 0;
    Byte key = 0;
    UInt remaining, size, skip;
    Offset length, next;
    Guid guid;
    Byte id;
    int hr;

    for (;;) {
        switch (stream->state) {
        case 14:
            next = stream->packetStart + stream->header->packetSize;
            if (stream->position) {
                hr = stream->source->Seek(stream->source, next);
                if (hr < 0)
                    goto done;
            }
            stream->position = next;
            stream->state = 15;
            break;
        case 15:
            remaining = 24;
            hr = stream->source->Begin(stream->source, 24);
            if (hr < 0)
                goto done;
            hr = fn_82C1EE20(self, &guid, &data, &count, &remaining);
            if (hr < 0)
                goto done;
            hr = fn_82C1EC50(self, &length, &data, &count, &remaining);
            if (hr < 0)
                goto done;
            stream->guid = guid;
            stream->objectSize = length;
            if (length < 24) {
                hr = 0x80500001;
                goto done;
            }
            stream->state = 16;
            break;
        case 16:
            guid = stream->guid;
            size = (UInt)stream->objectSize;
            id = 0;
            if (!memcmp(&lbl_82154AC8, &guid, sizeof(guid))) {
                hr = fn_82C10F68(stream->list, &cursor, &entry, &key);
                if (hr != 0x80500016) {
                    if (hr < 0)
                        goto done;
                    do {
                        if (hr < 0)
                            goto done;
                        if (entry->kind == 2 && entry->number == stream->number) {
                            id = entry->id;
                            break;
                        }
                        hr = fn_82C10FD0(stream->list, cursor, &entry, &key);
                    } while (hr != 0x80500016);
                }
                fn_82C11038(stream->list, cursor);
                if (!id) {
                    skip = size - 24;
                    hr = stream->source->Skip(stream->source, skip);
                    if (hr < 0)
                        goto done;
                    stream->position += skip;
                    stream->state = 15;
                    break;
                }
                if (!entry->index) {
                    hr = fn_82C10AD0(stream->allocator, 11, sizeof(*index), &index);
                    if (hr < 0)
                        goto done;
                    memset(index, 0, sizeof(*index));
                    entry->index = index;
                }
                hr = fn_82C23120(self, size, id, entry->index);
                if (hr < 0)
                    goto done;
                ++stream->number;
            } else {
                skip = size - 24;
                hr = stream->source->Skip(stream->source, skip);
                if (hr < 0)
                    goto done;
                stream->position += skip;
            }
            stream->state = 15;
            break;
        }
    }
done:
    if (hr == 0x80500001) {
        hr = stream->source->Seek(stream->source, stream->start);
        if (hr < 0)
            goto done;
        stream->position = stream->start;
        stream->state = 17;
    }
    return hr;
}
