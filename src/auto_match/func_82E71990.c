typedef struct Index_82E71990 Index_82E71990;

typedef struct IndexVtbl_82E71990 {
    void *f00[2];
    unsigned int (*Release)(Index_82E71990 *self);                     /* 0x08 */
    void *f0c[5];
    int (*Lookup)(Index_82E71990 *self, unsigned short stream, int kind,
                  unsigned __int64 *offset);                          /* 0x20 */
} IndexVtbl_82E71990;

struct Index_82E71990 {
    IndexVtbl_82E71990 *vtbl;
};

typedef struct Reader_82E71990 Reader_82E71990;

typedef struct ReaderVtbl_82E71990 {
    void *f00[2];
    int (*GetRate)(Reader_82E71990 *self, unsigned int *rate);         /* 0x08 */
} ReaderVtbl_82E71990;

struct Reader_82E71990 {
    ReaderVtbl_82E71990 *vtbl;  /* 0x00 */
    char pad04[0x08 - 0x04];
    unsigned short stream;      /* 0x08 */
    char pad0a[0x2c - 0x0a];
    void *index;                /* 0x2c */
    char pad30[0x58 - 0x30];
    void *data;                 /* 0x58 */
};

extern int fn_82E71308(Reader_82E71990 *self, unsigned __int64 unit, int kind,
                       unsigned __int64 *position, Index_82E71990 **index, unsigned int *count);
extern int fn_82E6F498(Reader_82E71990 *self, unsigned __int64 position, unsigned int *type);
extern int fn_82E71048(Reader_82E71990 *self, unsigned __int64 unit, int kind, unsigned int count,
                       unsigned int type, unsigned __int64 *out);
extern int fn_82E70AB8(Reader_82E71990 *self, unsigned __int64 unit, unsigned int type,
                       unsigned __int64 unitSize, __int64 *out);

int fn_82E71990(Reader_82E71990 *self, unsigned __int64 time, int exact, int kind,
                unsigned __int64 *out, __int64 *next)
{
    int hr;
    unsigned int type;
    unsigned int rate;
    Index_82E71990 *index;
    Index_82E71990 *found;
    unsigned int count;
    unsigned __int64 position;

    if (out == 0)
        return 0x80004003;
    *out = 0;
    if (self->data == 0 || self->index == 0)
        return 0xc00d36bb;
    if (next != 0)
        *next = -1;
    rate = 0;
    index = 0;
    count = 0;
    hr = self->vtbl->GetRate(self, &rate);
    if (hr >= 0) {
        if (rate == 0) {
            hr = 0xc00d36bb;
        } else {
            position = 0;
            time = time / rate;
            hr = fn_82E71308(self, time, kind, &position, &index, &count);
            found = index;
            if (hr >= 0) {
                type = 0;
                hr = fn_82E6F498(self, position, &type);
                if (hr >= 0) {
                    if (exact != 0 && kind == 3) {
                        hr = fn_82E71048(self, time + 1, 3, count, type, out);
                    } else {
                        position = 0;
                        hr = found->vtbl->Lookup(found, self->stream, kind, &position);
                        if (hr >= 0) {
                            *out = type + position;
                            if (next != 0)
                                hr = fn_82E70AB8(self, time, type, rate * 10000, next);
                        }
                    }
                }
            }
            if (found != 0)
                found->vtbl->Release(found);
        }
    }
    return hr;
}
