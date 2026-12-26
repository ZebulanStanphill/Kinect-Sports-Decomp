typedef struct DataDesc_826F8298 {
    unsigned int size; /* 0x0 */
    long refCount;     /* 0x4 */
    char data[];      /* 0x8 */
} DataDesc_826F8298;

typedef struct String_826F8298 {
    unsigned int heapTypeBits; /* 0x0 */
} String_826F8298;

struct File_826F8298;

typedef struct FileVt_826F8298 {
    char pad0[0x18];
    int (*getLength)(struct File_826F8298 *self); /* 0x18 */
    char pad1c[0xc];
    int (*read)(struct File_826F8298 *self, void *buffer, int size); /* 0x28 */
} FileVt_826F8298;

typedef struct File_826F8298 {
    FileVt_826F8298 *vt;
} File_826F8298;

extern void *lbl_831E7E64;
extern long _InterlockedExchangeAdd(long *value, long amount);
extern void fn_8268B330(String_826F8298 *self);
extern void *fn_8267B890(void *heap, unsigned int size, int flags);
extern void fn_8268B508(String_826F8298 *self, const unsigned short *text, int length);
extern void fn_8268B610(String_826F8298 *self, const char *text, int length);
extern void fn_826A70D0(const char *text, unsigned int length, void *target);
extern void fn_8267BE38(void *data);

static __forceinline DataDesc_826F8298 *GetData(const String_826F8298 *self)
{
    return (DataDesc_826F8298 *)(self->heapTypeBits & ~3u);
}

/* The target is big-endian. The original keeps the loop in both UTF-16 paths,
   even when converting a big-endian code unit requires no instructions. */
static __forceinline unsigned short FromBigEndian(unsigned short value)
{
    return value;
}

static __forceinline unsigned short FromLittleEndian(unsigned short value)
{
    return (value << 8) | (value >> 8);
}

static __forceinline void DecodeBuffer(String_826F8298 *text, unsigned short *buffer, int length)
{
    unsigned short *p;
    const char *bytes;
    int i;
    int count;

    if (buffer[0] == 0xfffe) {
        count = length / 2 - 1;
        p = buffer + 1;
        for (i = 0; i < count; i++) {
            p[i] = FromLittleEndian(p[i]);
        }
        fn_8268B508(text, buffer + 1, count);
        return;
    }
    if (buffer[0] == 0xfeff) {
        count = length / 2 - 1;
        p = buffer + 1;
        for (i = 0; i < count; i++) {
            p[i] = FromBigEndian(p[i]);
        }
        fn_8268B508(text, buffer + 1, count);
        return;
    }
    if (length > 2 && ((unsigned char *)buffer)[0] == 0xef && ((unsigned char *)buffer)[1] == 0xbb &&
        ((unsigned char *)buffer)[2] == 0xbf) {
        length -= 3;
        bytes = (const char *)buffer + 3;
        fn_8268B610(text, bytes, length);
    } else {
        bytes = (const char *)buffer;
        fn_8268B610(text, bytes, length);
    }
}

unsigned char fn_826F8298(File_826F8298 *file, void *target, int *size)
{
    String_826F8298 text;
    unsigned short *buffer;
    DataDesc_826F8298 *data;

    *size = file->vt->getLength(file);
    if (*size == 0) {
        return 0;
    }
    fn_8268B330(&text);
    buffer = (unsigned short *)fn_8267B890(lbl_831E7E64, *size, 0);
    file->vt->read(file, buffer, *size);
    DecodeBuffer(&text, buffer, *size);
    data = GetData(&text);
    fn_826A70D0(data->data, data->size & 0x7fffffff, target);
    fn_8267BE38(buffer);
    data = GetData(&text);
    if (_InterlockedExchangeAdd(&data->refCount, -1) - 1 == 0) {
        fn_8267BE38(data);
    }
    return 1;
}
