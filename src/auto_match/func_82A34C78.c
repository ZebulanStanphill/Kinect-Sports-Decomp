typedef int (*Alloc_82A34C78)(const char *tag, int id, int a, int b, unsigned int size,
                              unsigned int *handle, int c, int *state);
typedef void (*Done_82A34C78)(int result, int state);

typedef struct Header_82A34C78 {
    int f0;
    int f4;
    int f8;
    unsigned int : 26;
    unsigned int shift : 2;
    unsigned int : 4;
} Header_82A34C78;

typedef struct Entry_82A34C78 {
    int key;
    int f4;
    Header_82A34C78 *header;
    int fc;
    int result;
} Entry_82A34C78;

typedef struct Ctx_82A34C78 {
    char pad0[0x3c];
    Alloc_82A34C78 alloc;
    Done_82A34C78 done;
    char pad44[0x48];
    char cache[0x80];
    char table[0x84];
    unsigned int size;
} Ctx_82A34C78;

typedef struct Key_82A34C78 {
    int f0;
    int f4;
} Key_82A34C78;

typedef struct Req_82A34C78 {
    int f0;
    int id;
    int f8;
    Key_82A34C78 key;
    int arg;
    __int64 *out;
    int *result;
} Req_82A34C78;

typedef struct Handle_82A34C78 {
    unsigned int value;
    unsigned int extra;
} Handle_82A34C78;

extern void fn_82A34938(Ctx_82A34C78 *ctx, Key_82A34C78 *key, unsigned char *hash, Handle_82A34C78 *handle);
extern Entry_82A34C78 *fn_82A37298(void *table, Key_82A34C78 *key, unsigned int size, unsigned char *hash,
                                   unsigned int size2, Alloc_82A34C78 alloc, Done_82A34C78 done,
                                   unsigned int handle);
extern void fn_82A37D48(void *cache, int key);
extern __int64 fn_82A34678(Ctx_82A34C78 *ctx, Header_82A34C78 *header, int arg);

void fn_82A34C78(Ctx_82A34C78 *ctx, Req_82A34C78 *req)
{
    int result = 0;
    int state = 0;
    int hr = 0xC0000001;
    Entry_82A34C78 *e;

    if (*(int *)req->out == -1) {
        if (ctx->alloc != 0) {
            Handle_82A34C78 params = {0};
            hr = ctx->alloc("XctdDecompression", req->id, 0, 0, ctx->size, &params.value, 0, &state);
        }
        {
        Handle_82A34C78 handle;
        unsigned char hash[16];
        req->key.f4 = 0;
        fn_82A34938(ctx, &req->key, hash, &handle);
        e = fn_82A37298(ctx->table, &req->key, ctx->size, hash, ctx->size, ctx->alloc, ctx->done,
                        handle.value);
        if (e->result == 0) {
            if ((0x8000u << e->header->shift) <= ctx->size) {
                fn_82A37D48(ctx->cache, e->key);
            }
            *req->out = fn_82A34678(ctx, e->header, req->arg);
        }
        result = e->result;
        if (ctx->done != 0 && hr >= 0) {
            ctx->done(result, state);
        }
        }
    }
    *req->result = result;
}
