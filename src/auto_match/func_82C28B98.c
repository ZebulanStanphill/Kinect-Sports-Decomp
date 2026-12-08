typedef struct Flusher_82C28B98 Flusher_82C28B98;

struct Flusher_82C28B98 {
    int (*flush)(Flusher_82C28B98 *self);
};

typedef struct Cache_82C28B98 {
    char pad0[0x20];
    unsigned __int64 f20;        /* 0x20 */
    unsigned __int64 f28;        /* 0x28 */
    char pad30[0x10];
    unsigned __int64 position;   /* 0x40 */
    char pad48[4];
    Flusher_82C28B98 *flusher;   /* 0x4c */
    unsigned __int64 f50;        /* 0x50 */
    int f58;                     /* 0x58 */
} Cache_82C28B98;

typedef struct Reader_82C28B98 {
    char pad0[0x2c];
    Cache_82C28B98 *cache; /* 0x2c */
} Reader_82C28B98;

typedef struct Buffer_82C28B98 {
    unsigned char *data;         /* 0x0 */
    unsigned int size;           /* 0x4 */
    unsigned __int64 position;   /* 0x8 */
} Buffer_82C28B98;

typedef struct Block_82C28B98 {
    Buffer_82C28B98 *buffer; /* 0x0 */
    int refCount;            /* 0x4 */
} Block_82C28B98;

extern int fn_82C28A68(Reader_82C28B98 *reader, unsigned int size);
extern int fn_82C28428(Reader_82C28B98 *reader, unsigned __int64 position);
extern int fn_82C29788(Reader_82C28B98 *reader, unsigned __int64 position, Block_82C28B98 **block,
                       unsigned int *index);
extern int fn_82C27C38(Reader_82C28B98 *reader);

int fn_82C28B98(Reader_82C28B98 *reader, unsigned int size, unsigned char **data, unsigned int *bytesAvailable,
                unsigned __int64 *position)
{
    Cache_82C28B98 *cache;
    Block_82C28B98 *block;
    unsigned int index;
    int hr;

    *bytesAvailable = 0;
    *position = 0;
    *data = 0;
    cache = reader->cache;
    block = 0;
    index = 0;
    if (cache->f20 != cache->f28) {
        hr = cache->flusher->flush(cache->flusher);
        if (hr < 0) {
            return hr;
        }
    }
    hr = fn_82C28A68(reader, size);
    if (hr < 0) {
        return hr;
    }
    if (cache->f58 != 0) {
        hr = fn_82C28428(reader, cache->f50);
        if (hr < 0) {
            return hr;
        }
        hr = fn_82C28A68(reader, size);
        if (hr < 0) {
            return hr;
        }
    }
    hr = fn_82C29788(reader, cache->position, &block, &index);
    if (hr < 0) {
        return hr;
    }
    if (cache->position == block->buffer->position) {
        hr = fn_82C27C38(reader);
        if (hr < 0) {
            return hr;
        }
    }
    if (block->buffer->size - cache->position + block->buffer->position >= size) {
        *bytesAvailable = size;
        if (block->buffer->size + block->buffer->position - cache->position == size) {
            block->refCount--;
        }
    } else {
        *bytesAvailable = (unsigned int)block->buffer->position - (unsigned int)cache->position
                        + block->buffer->size;
        block->refCount--;
    }
    *data = (unsigned int)cache->position - (unsigned int)block->buffer->position + block->buffer->data;
    *position = cache->position;
    cache->position += *bytesAvailable;
    return hr;
}
