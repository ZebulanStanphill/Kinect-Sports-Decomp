/* libpng 1.0.5 png.c (open-source; licence in docs/licenses/), as built into D3DX (/O1 /Oi).
   D3DX changes: png_sig is a file-scope static const table (the game's lbl_820520F4), png_zalloc
   returns NULL when png_malloc fails, and the CRC comes from D3DX's zlib copy (d3dx_crc32).
   The game's linker dropped png_set_sig_bytes, png_check_sig, png_destroy_info_struct,
   png_get_io_ptr, png_get_copyright and png_check_version; png_info_init is inlined into both
   of its callers. */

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
#define png_zalloc fn_829AB250
#define png_zfree fn_829AB2C0
#define png_reset_crc fn_829AB2C8
#define png_info_destroy fn_829AB368
#define png_create_info_struct fn_829AB378
#define png_create_struct fn_829B4FF8
#define png_malloc fn_829B5088
#define png_free fn_829B50F8
#define crc32 d3dx_crc32
#include "libpng-1.0.5/png.h"

/* Padded to 12 bytes to match the section tail padding before the next .rdata object (0x82052100). */
static const png_byte png_sig[12] = {137, 80, 78, 71, 13, 10, 26, 10};

int png_sig_cmp(png_bytep sig, png_size_t start, png_size_t num_to_check)
{
    if (num_to_check > 8)
        num_to_check = 8;
    else if (num_to_check < 1)
        return (0);

    if (start > 7)
        return (0);

    if (start + num_to_check > 8)
        num_to_check = 8 - start;

    return ((int)(png_memcmp(&sig[start], &png_sig[start], num_to_check)));
}

/* Function to allocate memory for zlib. */
voidpf png_zalloc(voidpf png_ptr, uInt items, uInt size)
{
    png_uint_32 num_bytes = (png_uint_32)items * size;
    png_voidp ptr = (png_voidp)png_malloc((png_structp)png_ptr, num_bytes);

    if (ptr == NULL)
        return ((voidpf)NULL);

    if (num_bytes > (png_uint_32)0x8000L) {
        png_memset(ptr, 0, (png_size_t)0x8000L);
        png_memset((png_bytep)ptr + (png_size_t)0x8000L, 0, (png_size_t)(num_bytes - (png_uint_32)0x8000L));
    } else {
        png_memset(ptr, 0, (png_size_t)num_bytes);
    }
    return ((voidpf)ptr);
}

/* function to free memory for zlib */
void png_zfree(voidpf png_ptr, voidpf ptr)
{
    png_free((png_structp)png_ptr, (png_voidp)ptr);
}

/* Reset the CRC variable to 32 bits of 1's. */
void png_reset_crc(png_structp png_ptr)
{
    png_ptr->crc = crc32(0, Z_NULL, 0);
}

/* Calculate the CRC over a section of data. */
void png_calculate_crc(png_structp png_ptr, png_bytep ptr, png_size_t length)
{
    int need_crc = 1;

    if (png_ptr->chunk_name[0] & 0x20) /* ancillary */
    {
        if ((png_ptr->flags & PNG_FLAG_CRC_ANCILLARY_MASK) ==
            (PNG_FLAG_CRC_ANCILLARY_USE | PNG_FLAG_CRC_ANCILLARY_NOWARN))
            need_crc = 0;
    } else /* critical */
    {
        if (png_ptr->flags & PNG_FLAG_CRC_CRITICAL_IGNORE)
            need_crc = 0;
    }

    if (need_crc)
        png_ptr->crc = crc32(png_ptr->crc, ptr, (uInt)length);
}

/* Initialize the info structure. */
void png_info_init(png_infop info_ptr)
{
    /* set everything to 0 */
    png_memset(info_ptr, 0, sizeof(png_info));
}

/* This is an internal routine to free any memory that the info struct is
   pointing to; D3DX reads no tEXt/zTXt/pCAL chunks, so it only clears the struct. */
void png_info_destroy(png_structp png_ptr, png_infop info_ptr)
{
    png_info_init(info_ptr);
}

/* Allocate the memory for an info_struct for the application. */
png_infop png_create_info_struct(png_structp png_ptr)
{
    png_infop info_ptr;

    if (png_ptr == NULL)
        return (NULL);
    if ((info_ptr = (png_infop)png_create_struct(PNG_STRUCT_INFO)) != NULL) {
        png_info_init(info_ptr);
    }

    return (info_ptr);
}
