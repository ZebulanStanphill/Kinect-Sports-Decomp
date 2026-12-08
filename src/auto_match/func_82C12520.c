#include <string.h>

typedef struct Ops_82C12520 Ops_82C12520;
typedef struct Reader_82C12520 Reader_82C12520;

typedef int (*OpsOpen_82C12520)(Ops_82C12520 *ops, void *desc, void *arg, void *callback, void *owner,
                                void *ctx, void *user, void *notify, void *notifyOwner);
typedef int (*ReaderStart_82C12520)(void *source, void *ctx, Reader_82C12520 *reader);

struct Ops_82C12520 {
    OpsOpen_82C12520 open;
    int rest[10];
};

struct Reader_82C12520 {
    ReaderStart_82C12520 start;
    int rest[3];
};

typedef struct Desc_82C12520 {
    unsigned char type; /* 0x00 */
    int f4;             /* 0x04 */
    int f8;             /* 0x08 */
    int fc;             /* 0x0c */
    int f10[2];         /* 0x10 */
    int f18;            /* 0x18 */
} Desc_82C12520;

typedef struct Info_82C12520 {
    unsigned char type; /* 0x00 */
    int f4[4];          /* 0x04 */
    int f14;            /* 0x14 */
    int f18;            /* 0x18 */
    int f1c;            /* 0x1c */
    int f20;            /* 0x20 */
    int f24;            /* 0x24 */
    int f28;            /* 0x28 */
} Info_82C12520;

typedef struct Stream_82C12520 {
    void *allocator;         /* 0x00 */
    Ops_82C12520 *ops;       /* 0x04 */
    int f8;                  /* 0x08 */
    int fc;                  /* 0x0c */
    unsigned char type;      /* 0x10 */
    Reader_82C12520 *reader; /* 0x14 */
    int f18;                 /* 0x18 */
    int f1c[5];              /* 0x1c */
    int f30;                 /* 0x30 */
    int f34;                 /* 0x34 */
    unsigned __int64 f38;    /* 0x38 */
    int f40[2];              /* 0x40 */
    void *f48;               /* 0x48 */
    unsigned short f4c;      /* 0x4c */
    int f50;                 /* 0x50 */
    int f54;                 /* 0x54 */
    int f58;                 /* 0x58 */
    int f5c;                 /* 0x5c */
    unsigned char f60;       /* 0x60 */
    int timer;               /* 0x64 */
} Stream_82C12520;

extern int fn_82C10E58(void *table, unsigned char type, Info_82C12520 **out);
extern int fn_82C10AD0(void *allocator, int tag, unsigned int size, void *out);
extern int fn_82C10B28(void *allocator, int tag, void *ptr);
extern int fn_82C2B4F0(Desc_82C12520 *desc, void *ctx, Ops_82C12520 *ops);
extern int fn_82C2B468(void *source, Reader_82C12520 *reader);
extern int fn_82C10630(void *allocator, void *callback, Stream_82C12520 *owner, int *out);
extern int fn_82C106C8(void *ctx, int timer);
extern void fn_82C117F0(void);
extern void fn_82C12490(void);
extern void fn_82C122B8(void);

int fn_82C12520(Stream_82C12520 *self, Desc_82C12520 *desc, void *arg, void *source, int f18, void *ctx,
                void *user, int *out)
{
    int hr;
    Reader_82C12520 *reader;
    Info_82C12520 *info;

    reader = 0;
    info = 0;
    hr = fn_82C10E58(self->f48, desc->type, &info);
    if (hr < 0) {
        goto Fail;
    }
    self->f8 = desc->f4;
    self->fc = desc->fc;
    self->f18 = f18;
    self->f38 = 0;
    self->type = desc->type;
    self->f30 = 0;
    info->type = self->type;
    info->f28 = desc->f18;
    info->f24 = 1;
    info->f20 = 0;
    info->f18 = 0;
    info->f1c = 0;
    info->f14 = 0;
    memset(info->f4, 0, sizeof(info->f4));
    hr = fn_82C10AD0(self->allocator, 0x20, sizeof(Ops_82C12520), &self->ops);
    if (hr < 0) {
        goto Fail;
    }
    memset(self->ops, 0, sizeof(Ops_82C12520));
    hr = fn_82C2B4F0(desc, ctx, self->ops);
    if (hr < 0) {
        goto Fail;
    }
    hr = self->ops->open(self->ops, desc, arg, fn_82C117F0, self, ctx, user, fn_82C12490, self);
    if (hr < 0) {
        goto Fail;
    }
    if (info->f28 != 0) {
        hr = fn_82C10AD0(self->allocator, 0x20, sizeof(Reader_82C12520), &reader);
        if (hr < 0) {
            goto Fail;
        }
        memset(reader, 0, sizeof(Reader_82C12520));
        hr = fn_82C2B468(source, reader);
        if (hr < 0) {
            goto Fail;
        }
        self->reader = reader;
        hr = reader->start(source, ctx, reader);
        if (hr < 0) {
            goto Fail;
        }
    }
    self->f4c = 0;
    self->f50 = 0;
    self->f54 = 0;
    self->f58 = 0;
    self->f5c = 0;
    self->f60 = 0;
    hr = fn_82C10630(self->allocator, fn_82C122B8, self, &self->timer);
    if (hr >= 0) {
        *out = self->timer;
        return hr;
    }
Fail:
    if (self->timer != 0) {
        fn_82C106C8(ctx, self->timer);
    }
    if (self->ops != 0) {
        fn_82C10B28(self->allocator, 0x20, &self->ops);
    }
    if (reader != 0) {
        fn_82C10B28(self->allocator, 0x20, &reader);
    }
    return hr;
}
