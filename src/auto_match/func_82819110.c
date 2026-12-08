#include <string.h>

typedef struct List_82819110 {
    void *head;
    void *tail;
    int initialized; /* 0x8 */
} List_82819110;

typedef struct Stream_82819110 {
    void *next;            /* 0x0 */
    void *prev;            /* 0x4 */
    unsigned int magic;    /* 0x8 */
    unsigned int flags;    /* 0xc */
    int f10;
    void *read;            /* 0x14 */
    void *write;           /* 0x18 */
    void *seek;            /* 0x1c */
    void *tell;            /* 0x20 */
    void *close;           /* 0x24 */
    int handle;            /* 0x28 */
    char pad2c[0x34 - 0x2c];
    int handle2;           /* 0x34 */
    char pad38[0x44 - 0x38];
    int f44;               /* 0x44 */
    char pad48[0x50 - 0x48];
    int f50;               /* 0x50 */
    int f54;               /* 0x54 */
    char pad58[0x64 - 0x58];
    int f64;               /* 0x64 */
    char pad68[0x6c - 0x68];
    int f6c;               /* 0x6c */
    int f70;               /* 0x70 */
    char f74;
    char f75;              /* 0x75 */
    char pad76[2];
    int bufferSize;        /* 0x78 */
} Stream_82819110;

extern List_82819110 lbl_8320A5DC;
extern int lbl_8320A5E8;
extern int lbl_8320A5EC;

extern void fn_828222B8(void *entry);
extern void fn_828222C8(List_82819110 *list, Stream_82819110 *item);
extern void fn_828189C8(void);
extern void fn_82818AB8(void);
extern void fn_82818AF0(void);
extern void fn_82818B40(void);
extern void fn_82818B80(void);

void fn_82819110(Stream_82819110 *stream, int handle, unsigned int flags)
{
    if (lbl_8320A5DC.initialized == 0) {
        fn_828222B8(&lbl_8320A5DC);
        lbl_8320A5DC.initialized = 1;
        lbl_8320A5E8 = 0;
    }
    memset(stream, 0, sizeof(Stream_82819110));
    stream->flags = flags;
    stream->magic = 0x49464251;
    if (flags & 0x20)
        stream->flags |= 2;
    if (flags & 0x40)
        stream->flags |= 4;
    if (flags & 0x10) {
        stream->read = (void *)fn_828189C8;
        stream->write = (void *)fn_82818AB8;
        stream->seek = (void *)fn_82818AF0;
        stream->tell = (void *)fn_82818B40;
        stream->close = (void *)fn_82818B80;
    }
    stream->f70 = 0;
    stream->f64 = -1;
    stream->f6c = -1;
    stream->f75 = 2;
    stream->f50 = -1;
    stream->f54 = 0;
    if (lbl_8320A5EC != 0) {
        stream->bufferSize = lbl_8320A5EC;
        lbl_8320A5EC = 0;
    } else {
        stream->bufferSize = 0x20;
    }
    stream->handle = handle;
    stream->handle2 = handle;
    stream->f44 = -1;
    fn_828222B8(stream);
    fn_828222C8(&lbl_8320A5DC, stream);
}
