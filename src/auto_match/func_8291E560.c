/* Loads a JPEG into an L8 or A8R8G8B8 image through the D3DX copy of IJG libjpeg 6b. That build uses
   an int boolean (decompress struct 0x1d8 bytes), so the fields used here are declared locally.
   The setjmp call must be written as _setjmp (see func_826EA070). */
typedef __declspec(align(16)) double jmp_buf[168];
int _setjmp(jmp_buf env);

typedef int boolean;
typedef unsigned char JSAMPLE;
typedef JSAMPLE *JSAMPROW;
typedef JSAMPROW *JSAMPARRAY;
typedef struct Cinfo_8291E560 *j_decompress_ptr;

typedef struct ErrorMgr_8291E560 {
    void (*error_exit)(j_decompress_ptr cinfo);                  /* 0x00 */
    void (*emit_message)(j_decompress_ptr cinfo, int msg_level); /* 0x04 */
    void (*output_message)(j_decompress_ptr cinfo);              /* 0x08 */
    char pad0C[0x78];
} ErrorMgr_8291E560;

typedef struct MemoryMgr_8291E560 {
    void *(*alloc_small)(j_decompress_ptr cinfo, int pool_id, unsigned int size); /* 0x00 */
    void *(*alloc_large)(j_decompress_ptr cinfo, int pool_id, unsigned int size); /* 0x04 */
    JSAMPARRAY (*alloc_sarray)(j_decompress_ptr cinfo, int pool_id, unsigned int samplesperrow,
                               unsigned int numrows); /* 0x08 */
} MemoryMgr_8291E560;

typedef struct Source_8291E560 {
    const unsigned char *next_input_byte;                              /* 0x00 */
    unsigned int bytes_in_buffer;                                      /* 0x04 */
    void (*init_source)(j_decompress_ptr cinfo);                       /* 0x08 */
    boolean (*fill_input_buffer)(j_decompress_ptr cinfo);              /* 0x0c */
    void (*skip_input_data)(j_decompress_ptr cinfo, long num_bytes);   /* 0x10 */
    boolean (*resync_to_restart)(j_decompress_ptr cinfo, int desired); /* 0x14 */
    void (*term_source)(j_decompress_ptr cinfo);                       /* 0x18 */
    const void *data;                                                  /* 0x1c */
    unsigned int size;                                                 /* 0x20 */
} Source_8291E560;

struct Cinfo_8291E560 {
    ErrorMgr_8291E560 *err;  /* 0x00 */
    MemoryMgr_8291E560 *mem; /* 0x04 */
    char pad08[0x10];
    Source_8291E560 *src; /* 0x18 */
    char pad1C[0x2c];
    int dct_method; /* 0x48 */
    char pad4C[0x24];
    unsigned int output_width;  /* 0x70 */
    unsigned int output_height; /* 0x74 */
    int out_color_components;   /* 0x78 */
    int output_components;      /* 0x7c */
    char pad80[0xc];
    unsigned int output_scanline; /* 0x8c */
    char pad90[0x148];
};

typedef struct ErrorHandler_8291E560 {
    ErrorMgr_8291E560 pub;
    jmp_buf setjmp_buffer;
} ErrorHandler_8291E560;

#define S_OK 0
#define E_FAIL ((long)0x80004005)
#define E_OUTOFMEMORY ((long)0x8007000e)

/* Xbox 360 D3DFORMAT values (linear forms) */
#define D3DFMT_LIN_L8 0x28000002
#define D3DFMT_LIN_X8R8G8B8 0x28280086

/* a format without its endian (0xc0) and tiled (0x100) bits */
#define FORMAT_BASE(format) ((format) & ~0x1c0)

typedef struct D3DXImage_8291E560 {
    int Format;                           /* 0x00 D3DFORMAT */
    void *pBits;                          /* 0x04 */
    void *pPalette;                       /* 0x08 */
    unsigned int Width;                   /* 0x0c */
    unsigned int Height;                  /* 0x10 */
    unsigned int Depth;                   /* 0x14 */
    unsigned int SubRect[6];              /* 0x18 left, top, right, bottom, front, back */
    unsigned int RowPitch;                /* 0x30 */
    unsigned int SlicePitch;              /* 0x34 */
    int DeleteBits;                       /* 0x38 */
    int DeletePalette;                    /* 0x3c */
    int LoadBits;                         /* 0x40 */
    unsigned int ResourceType;            /* 0x44 */
    unsigned int FileFormat;              /* 0x48 */
    struct D3DXImage_8291E560 *pNextMip;  /* 0x4c */
    struct D3DXImage_8291E560 *pNextFace; /* 0x50 */
} D3DXImage_8291E560;

extern ErrorMgr_8291E560 *d3dx_jpeg_std_error(ErrorMgr_8291E560 *err);
extern void fn_829AB3C8(j_decompress_ptr cinfo, int version,
                        unsigned int structsize);                      /* jpeg_CreateDecompress */
extern int fn_829AB9A8(j_decompress_ptr cinfo, boolean require_image); /* jpeg_read_header */
extern boolean fn_829ABC28(j_decompress_ptr cinfo);                    /* jpeg_start_decompress */
extern unsigned int fn_829ABB28(j_decompress_ptr cinfo, JSAMPARRAY scanlines,
                                unsigned int max_lines);         /* jpeg_read_scanlines */
extern boolean fn_829AB850(j_decompress_ptr cinfo);              /* jpeg_finish_decompress */
extern void fn_829AB4E0(j_decompress_ptr cinfo);                 /* jpeg_destroy_decompress */
extern boolean fn_829ADBC8(j_decompress_ptr cinfo, int desired); /* jpeg_resync_to_restart */
extern void fn_8291C7B0(j_decompress_ptr cinfo);
extern void fn_8291C7E8(j_decompress_ptr cinfo);
extern boolean fn_8291C818(j_decompress_ptr cinfo);
extern void fn_8291C838(j_decompress_ptr cinfo, long num_bytes);
extern void fn_82BA02A8();
extern void *fn_8265C940(unsigned int size, unsigned int attributes); /* XMemAlloc */
extern void *memcpy(void *dst, const void *src, unsigned int size);

/* XALLOC_ATTRIBUTES (the compiler allocates bit-fields from the most significant bit) */
typedef struct XAllocAttributes_8291E560 {
    unsigned int dwMemoryType : 1;
    unsigned int dwZeroInitialize : 1;
    unsigned int dwMemoryProtect : 2;
    unsigned int dwAlignment : 4;
    unsigned int dwAllocatorId : 8;
    unsigned int dwFixedSize : 1;
    unsigned int dwMustSucceed : 1;
    unsigned int dwHeapTracksAttributes : 1;
    unsigned int dwObjectType : 13;
} XAllocAttributes_8291E560;

/* MAKE_XALLOC_ATTRIBUTES: the attributes are built in a stack temporary */
static __forceinline unsigned int
MakeAllocAttributes(unsigned int objectType, unsigned int heapTracksAttributes, unsigned int mustSucceed,
                    unsigned int fixedSize, unsigned int allocatorId, unsigned int alignment,
                    unsigned int memoryProtect, unsigned int zeroInitialize, unsigned int memoryType)
{
    XAllocAttributes_8291E560 attributes;
    attributes.dwObjectType = objectType;
    attributes.dwHeapTracksAttributes = heapTracksAttributes;
    attributes.dwMustSucceed = mustSucceed;
    attributes.dwFixedSize = fixedSize;
    attributes.dwAllocatorId = allocatorId;
    attributes.dwAlignment = alignment;
    attributes.dwMemoryProtect = memoryProtect;
    attributes.dwZeroInitialize = zeroInitialize;
    attributes.dwMemoryType = memoryType;
    return *(unsigned int *)&attributes;
}

/* D3DX's allocator: allocator id 0x81, 16-byte alignment, read-write (0x24810000) */
#define D3DX_ALLOC_ATTRIBUTES MakeAllocAttributes(0, 0, 0, 0, 0x81, 4, 2, 0, 0)

long fn_8291E560(D3DXImage_8291E560 *pImage, const void *pvData, unsigned int cbData)
{
    struct Cinfo_8291E560 cinfo;
    ErrorHandler_8291E560 jerr;
    Source_8291E560 *src;
    JSAMPARRAY buffer;
    unsigned char *row;
    unsigned int *pixel;
    unsigned int *rowEnd;
    const JSAMPLE *sample;
    long hr;

    if (pvData == 0 || cbData == 0) {
        return E_FAIL;
    }
    cinfo.err = d3dx_jpeg_std_error(&jerr.pub);
    jerr.pub.error_exit = fn_8291C7B0;
    jerr.pub.output_message = (void (*)(j_decompress_ptr))fn_82BA02A8;
    if (_setjmp(jerr.setjmp_buffer)) {
        goto failed;
    }
    fn_829AB3C8(&cinfo, 0x3e, sizeof(cinfo));
    cinfo.src = (Source_8291E560 *)cinfo.mem->alloc_small(&cinfo, 0, sizeof(Source_8291E560));
    src = cinfo.src;
    src->init_source = (void (*)(j_decompress_ptr))fn_82BA02A8;
    src->fill_input_buffer = fn_8291C818;
    src->skip_input_data = fn_8291C838;
    src->resync_to_restart = fn_829ADBC8;
    src->term_source = (void (*)(j_decompress_ptr))fn_82BA02A8;
    src->bytes_in_buffer = 0;
    src->next_input_byte = 0;
    src->size = cbData;
    src->data = pvData;
    fn_829AB9A8(&cinfo, 1);
    cinfo.dct_method = 1;
    jerr.pub.output_message = fn_8291C7E8;
    fn_829ABC28(&cinfo);
    switch (cinfo.output_components) {
    case 1:
        pImage->Format = D3DFMT_LIN_L8;
        pImage->RowPitch = cinfo.output_width;
        pImage->SlicePitch = 0;
        break;
    case 3:
        pImage->Format = D3DFMT_LIN_X8R8G8B8;
        pImage->RowPitch = cinfo.output_width * 4;
        pImage->SlicePitch = 0;
        break;
    default:
    failed:
        hr = E_FAIL;
        goto done;
    }
    pImage->Width = cinfo.output_width;
    pImage->Depth = 1;
    pImage->Height = cinfo.output_height;
    if (pImage->LoadBits) {
        pImage->DeleteBits = 1;
        pImage->pBits = fn_8265C940(pImage->RowPitch * cinfo.output_height, D3DX_ALLOC_ATTRIBUTES);
        if (pImage->pBits == 0) {
            goto outOfMemory;
        }
        buffer = cinfo.mem->alloc_sarray(&cinfo, 1, cinfo.output_width * cinfo.output_components, 1);
        if (buffer == 0) {
        outOfMemory:
            hr = E_OUTOFMEMORY;
            goto done;
        }
        if (FORMAT_BASE(pImage->Format) == FORMAT_BASE(D3DFMT_LIN_L8)) {
            row = (unsigned char *)pImage->pBits;
            while (cinfo.output_scanline < cinfo.output_height) {
                fn_829ABB28(&cinfo, buffer, 1);
                memcpy(row, buffer[0], cinfo.output_width);
                row += cinfo.output_width;
            }
        } else if (FORMAT_BASE(pImage->Format) == FORMAT_BASE(D3DFMT_LIN_X8R8G8B8)) {
            pixel = (unsigned int *)pImage->pBits;
            while (cinfo.output_scanline < cinfo.output_height) {
                fn_829ABB28(&cinfo, buffer, 1);
                sample = buffer[0];
                for (rowEnd = pixel + cinfo.output_width; pixel < rowEnd; pixel++) {
                    *pixel = (sample[0] << 16) | (sample[1] << 8) | sample[2];
                    sample += 3;
                }
            }
        }
        fn_829AB850(&cinfo);
    }
    hr = S_OK;
done:
    fn_829AB4E0(&cinfo);
    return hr;
}
