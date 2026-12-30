typedef unsigned int String;

typedef struct Handle {
    int kind;
    void *resource;
} Handle;

typedef struct KeyOps {
    void (*ops[2])(void);
    void (*release)(void *, void *);
} KeyOps;

typedef struct Key {
    KeyOps **ops;
    void *data;
} Key;

typedef struct Location {
    int kind;
    String path, base;
} Location;

typedef struct Source {
    char pad[16];
    String path;
    int format;
    int type;
    String exportName;
} Source;

typedef struct Image {
    int pad[2];
    int format;
    int *formatInfo;
    String path;
} Image;

typedef struct Request {
    int kind, type;
    const char *name;
    int flags;
    Image *image;
    void *opener, *handlers, *log, *user, *registry, *heap;
    unsigned char useConfig;
} Request;

typedef struct Loader {
    void *reserved;
    void *(*load)(void *, Request *);
} Loader;

typedef struct Builder {
    void *reserved;
    void (*build)(void *, String *, Location *);
} Builder;

typedef struct Config {
    int pad[2];
    void *opener;
    Builder **builder;
    Loader **loader;
} Config;

typedef struct Cache {
    char pad[0x2c];
    void *heap;
} Cache;

typedef struct Context {
    int pad[2];
    Config *config;
    char *log;
    int pad10[2];
    int mode;
    int pad1c;
    void *handlers, *user;
    int pad28;
    void *registry;
    int pad30[2];
    Cache *cache;
    int pad3c;
    String base;
    unsigned char useConfig;
} Context;

extern void *lbl_831E7E64;
extern const char lbl_82196582[];
extern void *fn_8267B890(void *, unsigned, int);
extern Image *fn_826F3698(void *, Source *);
extern void fn_8268C750(String *, String *);
extern void fn_826841C0(String *, Location *);
extern void fn_8278AF50(Key *, Image *, void *, Loader **, void *);
extern void fn_8268B330(String *);
extern int fn_82687AB8(Cache *, Handle *, Key *);
extern void *fn_826F3700(void *, void *, Key *, int);
extern void fn_826874B8(void *, void *);
extern void fn_8268B8E8(String *, const char *);
extern void fn_8268BC50(String *, String *);
extern void fn_8268B610(String *, const char *, int);
extern void fn_82687570(void *, const char *);
extern void fn_8267C498(void *);
extern void *fn_82686CA8(Handle *);
extern const char *fn_826861C8(void *);
extern void fn_82683F88(void *, const char *, ...);
extern void fn_82687270(void *);
extern void fn_8267C4F0(void *);
extern void fn_8267C4C8(void *);
extern void fn_8267BE38(void *);
extern void fn_826D7220(Location *);
extern long _InterlockedExchangeAdd(volatile long *, long);

static __forceinline const char *text(String str)
{
    return (const char *)(str & ~3u) + 8;
}

static __forceinline void cleanup(Handle *handle, String *error, Key *key)
{
    long *block;
    if (handle->kind == 1)
        fn_82687270(handle->resource);
    else if (handle->kind >= 2)
        fn_8267C4F0(handle->resource);
    block = (long *)(*error & ~3u);
    if (_InterlockedExchangeAdd(block + 1, -1) - 1 == 0)
        fn_8267BE38(block);
    if (key->ops)
        (*key->ops)->release(key->ops, key->data);
}

unsigned char fn_826F38B0(void *self, Source *source, void **out, Context *ctx)
{
    void *mem = fn_8267B890(lbl_831E7E64, 32, 0);
    Image *image = mem ? fn_826F3698(mem, source) : 0;
    Location location;
    Key key;
    String error;
    Handle handle;
    void *heap, *result;
    Builder **builder;
    if (image->format == 1 && image->formatInfo)
        image->format = *image->formatInfo;
    location.kind = 2;
    fn_8268C750(&location.path, &source->path);
    fn_8268C750(&location.base, &ctx->base);
    builder = ctx->config->builder;
    if (!builder)
        fn_826841C0(&image->path, &location);
    else
        (*builder)->build(builder, &image->path, &location);
    heap = ctx->cache->heap;
    fn_8278AF50(&key, image, ctx->config->opener, ctx->config->loader, heap);
    fn_8268B330(&error);
    handle.kind = 0;
    handle.resource = 0;
    result = 0;
    if (fn_82687AB8(ctx->cache, &handle, &key) == 3) {
        Request req;
        void *loaded;
        Loader **loader;
        req.handlers = 0;
        req.log = 0;
        req.user = 0;
        req.registry = 0;
        req.opener = 0;
        req.type = source->type;
        req.name = 0;
        req.flags = 1;
        req.useConfig = 0;
        req.kind = 2;
        req.heap = heap;
        req.image = image;
        req.opener = ctx->config->opener;
        req.handlers = ctx->handlers;
        req.log = ctx->log;
        req.user = ctx->user;
        req.registry = ctx->registry;
        req.useConfig = ctx->useConfig || ctx->mode;
        req.name = text(source->exportName);
        loaded = 0;
        loader = ctx->config->loader;
        if (loader)
            loaded = (*loader)->load(loader, &req);
        if (loaded) {
            void *resource;
            mem = fn_8267B890(req.heap, 28, 0);
            resource = mem ? fn_826F3700(mem, loaded, &key, req.type) : 0;
            result = resource;
        }
        if (result)
            fn_826874B8(handle.resource, result);
        else {
            fn_8268B8E8(&error, "Failed to load image '");
            fn_8268BC50(&error, &image->path);
            fn_8268B610(&error, "'", -1);
            fn_82687570(handle.resource, text(error));
        }
        if (loaded)
            fn_8267C498(loaded);
    } else {
        result = fn_82686CA8(&handle);
        if (!result)
            fn_8268B8E8(&error, handle.kind >= 2 ? fn_826861C8(handle.resource) : lbl_82196582);
    }
    if (!result) {
        fn_82683F88(ctx->log + 12, "Error: %s\n", text(error));
        cleanup(&handle, &error, &key);
        fn_826D7220(&location);
        fn_8267C498(image);
        return 0;
    }
    fn_8267C4C8(result);
    if (*out)
        fn_82687270(*out);
    *out = result;
    if (result)
        fn_82687270(result);
    cleanup(&handle, &error, &key);
    fn_826D7220(&location);
    fn_8267C498(image);
    return 1;
}
