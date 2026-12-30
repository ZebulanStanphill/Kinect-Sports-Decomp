typedef struct Source_82C20A00 Source_82C20A00;

struct Source_82C20A00 {
    void *functions[3];                                       /* 0x00 */
    int (*Begin)(Source_82C20A00 *source, unsigned int size); /* 0x0c */
    void *function10;                                         /* 0x10 */
    int (*Skip)(Source_82C20A00 *source, unsigned int size);  /* 0x14 */
};

typedef struct Marker_82C20A00 {
    unsigned __int64 offset;           /* 0x00 */
    unsigned __int64 presentationTime; /* 0x08 */
    unsigned short entryLength;        /* 0x10 */
    unsigned short pad12;
    unsigned int sendTime;          /* 0x14 */
    unsigned int flags;             /* 0x18 */
    unsigned int descriptionLength; /* 0x1c */
    unsigned short *description;    /* 0x20 */
    unsigned int pad24;
} Marker_82C20A00;

typedef struct Header_82C20A00 {
    char pad00[0x34];
    short markerObjectCount; /* 0x34 */
    char pad36[0x58 - 0x36];
    Marker_82C20A00 *markers; /* 0x58 */
    unsigned int markerCount; /* 0x5c */
} Header_82C20A00;

typedef struct Stream_82C20A00 {
    Source_82C20A00 *source;   /* 0x00 */
    Header_82C20A00 *header;   /* 0x04 */
    unsigned __int64 position; /* 0x08 */
    char pad10[0xe0 - 0x10];
    void *allocator; /* 0xe0 */
} Stream_82C20A00;

typedef struct Reader_82C20A00 {
    char pad0[0x1c];
    Stream_82C20A00 *stream; /* 0x1c */
} Reader_82C20A00;

extern int fn_82C10AD0(void *allocator, int tag, unsigned int size, void *out);
extern int fn_82C1E938(Reader_82C20A00 *self, unsigned short *out, unsigned char **data, unsigned int *count,
                       unsigned int *remaining);
extern int fn_82C1EAB8(Reader_82C20A00 *self, unsigned int *out, unsigned char **data, unsigned int *count,
                       unsigned int *remaining);
extern int fn_82C1EC50(Reader_82C20A00 *self, unsigned __int64 *out, unsigned char **data,
                       unsigned int *count, unsigned int *remaining);
extern int fn_82C1EE20(Reader_82C20A00 *self, unsigned char *out, unsigned char **data, unsigned int *count,
                       unsigned int *remaining);
extern int fn_82C1EFD0(Reader_82C20A00 *self, void *dst, unsigned int limit, unsigned char **data,
                       unsigned int *count, unsigned int *remaining);
extern void *memset(void *dst, int value, unsigned int size);

int fn_82C20A00(Reader_82C20A00 *self, unsigned int objectSize)
{
    Stream_82C20A00 *stream;
    unsigned int size;
    unsigned int used;
    unsigned int next;
    unsigned char *data;
    unsigned int count;
    Marker_82C20A00 *marker;
    unsigned int remaining;
    unsigned int dword;
    unsigned int markerCount;
    unsigned __int64 position;
    unsigned short word;
    unsigned char reserved[16];
    unsigned int markers;
    unsigned int rest;
    unsigned int skip;
    unsigned int i;
    unsigned int k;
    int hr;
    Source_82C20A00 *source;

    stream = self->stream;
    used = 0;
    dword = 0;
    data = 0;
    size = objectSize - 0x18;
    count = 0;
    marker = 0;
    remaining = size;
    source = stream->source;
    markerCount = 0;
    hr = source->Begin(source, size);
    if (hr < 0)
        goto exit;
    if (size < 24) {
        hr = 0x8050000c;
        goto exit;
    }
    hr = fn_82C1EE20(self, reserved, &data, &count, &remaining);
    if (hr < 0)
        goto exit;
    hr = fn_82C1EAB8(self, &markerCount, &data, &count, &remaining);
    if (hr < 0)
        goto exit;
    hr = fn_82C1E938(self, &word, &data, &count, &remaining);
    if (hr < 0)
        goto exit;
    hr = fn_82C1E938(self, &word, &data, &count, &remaining);
    if (hr < 0)
        goto exit;
    used = 24;
    if (stream->header->markerObjectCount > 0) {
        hr = 0x8050000c;
        goto exit;
    }
    markers = markerCount;
    stream->header->markerCount = markers;
    if (markers == 0) {
        skip = size - count - used;
        if (skip == 0)
            goto exit;
        hr = stream->source->Skip(stream->source, skip);
        if (hr < 0)
            goto exit;
        stream->position += skip;
        goto exit;
    }
    if (word != 0) {
        used = word + 24;
        if (used > size) {
            hr = 0x8050000c;
            goto exit;
        }
        hr = fn_82C1EFD0(self, 0, word, &data, &count, &remaining);
        if (hr < 0)
            goto exit;
    }
    if (markers * 18 + used > size) {
        hr = 0x8050000c;
        goto exit;
    }
    hr = fn_82C10AD0(stream->allocator, 0xb, markers * sizeof(Marker_82C20A00), &marker);
    if (hr < 0)
        goto exit;
    memset(marker, 0, markers * sizeof(Marker_82C20A00));
    stream->header->markers = marker;
    marker = stream->header->markers;
    for (i = 0; i < markers; i++, marker++) {
        used += 18;
        if (used > size) {
            hr = 0x8050000c;
            goto exit;
        }
        hr = fn_82C1EC50(self, &position, &data, &count, &remaining);
        if (hr < 0)
            goto exit;
        marker->offset = position;
        hr = fn_82C1EC50(self, &position, &data, &count, &remaining);
        if (hr < 0)
            goto exit;
        marker->presentationTime = position;
        hr = fn_82C1E938(self, &word, &data, &count, &remaining);
        if (hr < 0)
            goto exit;
        marker->entryLength = word;
        if (marker->entryLength < 12)
            continue;
        used += 12;
        if (used > size) {
            hr = 0x8050000c;
            goto exit;
        }
        hr = fn_82C1EAB8(self, &dword, &data, &count, &remaining);
        if (hr < 0)
            goto exit;
        marker->sendTime = dword;
        hr = fn_82C1EAB8(self, &dword, &data, &count, &remaining);
        if (hr < 0)
            goto exit;
        marker->flags = dword;
        hr = fn_82C1EAB8(self, &dword, &data, &count, &remaining);
        if (hr < 0)
            goto exit;
        marker->descriptionLength = dword;
        if (marker->descriptionLength * 2 + 12 > marker->entryLength) {
            hr = 0x8050000c;
            goto exit;
        }
        if (marker->descriptionLength != 0) {
            next = marker->descriptionLength * 2 + used;
            if (next > size) {
                hr = 0x8050000c;
                goto exit;
            }
            hr = fn_82C10AD0(stream->allocator, 0xb, marker->descriptionLength * 2, &marker->description);
            if (hr < 0)
                goto exit;
            memset(marker->description, 0, marker->descriptionLength * 2);
            for (k = 0; k < marker->descriptionLength; k++) {
                hr = fn_82C1E938(self, &word, &data, &count, &remaining);
                if (hr < 0)
                    goto exit;
                marker->description[k] = word;
            }
            used = next;
        }
        rest = marker->entryLength - marker->descriptionLength * 2 - 12;
        if (rest != 0) {
            next = used + rest;
            if (next > size) {
                hr = 0x8050000c;
                goto exit;
            }
            hr = fn_82C1EFD0(self, 0, rest, &data, &count, &remaining);
            if (hr < 0)
                goto exit;
            used = next;
        }
    }
    stream->header->markerObjectCount++;
    skip = size - count - used;
    if (skip != 0) {
        hr = stream->source->Skip(stream->source, skip);
        if (hr < 0)
            goto exit;
        stream->position += skip;
    }
exit:
    return hr;
}
