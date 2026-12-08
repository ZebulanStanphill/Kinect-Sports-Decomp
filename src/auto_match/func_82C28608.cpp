typedef struct Block_82C28608 {
    unsigned char *data;      /* 0x00 */
    unsigned int size;        /* 0x04 */
    unsigned __int64 base;    /* 0x08 */
} Block_82C28608;

typedef struct Node_82C28608 {
    Block_82C28608 *block;    /* 0x00 */
    int refCount;             /* 0x04 */
} Node_82C28608;

struct Stream_82C28608 {
    long (*Reset)(Stream_82C28608 *self);
    long (*Read)(Stream_82C28608 *self, Block_82C28608 **block);
};

typedef struct Owner_82C28608 {
    unsigned char unk0[0x28];
    unsigned __int64 end;     /* 0x28 */
    unsigned __int64 offset;  /* 0x30 */
    int pending;              /* 0x38 */
    unsigned char unk3C[0x10];
    Stream_82C28608 *stream;  /* 0x4c */
} Owner_82C28608;

typedef struct Reader_82C28608 {
    unsigned char unk0[0x2c];
    Owner_82C28608 *owner;    /* 0x2c */
} Reader_82C28608;

typedef struct Request_82C28608 {
    unsigned __int64 offset;      /* 0x00 */
    int started;                  /* 0x08 */
    unsigned __int64 lastOffset;  /* 0x10 */
    unsigned int unk18;
    unsigned int remaining;       /* 0x1c */
} Request_82C28608;

extern "C" {
extern long fn_82C27A68(Reader_82C28608 *self, Request_82C28608 *request, int *ready);
extern long fn_82C297F8(Reader_82C28608 *self, unsigned __int64 offset, Node_82C28608 **node, int *found);
extern long fn_82C280E8(Reader_82C28608 *self, unsigned __int64 offset, Node_82C28608 **node, int *found);
extern long fn_82C27F48(Reader_82C28608 *self, Block_82C28608 *block);
}

extern "C" long fn_82C28608(Reader_82C28608 *self, Request_82C28608 *request, unsigned char **data, unsigned int *size)
{
    Owner_82C28608 *owner = self->owner;
    Block_82C28608 *block = 0;
    int ready = 0;
    Node_82C28608 *node;
    Node_82C28608 *previous;
    int found;
    unsigned int available;
    long hr;

    *data = 0;
    *size = 0;
    node = 0;
    previous = 0;
    found = 0;
    hr = fn_82C27A68(self, request, &ready);
    if (hr < 0) {
        return hr;
    }
    if (ready == 0) {
        return 0x80500009;
    }
    if (request->remaining == 0) {
        return 0x00500001;
    }
    hr = fn_82C297F8(self, request->offset, &node, &found);
    if (hr < 0) {
        return hr;
    }
    if (!found) {
        if (request->started) {
            hr = fn_82C280E8(self, request->lastOffset, &previous, &found);
            if (hr < 0) {
                return hr;
            }
            if (found) {
                previous->refCount--;
            }
        }
        hr = fn_82C280E8(self, request->offset, &node, &found);
        if (hr < 0) {
            return hr;
        }
        if (!found) {
            owner->offset = request->offset;
            owner->pending = 1;
            hr = owner->stream->Reset(owner->stream);
            if (hr < 0) {
                return hr;
            }
            hr = owner->stream->Read(owner->stream, &block);
            if (hr < 0) {
                return hr;
            }
            owner->end = block->size + block->base;
            hr = fn_82C27F48(self, block);
            if (hr < 0) {
                return hr;
            }
            hr = fn_82C280E8(self, request->offset, &node, &found);
            if (hr < 0) {
                return hr;
            }
        }
    }
    node->refCount++;
    available = request->remaining;
    if (node->block->size - request->offset + node->block->base < available) {
        available = (unsigned int)node->block->base - (unsigned int)request->offset + node->block->size;
    }
    *size = available;
    request->remaining -= *size;
    *data = node->block->data + ((unsigned int)request->offset - (unsigned int)node->block->base);
    request->lastOffset = request->offset;
    request->started = 1;
    request->offset += *size;
    if (request->remaining == 0) {
        return 0x00500001;
    }
    return hr;
}
