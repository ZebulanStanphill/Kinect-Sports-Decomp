typedef struct Buffer_82C28290 {
    unsigned char *data;       /* 0x00 */
    unsigned int size;         /* 0x04 */
    unsigned __int64 position; /* 0x08 */
} Buffer_82C28290;

typedef struct Block_82C28290 {
    Buffer_82C28290 *buffer; /* 0x00 */
    int pending;             /* 0x04 */
} Block_82C28290;

typedef struct Source_82C28290 {
    long (*Seek)(struct Source_82C28290 *self, unsigned __int64 position);
} Source_82C28290;

typedef struct Stream_82C28290 {
    char pad00[0x20];
    unsigned __int64 filePosition; /* 0x20 */
    unsigned __int64 position;     /* 0x28 */
    char pad30[0x10];
    unsigned __int64 skipBase;     /* 0x40 */
    char pad48[4];
    Source_82C28290 *source;       /* 0x4c */
    char pad50[0xc];
    unsigned int skipRemaining;    /* 0x5c */
    unsigned __int64 skipCursor;   /* 0x60 */
} Stream_82C28290;

typedef struct Reader_82C28290 {
    char pad00[0x2c];
    Stream_82C28290 *stream; /* 0x2c */
} Reader_82C28290;

extern long fn_82C29788(Reader_82C28290 *reader, unsigned __int64 position, Block_82C28290 **block,
                        int *found);
extern long fn_82C27C38(Reader_82C28290 *reader);

long fn_82C28290(Reader_82C28290 *reader, unsigned int size)
{
    Stream_82C28290 *stream = reader->stream;
    Block_82C28290 *block = 0;
    int found = 0;
    long hr;

    if (stream->position != stream->filePosition) {
        hr = stream->source->Seek(stream->source, stream->filePosition);
        if (hr < 0) {
            return hr;
        }
    }
    stream->skipRemaining = size;
    stream->skipCursor = stream->skipBase;
    do {
        unsigned __int64 cursor = stream->skipCursor;
        Block_82C28290 *current;
        Buffer_82C28290 *buffer;
        unsigned int count;
        unsigned __int64 available;

        hr = fn_82C29788(reader, cursor, &block, &found);
        if (hr < 0) {
            return hr;
        }
        if (found == 0) {
            break;
        }
        current = block;
        if (cursor == current->buffer->position) {
            hr = fn_82C27C38(reader);
            if (hr < 0) {
                return hr;
            }
        }
        buffer = current->buffer;
        cursor = stream->skipCursor;
        count = stream->skipRemaining;
        available = buffer->size - cursor + buffer->position;
        if (available >= count) {
            if (available == count) {
                current->pending--;
            }
        } else {
            count = (unsigned int)buffer->position - (unsigned int)cursor + buffer->size;
            current->pending--;
        }
        stream->skipRemaining -= count;
        stream->skipCursor += count;
    } while (stream->skipRemaining != 0 && stream->skipCursor <= stream->filePosition);
    if (stream->skipRemaining != 0) {
        hr = stream->source->Seek(stream->source, stream->skipRemaining + stream->filePosition);
        if (hr < 0) {
            return hr;
        }
        stream->filePosition += stream->skipRemaining;
        stream->position += stream->skipRemaining;
        stream->skipRemaining = 0;
    }
    stream->skipBase += size;
    return hr;
}
