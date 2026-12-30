typedef struct Handle_826E47B0 {
    int kind;
    void *resource;
} Handle_826E47B0;

typedef struct Ops_826E47B0 {
    void *pad[2];
    void (*release)(void *, void *);
} Ops_826E47B0;

typedef struct Key_826E47B0 {
    Ops_826E47B0 **ops;
    void *data;
} Key_826E47B0;

typedef struct Context_826E47B0 {
    int pad[2];
    void *config;
    int log;
    int pad2[10];
    void *cache;
    void **settings;
} Context_826E47B0;

typedef struct Movie_826E47B0 {
    int pad[8];
    unsigned *info;
} Movie_826E47B0;

extern void *lbl_831E7E64;
extern const char lbl_82196582[];
extern void *fn_8267B890(void *, unsigned, int);
extern void *fn_826D9298(Key_826E47B0 *, Movie_826E47B0 *, void *);
extern int fn_82687AB8(void *, Handle_826E47B0 *, Key_826E47B0 *);
extern void *fn_826DC518(void *, Movie_826E47B0 *, void *, void *, int, void *, int, int, void *);
extern void *fn_826DB5E8(void *, Context_826E47B0 *, void *, int);
extern void fn_826874B8(void *, void *);
extern void fn_8268C590(unsigned *, const char *, const char *, const char *);
extern void fn_82687570(void *, const char *);
extern void *fn_82686CA8(Handle_826E47B0 *);
extern const char *fn_826861C8(void *);
extern void fn_82683F88(void *, const char *, ...);
extern void fn_82687270(void *);
extern void fn_8267C4F0(void *);
extern void fn_8267BE38(void *);
extern long _InterlockedExchangeAdd(volatile long *, long);

static __forceinline const char *text(unsigned str)
{
    return (const char *)(str & ~3u) + 8;
}

static __forceinline void cleanup(Key_826E47B0 *key, Handle_826E47B0 *handle)
{
    if (key->ops)
        (*key->ops)->release(key->ops, key->data);
    if (handle->kind == 1)
        fn_82687270(handle->resource);
    else if (handle->kind >= 2)
        fn_8267C4F0(handle->resource);
}

void *fn_826E47B0(Context_826E47B0 *self, Movie_826E47B0 *movie, int flags, void **out, int unused, int mode,
                  void *user, unsigned char *created)
{
    void *config = self->config;
    Handle_826E47B0 handle = {0, 0};
    Key_826E47B0 key;
    void *resource;
    fn_826D9298(&key, movie, config);
    if (fn_82687AB8(self->cache, &handle, &key) == 3) {
        void *mem = fn_8267B890(lbl_831E7E64, 32, 0);
        resource =
            mem ? fn_826DC518(mem, movie, config, self->settings, flags, self->settings[5], 0, 0, user) : 0;
        if (created)
            *created = 1;
        if (out) {
            mem = fn_8267B890(lbl_831E7E64, 52, 0);
            *out = mem ? fn_826DB5E8(mem, self, resource, mode) : 0;
            if (!*out && resource) {
                fn_82687270(resource);
                resource = 0;
            }
        }
        if (resource)
            fn_826874B8(handle.resource, resource);
        else {
            unsigned error;
            long *block;
            fn_8268C590(&error, "Failed to bind SWF file \"", text(movie->info[9]), "\"\n");
            fn_82687570(handle.resource, text(error));
            block = (long *)(error & ~3u);
            if (_InterlockedExchangeAdd(block + 1, -1) - 1 == 0)
                fn_8267BE38(block);
            cleanup(&key, &handle);
            return 0;
        }
    } else {
        resource = fn_82686CA8(&handle);
        if (!resource) {
            if (self->log) {
                const char *msg = handle.kind >= 2 ? fn_826861C8(handle.resource) : lbl_82196582;
                fn_82683F88((char *)self->log + 12, "Error: %s", msg);
            }
            cleanup(&key, &handle);
            return 0;
        }
        if (created)
            *created = 0;
    }
    cleanup(&key, &handle);
    return resource;
}
