/* libpng 1.0.5 pngset.c (open-source; licence in docs/licenses/), as built into D3DX (/O1 /Oi).
   D3DX keeps only the gAMA, sRGB and tRNS ancillary chunks, so png_set_bKGD, cHRM, hIST, oFFs,
   pCAL, pHYs, sBIT, text and tIME are compiled out, and png_set_sRGB_gAMA_and_cHRM only sets sRGB
   and gAMA. D3DX's one change to the code: png_set_IHDR rejects images larger than 1000000
   pixels in either direction. */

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
#define png_set_IHDR fn_829AE100
#define png_set_sRGB_gAMA_and_cHRM fn_829AE270
#define png_set_tRNS fn_829AE2A0
#define png_error fn_829AB0F0
#include "libpng-1.0.5/png.h"

/* D3DX's limit on the image size (png_set_IHDR). */
#define PNG_D3DX_MAX_DIMENSION 1000000L

#if defined(PNG_READ_gAMA_SUPPORTED) || defined(PNG_WRITE_gAMA_SUPPORTED)
void png_set_gAMA(png_structp png_ptr, png_infop info_ptr, double file_gamma)
{
    if (png_ptr == NULL || info_ptr == NULL)
        return;

    info_ptr->gamma = (float)file_gamma;
    info_ptr->valid |= PNG_INFO_gAMA;
}
#endif

void png_set_IHDR(png_structp png_ptr, png_infop info_ptr, png_uint_32 width, png_uint_32 height,
                  int bit_depth, int color_type, int interlace_type, int compression_type, int filter_type)
{
    int rowbytes_per_pixel;
    if (png_ptr == NULL || info_ptr == NULL)
        return;

    if (width > PNG_D3DX_MAX_DIMENSION || height > PNG_D3DX_MAX_DIMENSION)
        png_error(png_ptr, "image size exceeds user limits in IHDR");

    info_ptr->width = width;
    info_ptr->height = height;
    info_ptr->bit_depth = (png_byte)bit_depth;
    info_ptr->color_type = (png_byte)color_type;
    info_ptr->compression_type = (png_byte)compression_type;
    info_ptr->filter_type = (png_byte)filter_type;
    info_ptr->interlace_type = (png_byte)interlace_type;
    if (info_ptr->color_type == PNG_COLOR_TYPE_PALETTE)
        info_ptr->channels = 1;
    else if (info_ptr->color_type & PNG_COLOR_MASK_COLOR)
        info_ptr->channels = 3;
    else
        info_ptr->channels = 1;
    if (info_ptr->color_type & PNG_COLOR_MASK_ALPHA)
        info_ptr->channels++;
    info_ptr->pixel_depth = (png_byte)(info_ptr->channels * info_ptr->bit_depth);

    /* check for overflow */
    rowbytes_per_pixel = (info_ptr->pixel_depth + 7) >> 3;
    if ((width > PNG_MAX_UINT / rowbytes_per_pixel)) {
        png_warning(png_ptr, "Width too large to process image data; rowbytes will overflow.");
        info_ptr->rowbytes = (png_size_t)0;
    } else
        info_ptr->rowbytes = (info_ptr->width * info_ptr->pixel_depth + 7) >> 3;
}

void png_set_PLTE(png_structp png_ptr, png_infop info_ptr, png_colorp palette, int num_palette)
{
    if (png_ptr == NULL || info_ptr == NULL)
        return;

    info_ptr->palette = palette;
    info_ptr->num_palette = (png_uint_16)num_palette;
    info_ptr->valid |= PNG_INFO_PLTE;
}

#if defined(PNG_READ_sRGB_SUPPORTED) || defined(PNG_WRITE_sRGB_SUPPORTED)
void png_set_sRGB(png_structp png_ptr, png_infop info_ptr, int intent)
{
    if (png_ptr == NULL || info_ptr == NULL)
        return;

    info_ptr->srgb_intent = (png_byte)intent;
    info_ptr->valid |= PNG_INFO_sRGB;
}

void png_set_sRGB_gAMA_and_cHRM(png_structp png_ptr, png_infop info_ptr, int intent)
{
#if defined(PNG_READ_gAMA_SUPPORTED) || defined(PNG_WRITE_gAMA_SUPPORTED)
    float file_gamma;
#endif
#if defined(PNG_READ_cHRM_SUPPORTED) || defined(PNG_WRITE_cHRM_SUPPORTED)
    float white_x, white_y, red_x, red_y, green_x, green_y, blue_x, blue_y;
#endif
    if (png_ptr == NULL || info_ptr == NULL)
        return;

    png_set_sRGB(png_ptr, info_ptr, intent);

#if defined(PNG_READ_gAMA_SUPPORTED) || defined(PNG_WRITE_gAMA_SUPPORTED)
    file_gamma = (float).45455;
    png_set_gAMA(png_ptr, info_ptr, file_gamma);
#endif

#if defined(PNG_READ_cHRM_SUPPORTED) || defined(PNG_WRITE_cHRM_SUPPORTED)
    white_x = (float).3127;
    white_y = (float).3290;
    red_x = (float).64;
    red_y = (float).33;
    green_x = (float).30;
    green_y = (float).60;
    blue_x = (float).15;
    blue_y = (float).06;

    png_set_cHRM(png_ptr, info_ptr, white_x, white_y, red_x, red_y, green_x, green_y, blue_x, blue_y);
#endif
}
#endif

#if defined(PNG_READ_tRNS_SUPPORTED) || defined(PNG_WRITE_tRNS_SUPPORTED)
void png_set_tRNS(png_structp png_ptr, png_infop info_ptr, png_bytep trans, int num_trans,
                  png_color_16p trans_values)
{
    if (png_ptr == NULL || info_ptr == NULL)
        return;

    if (trans != NULL) {
        info_ptr->trans = trans;
    }

    if (trans_values != NULL) {
        png_memcpy(&(info_ptr->trans_values), trans_values, sizeof(png_color_16));
        if (num_trans == 0)
            num_trans = 1;
    }
    info_ptr->num_trans = (png_uint_16)num_trans;
    info_ptr->valid |= PNG_INFO_tRNS;
}
#endif
