typedef struct Header_82E7AC38 {
    char pad0[0xa];
    unsigned short streamCount; /* 0x0a */
    char padC[0x30];
    unsigned int bitrate;      /* 0x3c */
    unsigned short groupCount; /* 0x40 */
    char pad42[0x2];
    unsigned int groupBitrate; /* 0x44 */
    unsigned char groupFlag;   /* 0x48 */
} Header_82E7AC38;

#pragma pack(push, 1)

typedef struct Stream_82E7AC38 {
    char pad0[0x17];
    unsigned int bitrate; /* 0x17 */
    char pad1B[0x111];
    int grouped;              /* 0x12c */
    unsigned char groupFlag0; /* 0x130 */
    char pad131[0x3];
    unsigned int groupBitrate; /* 0x134 */
    char pad138[0x4];
    unsigned char groupFlag; /* 0x13c */
} Stream_82E7AC38;

#pragma pack(pop)

typedef struct StreamList_82E7AC38 {
    char pad0[0x68];
    unsigned int count; /* 0x68 */
} StreamList_82E7AC38;

typedef struct Self_82E7AC38 {
    char pad0[0x13c];
    char header[0x3c];        /* 0x13c */
    StreamList_82E7AC38 list; /* 0x178 */
    char pool[0x1];           /* 0x1e4 */
} Self_82E7AC38;

extern void *memcpy(void *dst, const void *src, unsigned int size);
extern int fn_82E78690(void *list, unsigned int index, unsigned int *out);
extern int fn_82E780A8(void *list, unsigned int index);
extern int fn_82EEB7A8(void *pool, Stream_82E7AC38 *stream);
extern int fn_82E79B28(Self_82E7AC38 *self);

static __forceinline Stream_82E7AC38 *GetStream(StreamList_82E7AC38 *list, unsigned int index)
{
    unsigned int stream;
    int found = fn_82E78690(list, index, &stream);

    return (Stream_82E7AC38 *)(found ? stream : 0);
}

static __forceinline void RemoveStreams(StreamList_82E7AC38 *list, unsigned int index, unsigned int count)
{
    unsigned int i;

    if (index + count > list->count) {
        return;
    }
    for (i = 0; i < count; i++) {
        if (fn_82E780A8(list, index) < 0) {
            return;
        }
        list->count--;
    }
}

int fn_82E7AC38(Self_82E7AC38 *self, Header_82E7AC38 *header)
{
    Stream_82E7AC38 *stream;
    unsigned short streamCount;
    unsigned short i;
    unsigned int last;
    int hr;

    if (header == 0) {
        return 0x80070057;
    }
    if (header->streamCount < header->groupCount) {
        return 0x80070057;
    }
    streamCount = header->streamCount;
    hr = 0;
    while (self->list.count > streamCount) {
        last = self->list.count - 1;
        stream = GetStream(&self->list, last);
        if (stream == 0) {
            hr = 0x8000ffff;
            goto done;
        }
        fn_82EEB7A8(self->pool, stream);
        RemoveStreams(&self->list, last, 1);
    }
    memcpy(self->header, header, 0x3c);
    if (((Header_82E7AC38 *)self->header)->streamCount != 0) {
        stream = GetStream(&self->list, ((Header_82E7AC38 *)self->header)->streamCount - 1);
        if (stream == 0) {
            hr = 0x8000ffff;
        } else {
            stream->bitrate = header->bitrate;
            if (stream->grouped != 0) {
                if (header->groupCount != 0) {
                    for (i = 0; i < header->groupCount; i++) {
                        stream =
                            GetStream(&self->list, ((Header_82E7AC38 *)self->header)->streamCount - i - 1);
                        if (stream == 0) {
                            hr = 0x8000ffff;
                            goto done;
                        }
                        stream->groupBitrate = header->groupBitrate;
                        stream->groupFlag = header->groupFlag;
                    }
                } else {
                    stream->grouped = 0;
                    stream->groupFlag0 = 0;
                    stream->groupBitrate = 0;
                }
            }
            hr = fn_82E79B28(self);
        }
    }
done:
    return hr;
}
