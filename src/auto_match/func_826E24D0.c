typedef struct File_826E24D0 File_826E24D0;

typedef struct Stream_826E24D0 {
    char pad0[0x10];
    File_826E24D0 *file;        /* 0x10 */
    char pad14[0x2c - 0x14];
    int pos;                    /* 0x2c */
    int dataSize;               /* 0x30 */
    int filePos;                /* 0x34 */
    unsigned char unbuffered;   /* 0x38 */
    char pad39[0x40 - 0x39];
} Stream_826E24D0;

typedef struct Image_826E24D0 {
    char pad0[0xc];
    int width;                  /* 0x0c */
    int height;                 /* 0x10 */
    char pad14[4];
    unsigned char *pixels;      /* 0x18 */
} Image_826E24D0;

typedef struct JpegSystem_826E24D0 JpegSystem_826E24D0;
typedef struct JpegSystemVtbl_826E24D0 {
    void *slots[5];
    Image_826E24D0 *(*readImage)(JpegSystem_826E24D0 *self, File_826E24D0 *file,
                                 void *tables); /* 0x14 */
} JpegSystemVtbl_826E24D0;
struct JpegSystem_826E24D0 {
    JpegSystemVtbl_826E24D0 *vt;
};

typedef struct ZlibState_826E24D0 ZlibState_826E24D0;
typedef struct ZlibStateVtbl_826E24D0 {
    void *slots[2];
    void (*inflate)(ZlibState_826E24D0 *self, Stream_826E24D0 *stream, unsigned char *out,
                    int size); /* 0x08 */
} ZlibStateVtbl_826E24D0;
struct ZlibState_826E24D0 {
    ZlibStateVtbl_826E24D0 *vt;
};

typedef struct States_826E24D0 {
    char pad0[0x24];
    JpegSystem_826E24D0 *jpeg;  /* 0x24 */
    ZlibState_826E24D0 *zlib;   /* 0x28 */
} States_826E24D0;

typedef struct Loader_826E24D0 {
    char pad0[0x10];
    States_826E24D0 *states;    /* 0x10 */
    char log[0x14];             /* 0x14 */
    Stream_826E24D0 local;      /* 0x28 */
    char pad68[0x314 - 0x68];
    Stream_826E24D0 *external;  /* 0x314 */
} Loader_826E24D0;

extern int lbl_831E7E64;
extern unsigned short fn_826A6A38(Loader_826E24D0 *loader);
extern void fn_826A9280(void *log, const char *format, ...);
extern unsigned int fn_826DF558(Loader_826E24D0 *loader);
extern void fn_826DFA28(void *log, const char *format, ...);
extern void fn_826E7998(Stream_826E24D0 *stream);
extern void *fn_826DF848(Loader_826E24D0 *loader);
extern void fn_826E7B08(Stream_826E24D0 *stream, int position);
extern unsigned char *fn_8267B890(int heap, int size, int flags);
extern void fn_826E20C0(Image_826E24D0 *image);
extern void fn_8267BE38(void *memory);
extern void fn_826F4A18(Loader_826E24D0 *loader, int *id, Image_826E24D0 *image);
extern void fn_8267C498(Image_826E24D0 *image);

static __forceinline Stream_826E24D0 *GetStreamA(Loader_826E24D0 *loader)
{
    Stream_826E24D0 *stream = loader->external;
    if (stream == 0) {
        stream = &loader->local;
    }
    return stream;
}

static __forceinline Stream_826E24D0 *GetStreamB(Loader_826E24D0 *loader)
{
    return loader->external ? loader->external : &loader->local;
}

static __forceinline Stream_826E24D0 *GetStreamC(Loader_826E24D0 *loader)
{
    Stream_826E24D0 *stream = &loader->local;
    if (loader->external != 0) {
        stream = loader->external;
    }
    return stream;
}

static __forceinline Stream_826E24D0 *GetStreamD(Loader_826E24D0 *loader)
{
    Stream_826E24D0 *stream = loader->external;
    return stream ? stream : &loader->local;
}

static __forceinline Stream_826E24D0 *GetStreamE(Loader_826E24D0 *loader)
{
    Stream_826E24D0 *stream = loader->external;
    if (stream != 0) {
        return stream;
    }
    return &loader->local;
}

static __forceinline Stream_826E24D0 *GetStreamF(Loader_826E24D0 *loader)
{
    return loader->external == 0 ? &loader->local : loader->external;
}

static __forceinline Stream_826E24D0 *GetStreamG(Loader_826E24D0 *loader)
{
    if (loader->external != 0) {
        return loader->external;
    }
    return &loader->local;
}

static __forceinline int Tell(Stream_826E24D0 *stream)
{
    return stream->filePos - stream->dataSize + stream->pos;
}

void fn_826E24D0(Loader_826E24D0 *loader)
{
    unsigned short characterId = fn_826A6A38(loader);
    int alphaPosition;
    Image_826E24D0 *image;
    ZlibState_826E24D0 *zlib;
    JpegSystem_826E24D0 *jpeg;
    Stream_826E24D0 *stream;
    unsigned char *alpha;
    int size;
    int i;
    int id;
    JpegSystemVtbl_826E24D0 *vt;
    File_826E24D0 *file;
    void *tables;

    fn_826A9280(loader->log, "  GFx_DefineBitsJpeg3Loader: charid = %d pos = %d\n", characterId,
                Tell(GetStreamA(loader)));
    alphaPosition = fn_826DF558(loader);
    alphaPosition = Tell(GetStreamF(loader)) + alphaPosition;
    image = 0;
    zlib = loader->states->zlib;
    if (zlib == 0) {
        fn_826DFA28(loader->log, "Error: GFxZlibState is not set - can't load zipped image data\n");
    } else {
        jpeg = loader->states->jpeg;
        if (jpeg == 0) {
            fn_826DFA28(loader->log,
                        "Error: Jpeg System is not installed - can't load jpeg image data\n");
        } else {
            stream = GetStreamB(loader);
            fn_826E7998(stream);
            stream->unbuffered = 1;
            vt = jpeg->vt;
            file = stream->file;
            tables = fn_826DF848(loader);
            image = vt->readImage(jpeg, file, tables);
            fn_826E7B08(GetStreamA(loader), alphaPosition);
            size = image->width * image->height;
            alpha = fn_8267B890(lbl_831E7E64, size, 0);
            zlib->vt->inflate(zlib, GetStreamB(loader), alpha, size);
            for (i = 0; i < size; i++) {
                image->pixels[i * 4 + 3] = alpha[i];
            }
            fn_826E20C0(image);
            fn_8267BE38(alpha);
        }
    }
    id = characterId;
    fn_826F4A18(loader, &id, image);
    if (image != 0) {
        fn_8267C498(image);
    }
}
