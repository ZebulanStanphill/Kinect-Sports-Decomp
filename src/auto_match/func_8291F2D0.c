/* D3DX PNG file loader: decodes a PNG file image in memory with libpng 1.0.5 into a D3DX image
   (fills in the format, size and pitch, and the bits when asked for them). Returns S_OK, E_FAIL
   for a file it cannot load, or E_OUTOFMEMORY.
   The Xbox 360 setjmp.h maps setjmp to the _setjmp intrinsic (the call is still to setjmp): with it
   the compiler keeps the locals that live across setjmp in memory, as the game's code does.
   Callees without a game name keep their fn_ names; the libpng name is in the comment. */

#define PNG_NO_READ_bKGD
#define PNG_NO_READ_USER_TRANSFORM
#define PNG_NO_WRITE_USER_TRANSFORM
#include "libpng-1.0.5/png.h"

#define S_OK 0
#define E_FAIL ((long)0x80004005)
#define E_OUTOFMEMORY ((long)0x8007000e)

/* Xbox 360 D3DFORMAT values (linear forms) and two D3DX-private 16-bit formats (FourCCs) */
#define D3DFMT_LIN_L8 0x28000002
#define D3DFMT_LIN_L16 0x28000058
#define D3DFMT_LIN_A8L8 0x0800004a
#define D3DFMT_LIN_X8R8G8B8 0x28280086
#define D3DFMT_LIN_A8R8G8B8 0x18280086
#define D3DFMT_LIN_A16B16G16R16 0x1a20005a
#define D3DFMT_AL16 0x36314c41 /* MAKEFOURCC('A', 'L', '1', '6') */
#define D3DFMT_R16 0x36315220  /* MAKEFOURCC(' ', 'R', '1', '6') */

/* a format without its endian (0xc0) and tiled (0x100) bits */
#define FORMAT_BASE(format) ((format) & ~0x1c0)

typedef struct D3DXImage_8291F2D0 {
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
    struct D3DXImage_8291F2D0 *pNextMip;  /* 0x4c */
    struct D3DXImage_8291F2D0 *pNextFace; /* 0x50 */
} D3DXImage_8291F2D0;

/* the memory the read callback fn_8291C858 reads the file from */
typedef struct PngSource_8291F2D0 {
    const unsigned char *pData;
    unsigned int cbData;
} PngSource_8291F2D0;

/* XALLOC_ATTRIBUTES (the compiler allocates bit-fields from the most significant bit) */
typedef struct XAllocAttributes_8291F2D0 {
    unsigned int dwMemoryType : 1;
    unsigned int dwZeroInitialize : 1;
    unsigned int dwMemoryProtect : 2;
    unsigned int dwAlignment : 4;
    unsigned int dwAllocatorId : 8;
    unsigned int dwFixedSize : 1;
    unsigned int dwMustSucceed : 1;
    unsigned int dwHeapTracksAttributes : 1;
    unsigned int dwObjectType : 13;
} XAllocAttributes_8291F2D0;

/* MAKE_XALLOC_ATTRIBUTES: the attributes are built in a stack temporary */
static __forceinline unsigned int
MakeAllocAttributes(unsigned int objectType, unsigned int heapTracksAttributes, unsigned int mustSucceed,
                    unsigned int fixedSize, unsigned int allocatorId, unsigned int alignment,
                    unsigned int memoryProtect, unsigned int zeroInitialize, unsigned int memoryType)
{
    XAllocAttributes_8291F2D0 attributes;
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

extern void *fn_8265C940(unsigned int size, unsigned int attributes); /* XMemAlloc */
extern void fn_8265C990(void *p, unsigned int attributes);            /* XMemFree */

extern png_structp fn_829AE308(png_const_charp user_png_ver, png_voidp error_ptr, png_error_ptr error_fn,
                               png_error_ptr warn_fn); /* png_create_read_struct */
extern png_infop fn_829AB378(png_structp png_ptr);     /* png_create_info_struct */
extern void fn_829B0F58(png_structp png_ptr, png_voidp io_ptr, png_rw_ptr read_data_fn); /* png_set_read_fn */
extern void fn_829AE470(png_structp png_ptr, png_infop info_ptr);                        /* png_read_info */
extern void fn_829AE788(png_structp png_ptr, png_infop info_ptr); /* png_read_update_info */
extern void fn_829AEC60(png_structp png_ptr, png_bytepp image);   /* png_read_image */
extern void fn_829AEE18(png_structpp png_ptr_ptr, png_infopp info_ptr_ptr,
                        png_infopp end_info_ptr_ptr);                        /* png_destroy_read_struct */
extern void fn_829AF0B8(png_structp png_ptr);                                /* png_set_bgr */
extern void fn_829AF0C8(png_structp png_ptr);                                /* png_set_swap */
extern void fn_829AF0E8(png_structp png_ptr);                                /* png_set_packing */
extern void fn_829AF140(png_structp png_ptr, png_uint_32 filler, int flags); /* png_set_filler */
extern void fn_829AF2F0(png_structp png_ptr, double scrn_gamma, double file_gamma); /* png_set_gamma */
extern void fn_829AF330(png_structp png_ptr);                                       /* png_set_expand */
extern void fn_8291C858(png_structp png_ptr, png_bytep data, png_size_t length);    /* reads from PngSource */
extern void fn_8291C8B8(png_structp png_ptr, png_const_charp message);              /* error: longjmp */
extern void fn_82BA02A8(png_structp png_ptr, png_const_charp message);              /* warning */

long fn_8291F2D0(D3DXImage_8291F2D0 *pImage, const void *pvData, unsigned int cbData)
{
    png_structp png_ptr = NULL;
    png_infop info_ptr = NULL;
    png_bytep *rows = NULL;
    int add_filler = 0;
    png_uint_32 width, height;
    int bit_depth, color_type;
    int intent;
    double gamma;
    PngSource_8291F2D0 src;
    unsigned int i;
    int channels;
    long hr;

    if (png_sig_cmp((png_bytep)pvData, 0, cbData))
        return E_FAIL;

    png_ptr = fn_829AE308("1.0.5", NULL, fn_8291C8B8, fn_82BA02A8);
    if (png_ptr == NULL)
        goto out_of_memory;
    info_ptr = fn_829AB378(png_ptr);
    if (info_ptr == NULL)
        goto out_of_memory;

    if (setjmp(png_ptr->jmpbuf))
        goto fail;

    src.pData = (const unsigned char *)pvData;
    src.cbData = cbData;
    fn_829B0F58(png_ptr, &src, fn_8291C858);
    fn_829AE470(png_ptr, info_ptr);
    png_get_IHDR(png_ptr, info_ptr, &width, &height, &bit_depth, &color_type, NULL, NULL, NULL);

    switch (color_type) {
    case PNG_COLOR_TYPE_GRAY:
        pImage->Format = D3DFMT_LIN_L8;
        break;
    case PNG_COLOR_TYPE_GRAY_ALPHA:
        pImage->Format = D3DFMT_LIN_A8L8;
        break;
    case PNG_COLOR_TYPE_RGB:
        add_filler = 1;
        pImage->Format = D3DFMT_LIN_X8R8G8B8;
        break;
    case PNG_COLOR_TYPE_RGB_ALPHA:
        pImage->Format = D3DFMT_LIN_A8R8G8B8;
        break;
    default:
        goto fail;
    }

    if (bit_depth == 16) {
        fn_829AF0C8(png_ptr);
        switch (FORMAT_BASE(pImage->Format)) {
        case FORMAT_BASE(D3DFMT_LIN_L8):
            pImage->Format = D3DFMT_LIN_L16;
            break;
        case FORMAT_BASE(D3DFMT_LIN_A8L8):
            pImage->Format = D3DFMT_AL16;
            break;
        case FORMAT_BASE(D3DFMT_LIN_X8R8G8B8):
            pImage->Format = D3DFMT_R16;
            break;
        case FORMAT_BASE(D3DFMT_LIN_A8R8G8B8):
            pImage->Format = D3DFMT_LIN_A16B16G16R16;
            break;
        default:
            goto fail;
        }
    }

    if (bit_depth < 8)
        fn_829AF0E8(png_ptr);
    if (color_type == PNG_COLOR_TYPE_GRAY && bit_depth < 8)
        fn_829AF330(png_ptr);

    if (png_get_sRGB(png_ptr, info_ptr, &intent))
        png_set_sRGB(png_ptr, info_ptr, intent);
    else if (png_get_gAMA(png_ptr, info_ptr, &gamma))
        fn_829AF2F0(png_ptr, 2.2, gamma);

    /* transparency becomes an alpha channel */
    if (png_get_valid(png_ptr, info_ptr, PNG_INFO_tRNS)) {
        fn_829AF330(png_ptr);
        switch (FORMAT_BASE(pImage->Format)) {
        case FORMAT_BASE(D3DFMT_LIN_L8):
            pImage->Format = D3DFMT_LIN_A8L8;
            break;
        case FORMAT_BASE(D3DFMT_LIN_L16):
            pImage->Format = D3DFMT_AL16;
            break;
        case FORMAT_BASE(D3DFMT_LIN_X8R8G8B8):
            pImage->Format = D3DFMT_LIN_A8R8G8B8;
            break;
        case FORMAT_BASE(D3DFMT_R16):
            pImage->Format = D3DFMT_LIN_A16B16G16R16;
            break;
        }
    }

    if (add_filler || FORMAT_BASE(pImage->Format) == FORMAT_BASE(D3DFMT_R16) ||
        FORMAT_BASE(pImage->Format) == FORMAT_BASE(D3DFMT_LIN_A8R8G8B8))
        fn_829AF0B8(png_ptr);

    if (add_filler) {
        fn_829AF140(png_ptr, 0xff, PNG_FILLER_AFTER);
        pImage->Format = D3DFMT_LIN_X8R8G8B8;
    }

    fn_829AE788(png_ptr, info_ptr);

    switch (FORMAT_BASE(pImage->Format)) {
    case FORMAT_BASE(D3DFMT_LIN_L8):
        channels = 1;
        break;
    case FORMAT_BASE(D3DFMT_LIN_L16):
        channels = 1;
        break;
    case FORMAT_BASE(D3DFMT_LIN_A8L8):
        channels = 2;
        break;
    case FORMAT_BASE(D3DFMT_AL16):
        channels = 2;
        break;
    case FORMAT_BASE(D3DFMT_R16):
        channels = 3;
        break;
    case FORMAT_BASE(D3DFMT_LIN_A8R8G8B8):
        channels = 4;
        break;
    case FORMAT_BASE(D3DFMT_LIN_A16B16G16R16):
        channels = 4;
        break;
    case FORMAT_BASE(D3DFMT_LIN_X8R8G8B8):
        channels = 4;
        break;
    default:
        channels = 0;
        break;
    }

    if (channels != png_get_channels(png_ptr, info_ptr))
        goto fail;

    pImage->Depth = 1;
    pImage->Width = width;
    pImage->Height = height;
    pImage->RowPitch = png_get_rowbytes(png_ptr, info_ptr);
    pImage->SlicePitch = 0;

    if (pImage->LoadBits) {
        pImage->pBits = fn_8265C940(pImage->RowPitch * height, D3DX_ALLOC_ATTRIBUTES);
        if (pImage->pBits == NULL)
            goto out_of_memory;
        pImage->DeleteBits = 1;

        rows = (png_bytep *)fn_8265C940(height * sizeof(png_bytep), D3DX_ALLOC_ATTRIBUTES);
        if (rows == NULL)
            goto out_of_memory;

        for (i = 0; i < height; i++)
            rows[i] = (png_bytep)pImage->pBits + pImage->RowPitch * i;

        fn_829AEC60(png_ptr, rows);
    }
    hr = S_OK;
    goto done;

fail:
    hr = E_FAIL;
    goto done;

out_of_memory:
    hr = E_OUTOFMEMORY;

done:
    if (png_ptr)
        fn_829AEE18(&png_ptr, &info_ptr, NULL);
    if (rows)
        fn_8265C990(rows, D3DX_ALLOC_ATTRIBUTES);
    return hr;
}
