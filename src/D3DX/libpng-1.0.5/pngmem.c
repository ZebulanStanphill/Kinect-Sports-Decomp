/* libpng 1.0.5 pngmem.c (open-source; licence in docs/licenses/), as built into D3DX (/O1 /Oi).
   The upstream code (the non-Borland branch, without PNG_USER_MEM_SUPPORTED), except that D3DX
   allocates and frees with its own allocator, fn_8265C940/fn_8265C990, in place of malloc and
   free; both take D3DX's allocation attributes. */

/* D3DX's libpng configuration: no stdio, no progressive reader, no user transforms; of the
   ancillary chunks only gAMA, sRGB and tRNS (png_info is 0x40 bytes); of the read
   transformations no background, gray/RGB conversion, strip/invert/swap alpha, invert or
   packswap. png_struct is 0x6a0 bytes: the write side keeps empty_plte_permitted. */
#define PNG_INTERNAL
#define PNG_NO_EXTERN /* the tables are static definitions of the files that use them */
#define PNG_NO_STDIO
#define PNG_NO_PROGRESSIVE_READ
#define PNG_NO_READ_USER_TRANSFORM
#define PNG_NO_WRITE_USER_TRANSFORM
#define PNG_NO_READ_EMPTY_PLTE
#define PNG_NO_READ_bKGD
#define PNG_NO_READ_cHRM
#define PNG_NO_READ_hIST
#define PNG_NO_READ_oFFs
#define PNG_NO_READ_pCAL
#define PNG_NO_READ_pHYs
#define PNG_NO_READ_sBIT
#define PNG_NO_READ_tEXt
#define PNG_NO_READ_tIME
#define PNG_NO_READ_zTXt
#define PNG_NO_WRITE_ANCILLARY_CHUNKS
#define PNG_NO_READ_BACKGROUND
#define PNG_NO_READ_RGB_TO_GRAY
#define PNG_NO_READ_GRAY_TO_RGB
#define PNG_NO_READ_STRIP_ALPHA
#define PNG_NO_READ_SWAP_ALPHA
#define PNG_NO_READ_INVERT_ALPHA
#define PNG_NO_READ_INVERT
#define PNG_NO_READ_PACKSWAP

/* The game's names for the functions that have no libpng name in symbols.txt. */
#define png_create_struct fn_829B4FF8
#define png_destroy_struct fn_829B5070
#define png_malloc fn_829B5088
#define png_free fn_829B50F8
#define png_memcpy_check fn_829B5120
#define png_memset_check fn_829B5130
#define png_error fn_829AB0F0
#include "libpng-1.0.5/png.h"

/* D3DX's allocator and the attributes D3DX passes it. */
extern void *fn_8265C940(png_size_t size, png_uint_32 attributes);
extern void fn_8265C990(png_voidp ptr, png_uint_32 attributes);
#define PNG_D3DX_ALLOC_ATTRIBUTES 0x24810000

/* Allocate memory for a png_struct or a png_info.  The malloc and
   memset can be replaced by a single call to calloc() if this is thought
   to improve performance noticably.*/
png_voidp png_create_struct(int type)
{
    png_size_t size;
    png_voidp struct_ptr;

    if (type == PNG_STRUCT_INFO)
        size = sizeof(png_info);
    else if (type == PNG_STRUCT_PNG)
        size = sizeof(png_struct);
    else
        return ((png_voidp)NULL);

    if ((struct_ptr = (png_voidp)fn_8265C940(size, PNG_D3DX_ALLOC_ATTRIBUTES)) != NULL) {
        png_memset(struct_ptr, 0, size);
    }

    return (struct_ptr);
}

/* Free memory allocated by a png_create_struct() call */
void png_destroy_struct(png_voidp struct_ptr)
{
    if (struct_ptr != NULL) {
        fn_8265C990(struct_ptr, PNG_D3DX_ALLOC_ATTRIBUTES);
    }
}

/* Allocate memory.  For reasonable files, size should never exceed
   64K.  However, zlib may allocate more then 64K if you don't tell
   it not to.  See zconf.h and png.h for more information.  zlib does
   need to allocate exactly 64K, so whatever you call here must
   have the ability to do that. */
png_voidp png_malloc(png_structp png_ptr, png_uint_32 size)
{
    png_voidp ret;
    if (png_ptr == NULL || size == 0)
        return ((png_voidp)NULL);

    ret = fn_8265C940((png_size_t)size, PNG_D3DX_ALLOC_ATTRIBUTES);

    if (ret == NULL) {
        png_error(png_ptr, "Out of Memory");
    }

    return (ret);
}

/* Free a pointer allocated by png_malloc().  If ptr is NULL, return
   without taking any action. */
void png_free(png_structp png_ptr, png_voidp ptr)
{
    if (png_ptr == NULL || ptr == NULL)
        return;

    fn_8265C990(ptr, PNG_D3DX_ALLOC_ATTRIBUTES);
}

png_voidp png_memcpy_check(png_structp png_ptr, png_voidp s1, png_voidp s2, png_uint_32 length)
{
    png_size_t size;

    size = (png_size_t)length;
    if ((png_uint_32)size != length)
        png_error(png_ptr, "Overflow in png_memcpy_check.");

    return (png_memcpy(s1, s2, size));
}

png_voidp png_memset_check(png_structp png_ptr, png_voidp s1, int value, png_uint_32 length)
{
    png_size_t size;

    size = (png_size_t)length;
    if ((png_uint_32)size != length)
        png_error(png_ptr, "Overflow in png_memset_check.");

    return (png_memset(s1, value, size));
}
