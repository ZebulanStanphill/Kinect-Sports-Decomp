typedef struct GUID_82E563B0 {
    unsigned long Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} GUID_82E563B0;

typedef struct Lock_82E563B0 {
    int words[15];
} Lock_82E563B0;

typedef struct Stream_82E563B0 Stream_82E563B0;

typedef struct StreamVt_82E563B0 {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    int (*GetType)(Stream_82E563B0 *self, GUID_82E563B0 *type); /* 0x0c */
} StreamVt_82E563B0;

struct Stream_82E563B0 {
    StreamVt_82E563B0 *vt;
};

typedef struct Format_82E563B0 {
    void *vtable;          /* 0x00 */
    int refs;              /* 0x04 */
    Lock_82E563B0 lock;    /* 0x08 */
    GUID_82E563B0 subtype; /* 0x44 */
    int f54;               /* 0x54 */
    int f58;               /* 0x58 */
    unsigned int count;    /* 0x5c */
    unsigned int capacity; /* 0x60 */
    unsigned short *items; /* 0x64 */
} Format_82E563B0;

extern char lbl_8215491C[];
extern GUID_82E563B0 lbl_82153858;
extern GUID_82E563B0 lbl_82153868;
extern GUID_82E563B0 lbl_8202E618;
extern GUID_82E563B0 lbl_82154978;
extern GUID_82E563B0 lbl_82154B88;
extern GUID_82E563B0 lbl_82154B98;

int memcmp(const void *a, const void *b, unsigned int n);
#define IsEqualGUID(a, b) (!memcmp(&(a), &(b), sizeof(GUID_82E563B0)))

extern void fn_82E50C30(Lock_82E563B0 *lock);
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern int fn_82EE4C50(Stream_82E563B0 *stream, GUID_82E563B0 *subtype);
extern int fn_82EE4CB0(Stream_82E563B0 *stream, int *a, int *b);
extern int fn_82EE4DC0(Stream_82E563B0 *stream, unsigned short *count);
extern int fn_82EE5338(Stream_82E563B0 *stream, unsigned short index, unsigned short *item);

static __forceinline void *Alloc(unsigned int size)
{
    return fn_82E50BE8(size, 0, 0, 0, 0);
}

Format_82E563B0 *fn_82E563B0(Format_82E563B0 *self, Stream_82E563B0 *stream, int *result)
{
    int hr = 0;
    GUID_82E563B0 type;
    unsigned short count;
    unsigned short i;

    self->refs = 0;
    self->vtable = lbl_8215491C;
    fn_82E50C30(&self->lock);
    self->subtype = lbl_82153858;
    self->f54 = 0;
    self->f58 = 0;
    self->count = 0;
    self->capacity = 0;
    self->items = 0;
    type = lbl_8202E618;
    if (stream != 0) {
        *result = stream->vt->GetType(stream, &type);
        if (*result < 0) {
            goto done;
        }
        if (!IsEqualGUID(lbl_82154978, type)) {
            *result = 0x80070057;
            goto done;
        }
        *result = fn_82EE4C50(stream, &type);
        if (*result < 0) {
            goto done;
        }
        if (IsEqualGUID(lbl_82154B88, type)) {
            self->subtype = lbl_82153858;
        } else if (IsEqualGUID(lbl_82154B98, type)) {
            self->subtype = lbl_82153868;
        } else {
            self->subtype = type;
        }
        *result = fn_82EE4CB0(stream, &self->f54, &self->f58);
        if (*result < 0) {
            goto done;
        }
        count = 0;
        *result = fn_82EE4DC0(stream, &count);
        if (*result < 0) {
            goto done;
        }
        self->items = (unsigned short *)Alloc(count * 2);
        if (self->items == 0) {
            *result = 0x8007000E;
            goto done;
        }
        self->capacity = count;
        self->count = count;
        for (i = 0; i < count; i++) {
            *result = fn_82EE5338(stream, i, &self->items[i]);
            if (*result < 0) {
                break;
            }
        }
    }
done:
    *result = hr;
    return self;
}
