typedef struct XVIDEO_MODE {
    unsigned int dwDisplayWidth;  /* 0x00 */
    unsigned int dwDisplayHeight; /* 0x04 */
    int fIsInterlaced;            /* 0x08 */
    int fIsWideScreen;            /* 0x0c */
    int fIsHiDef;                 /* 0x10 */
    float RefreshRate;            /* 0x14 */
    unsigned int VideoStandard;   /* 0x18 */
    unsigned int Reserved[5];     /* 0x1c */
} XVIDEO_MODE;

typedef struct Size_82BFFD78 {
    unsigned int width;
    unsigned int height;
    unsigned int reserved[2];
} Size_82BFFD78;

struct Renderer_82BFFD78;

typedef struct RendererVtbl_82BFFD78 {
    void *slots[24];
    void (*Finish)(struct Renderer_82BFFD78 *self); /* 0x60 */
} RendererVtbl_82BFFD78;

typedef struct Renderer_82BFFD78 {
    const RendererVtbl_82BFFD78 *vtbl; /* 0x00 */
    char pad04[0x34];
    void *surface;       /* 0x38 */
    void *indexBuffer;   /* 0x3c */
    void *vertexBuffer;  /* 0x40 */
    void *shader;        /* 0x44 */
    char pad48[0x3c];
    float width;         /* 0x84 */
    float height;        /* 0x88 */
    float aspectScale;   /* 0x8c */
} Renderer_82BFFD78;

#include <string.h>

extern float lbl_820EBEE0;
extern float lbl_820EBEE4;
extern unsigned char lbl_83175B34[];

extern void XGetVideoMode(XVIDEO_MODE *mode);
extern void fn_82648B08(void *surface, int level, Size_82BFFD78 *size);
extern void *fn_82630168(unsigned int size, int usage, int format, int pool);
extern unsigned short *fn_82630218(void *buffer, int offset, int size, int flags);
extern void fn_82630260(void *buffer);
extern void *fn_82630040(unsigned int size, int usage, int pool);
extern void *fn_82631BF8(const void *code);

static long AllocationResult(const void *object)
{
    return object != 0 ? 0 : (long)0x8007000EL;
}

void fn_82BFFD78(Renderer_82BFFD78 *self)
{
    XVIDEO_MODE mode;
    Size_82BFFD78 size;
    unsigned short *indices;
    float scale;
    long hr;

    memset(&mode, 0, sizeof(mode));
    XGetVideoMode(&mode);
    memset(&size, 0, sizeof(size));
    fn_82648B08(self->surface, 0, &size);
    self->width = (float)size.width;
    self->height = (float)size.height;
    scale = mode.fIsWideScreen ? lbl_820EBEE4 : lbl_820EBEE0;
    self->aspectScale = scale / (self->width / self->height);
    self->indexBuffer = fn_82630168(0xc, 0, 1, 0);
    hr = AllocationResult(self->indexBuffer);
    if (hr >= 0) {
        indices = fn_82630218(self->indexBuffer, 0, 0, 0);
        indices[0] = 0;
        indices[1] = 1;
        indices[2] = 2;
        indices[3] = 3;
        indices[4] = 4;
        indices[5] = 5;
        fn_82630260(self->indexBuffer);
        self->vertexBuffer = fn_82630040(0x78, 0, 0);
        hr = AllocationResult(self->vertexBuffer);
        if (hr >= 0) {
            self->shader = fn_82631BF8(lbl_83175B34);
            hr = AllocationResult(self->shader);
            if (hr >= 0) {
                self->vtbl->Finish(self);
            }
        }
    }
}
