typedef struct Buffer_82C29F08 {
    unsigned char *data;       /* 0x00 */
    unsigned int size;         /* 0x04 */
    unsigned __int64 position; /* 0x08 */
} Buffer_82C29F08;

typedef struct Block_82C29F08 {
    Buffer_82C29F08 *buffer; /* 0x00 */
    int pending;             /* 0x04 */
} Block_82C29F08;

typedef struct Stream_82C29F08 {
    char pad00[0x28];
    unsigned __int64 position;     /* 0x28 */
    char pad30[8];
    unsigned __int64 seekTarget;   /* 0x38 */
    int seekPending;               /* 0x40 */
    char pad44[0x3c];
    unsigned __int64 lastRefill;   /* 0x80 */
    unsigned int refillThreshold;  /* 0x88 */
} Stream_82C29F08;

typedef struct Reader_82C29F08 {
    char pad00[0x2c];
    Stream_82C29F08 *stream; /* 0x2c */
} Reader_82C29F08;

extern long fn_82C29E40(Reader_82C29F08 *reader, unsigned int size);
extern long fn_82C29980(Reader_82C29F08 *reader, unsigned __int64 position);
extern long fn_82C29788(Reader_82C29F08 *reader, unsigned __int64 position, Block_82C29F08 **block,
                        unsigned int *index);
extern long fn_82C29390(Reader_82C29F08 *reader);

long fn_82C29F08(Reader_82C29F08 *reader, unsigned int size, unsigned char **data, unsigned int *readSize,
                 unsigned __int64 *readPosition)
{
    Stream_82C29F08 *stream;
    Block_82C29F08 *block;
    Block_82C29F08 *current;
    unsigned int index;
    unsigned __int64 position;
    Buffer_82C29F08 *buffer;
    long hr;

    *readSize = 0;
    *readPosition = 0;
    *data = 0;
    stream = reader->stream;
    block = 0;
    index = 0;
    hr = fn_82C29E40(reader, size);
    if (hr < 0) {
        return hr;
    }
    if (stream->seekPending != 0) {
        hr = fn_82C29980(reader, stream->seekTarget);
        if (hr < 0) {
            return hr;
        }
        hr = fn_82C29E40(reader, size);
        if (hr < 0) {
            return hr;
        }
    }
    position = stream->position;
    hr = fn_82C29788(reader, position, &block, &index);
    if (hr < 0) {
        return hr;
    }
    current = block;
    if (position == current->buffer->position && position - stream->lastRefill >= stream->refillThreshold) {
        hr = fn_82C29390(reader);
        if (hr < 0) {
            return hr;
        }
        position = stream->position;
        stream->lastRefill = position;
    }
    buffer = current->buffer;
    if (buffer->size - position + buffer->position >= size) {
        *readSize = size;
        buffer = current->buffer;
        if (buffer->size + buffer->position - stream->position == size) {
            current->pending--;
        }
    } else {
        *readSize = (unsigned int)buffer->position - (unsigned int)position + buffer->size;
        current->pending--;
    }
    buffer = current->buffer;
    *data = buffer->data + ((unsigned int)stream->position - (unsigned int)buffer->position);
    *readPosition = stream->position;
    stream->position += *readSize;
    return hr;
}
