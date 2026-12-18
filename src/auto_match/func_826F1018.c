typedef struct Span_826F1238 {
    const void *data;
    unsigned int size;
} Span_826F1238;

typedef struct Source_826F1238 Source_826F1238;

typedef struct SourceVtbl_826F1238 {
    void *slots[4];
    void (*getSpan)(Span_826F1238 *out, Source_826F1238 *self);
    unsigned int (*getSize)(Source_826F1238 *self);
} SourceVtbl_826F1238;

struct Source_826F1238 {
    SourceVtbl_826F1238 *vt;
};

typedef struct Chunk_826F1238 {
    int type;
    void *ptr;
    unsigned char size;
    char pad[3];
} Chunk_826F1238;

typedef struct ChunkArray_826F1238 {
    unsigned int count;
    Chunk_826F1238 *extra;
    char pad[8];
    Chunk_826F1238 local[16];
} ChunkArray_826F1238;

typedef struct String_826F1018 {
    unsigned int tagged;
    unsigned int length;
} String_826F1018;

typedef struct Buffer_826F1018 {
    char *data;
    unsigned int capacity;
} Buffer_826F1018;

typedef struct Message_826F1018 Message_826F1018;

struct Message_826F1018 {
    struct {
        void *slot0;
        void (*write)(Message_826F1018 *, char *, unsigned int);
    } *vt;

    char pad4[8];
    unsigned int size;
    char pad10[8];
    unsigned int kind;

    union {
        String_826F1018 *string;
        Buffer_826F1018 buffer;
    } output;

    ChunkArray_826F1238 chunks;
};

extern void fn_826F0840(Message_826F1018 *self, unsigned int i);
extern void fn_8268B050(String_826F1018 *out, unsigned int size);
extern void fn_8268B1F0(String_826F1018 *out, const void *data, unsigned int size);
extern void fn_8268B738(String_826F1018 *out, Message_826F1018 *self, unsigned int size);

static __forceinline Chunk_826F1238 *At_826F1238(ChunkArray_826F1238 *a, unsigned int i)
{
    unsigned int off = i * sizeof(Chunk_826F1238);
    if (i < 16)
        return (Chunk_826F1238 *)((char *)a->local + off);
    return (Chunk_826F1238 *)((char *)a->extra + off - 16 * sizeof(Chunk_826F1238));
}

void fn_826F1018(Message_826F1018 *self)
{
    ChunkArray_826F1238 *chunks = &self->chunks;
    unsigned int count = chunks->count;
    unsigned int i;

    self->size = 0;
    for (i = 0; i < count; ++i) {
        Chunk_826F1238 *chunk = At_826F1238(chunks, i);
        switch (At_826F1238(chunks, i)->type) {
        case 0:
            self->size += chunk->size;
            break;
        case 2:
            fn_826F0840(self, i);
            {
                Source_826F1238 *source = chunk->ptr;
                if (source)
                    self->size += source->vt->getSize(source);
            }
            break;
        }
    }

    switch (self->kind) {
    case 0:
        fn_8268B738(self->output.string, self, self->size);
        break;
    case 1: {
        String_826F1018 *out = self->output.string;
        count = chunks->count;
        fn_8268B050(out, out->length + self->size);
        for (i = 0; i < count; ++i) {
            Chunk_826F1238 *chunk = At_826F1238(chunks, i);
            switch (At_826F1238(chunks, i)->type) {
            case 0:
                fn_8268B1F0(out, chunk->ptr, chunk->size);
                break;
            case 2: {
                Source_826F1238 *source = chunk->ptr;
                if (source) {
                    Span_826F1238 span;
                    source->vt->getSpan(&span, source);
                    fn_8268B1F0(out, span.data, span.size);
                }
                break;
            }
            }
        }
        break;
    }
    case 2: {
        Buffer_826F1018 *buf = &self->output.buffer;
        char *output = buf->data;
        unsigned int size;
        self->vt->write(self, output, buf->capacity);
        size = self->size;
        if (buf->capacity - 1 < size)
            size = buf->capacity - 1;
        output[size] = 0;
        break;
    }
    }
}
