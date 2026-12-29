typedef struct Key_82A34DC8 {
    unsigned int id, block, flags;
} Key_82A34DC8;

typedef struct Header_82A34DC8 {
    unsigned int fields[3], format;
    unsigned int lengths[1];
} Header_82A34DC8;

typedef struct Buffer_82A34DC8 {
    unsigned int id, block;
    unsigned char *data;
    unsigned int size;
    int status;
} Buffer_82A34DC8;

typedef struct Config_82A34DC8 {
    unsigned int flags, window, extra;
} Config_82A34DC8;

typedef int (*Begin_82A34DC8)(const char *, int, int, int, unsigned int, __int64 *, int, int *);
typedef void (*End_82A34DC8)(int, int);

typedef struct Ops_82A34DC8 {
    void *pad;
    int (*close)(void *);
} Ops_82A34DC8;

typedef struct Manager_82A34DC8 {
    Ops_82A34DC8 *ops;
    char pad04[0x38];
    Begin_82A34DC8 begin;
    End_82A34DC8 end;
    char pad44[0x48];
    char cache[0x80];
    char buffers[0x5c];
    void *decoder, *memory;
    unsigned int capacity, window;
    char pad178[0x18];
    unsigned int blockSize;
    char pad194[12];
    Config_82A34DC8 config;
} Manager_82A34DC8;

typedef struct Request_82A34DC8 {
    int kind, handle;
    void *event;
    Key_82A34DC8 key;
    unsigned char *dst;
    unsigned int *io;
    __int64 offset;
    unsigned int requested, *transferred;
    void *ready, *done;
    unsigned int callback;
    void *thread;
    unsigned int flags;
    int *status;
    int compressed;
    unsigned int first, last, skip, size;
} Request_82A34DC8;

extern Header_82A34DC8 *fn_82A37C50(void *, unsigned int, unsigned int *);
extern void fn_82A37D48(void *, unsigned int, Header_82A34DC8 *);
extern Buffer_82A34DC8 *fn_82A37298(void *, Key_82A34DC8 *, unsigned int, Key_82A34DC8 *, unsigned int,
                                    Begin_82A34DC8, End_82A34DC8, int);
extern void fn_82A346E0(Manager_82A34DC8 *, Header_82A34DC8 *, unsigned int, __int64, unsigned int, int *,
                        unsigned int *, unsigned int *, unsigned int *, unsigned int *);
extern void fn_82A34938(Manager_82A34DC8 *, Key_82A34DC8 *, Key_82A34DC8 *, int *);
extern void fn_82A1BC70(void *);
extern void *fn_82A1BC40(int, Config_82A34DC8 *, unsigned int, void *, unsigned int);
extern int fn_82A1BC38(void *, void *, unsigned int *, void *, unsigned int, unsigned int, unsigned int);
extern unsigned int lbl_820893C4[];
extern void *memcpy(void *, const void *, unsigned int);
extern void fn_82A33CB8(void);
extern void fn_82A33C50(void);
extern int NtQueueApcThread(void *, void (*)(void), void (*)(void), void *, int);
extern void MmUnlockAndUnmapSegmentArray(void *);
extern int NtSetEvent(void *, void *);

static __forceinline unsigned int blockLength(unsigned int *table, unsigned int index, unsigned int width)
{
    unsigned int bit = width * index;
    unsigned int *word = table + (bit >> 5);
    unsigned int shift = bit & 31;
    unsigned int tail = (word[1] >> ((32 - shift) & 31)) & (((32 - shift) >> 5) - 1);
    return ((word[0] << shift) | tail) >> (32 - width);
}

void fn_82A34DC8(Manager_82A34DC8 *self, Request_82A34DC8 *req)
{
    unsigned int headerSize = 0, total = 0, transferred = 0;
    Header_82A34DC8 *header = 0;
    int context = 0, status = 0, trace = 0xc0000001;
    unsigned int window = -1;
    Key_82A34DC8 current, next;
    Buffer_82A34DC8 *buf;
    if (req->key.block == -1) {
        if (req->first == -1)
            goto eof;
        req->key.block = 0;
        req->first = -1;
        header = fn_82A37C50(self->cache, req->key.id, &headerSize);
    }
    if (req->first == -1) {
        if (!header) {
            __int64 offset;
            if (self->begin) {
                offset = 0;
                trace = self->begin("XctdDecompression", req->handle, 0, 0, self->blockSize, &offset, 0,
                                    &context);
            }
            next.id = 0;
            buf = fn_82A37298(self->buffers, &req->key, self->blockSize, &next, self->blockSize, 0, 0, -1);
            if (buf->status) {
                status = buf->status;
            } else {
                unsigned int fmt;
                header = (Header_82A34DC8 *)buf->data;
                if ((0x8000u << ((header->format >> 4) & 3)) <= self->blockSize)
                    fn_82A37D48(self->cache, buf->id, header);
                header = (Header_82A34DC8 *)buf->data;
                fmt = header->format;
                headerSize = (((((fmt & 0xc00000) ? 32 : 20) * ((fmt >> 6) & 0xffff) + 31) >> 5) + 4) * 4;
            }
            if (self->end && trace >= 0)
                self->end(buf->status, context);
            if (status)
                goto finish;
        }
        fn_82A346E0(self, header, req->key.flags, req->offset, req->requested, &req->compressed, &req->first,
                    &req->last, &req->skip, &req->size);
        if (req->first == -1)
            goto eof;
        req->key.block = req->first;
    }
    if (req->size) {
        unsigned int size = req->size;
        int compressed = req->compressed;
        unsigned char *dst = req->dst;
        unsigned int skip = req->skip;
        unsigned int chunk, readSize;
        Begin_82A34DC8 begin = 0;
        End_82A34DC8 end = 0;
        int token = -1;
        if (self->begin) {
            int options = 0;
            int kind = !req->callback && req->thread ? 2 : 0;
            if (req->event)
                options = 1;
            if (req->flags & 1)
                options |= 2;
            trace =
                self->begin("XctdDecompression", req->handle, kind, 0, size, &req->offset, options, &context);
        }
        if (!header)
            header = fn_82A37C50(self->cache, req->key.id, &headerSize);
        if (header) {
            chunk = 0x8000u << ((header->format >> 4) & 3);
            window = 1u << ((header->format & 15) + 15);
        } else {
            chunk = -1;
        }
        readSize = chunk;
        if (window <= self->config.window && chunk <= self->blockSize) {
            unsigned int format;
            unsigned int *lengths;
            if (window != self->window) {
                Config_82A34DC8 config = self->config;
                config.window = window;
                fn_82A1BC70(self->decoder);
                self->decoder = fn_82A1BC40(1, &config, 0x80000000, self->memory, self->capacity);
                self->window = window;
            }
            current = req->key;
            next = current;
            format = (header->format >> 22) & 3;
            lengths = header->lengths;
            current.block = req->key.block;
            headerSize = current.block == 0 ? headerSize : 0;
            for (; current.block <= req->last; current.block++) {
                unsigned int amount;
                if (current.block < req->last) {
                    next.block = current.block + 1;
                } else {
                    fn_82A34938(self, &current, &next, &token);
                    readSize = self->blockSize;
                    begin = self->begin;
                    end = self->end;
                }
                buf = fn_82A37298(self->buffers, &current, chunk, &next, readSize, begin, end, token);
                if (buf->status) {
                    status = buf->status;
                    break;
                }
                amount = size - total;
                if (compressed) {
                    unsigned int n = blockLength(lengths, current.block, lbl_820893C4[format]);
                    if (fn_82A1BC38(self->decoder, dst, &amount, buf->data + headerSize,
                                    buf->size - headerSize, n, skip) < 0) {
                        status = 0xc0000102;
                        break;
                    }
                } else {
                    if (amount >= chunk - skip)
                        amount = chunk - skip;
                    memcpy(dst, buf->data + skip, amount);
                }
                dst += amount;
                total += amount;
                skip = 0;
                headerSize = 0;
            }
            if (current.block < req->last) {
                Key_82A34DC8 empty;
                empty.id = 0;
                fn_82A37298(self->buffers, &next, readSize, &empty, 0, begin, end, 0);
            }
        } else {
            status = 0xc000000d;
        }
        if (self->end && trace >= 0)
            self->end(status, context);
        transferred = total;
        if (status)
            goto finish;
    }
    if (req->size < req->requested && req->requested) {
    eof:
        status = 0xc0000011;
    }
finish:
    if (req->transferred)
        *req->transferred = transferred;
    if (req->status)
        *req->status = status;
    if (status == 0x103)
        status = 0xc0000225;
    if (req->callback) {
        req->io[0] = status >= 0 ? transferred : status;
        req->io[1] = req->callback;
        NtQueueApcThread(req->thread, fn_82A33CB8, fn_82A33C50, req->io, 0);
        self->ops->close(req->thread);
    } else {
        if (req->thread)
            MmUnlockAndUnmapSegmentArray(req->dst);
        req->io[0] = status;
        req->io[1] = transferred;
        if (req->ready)
            NtSetEvent(req->ready, 0);
    }
    if (req->done)
        NtSetEvent(req->done, 0);
}
