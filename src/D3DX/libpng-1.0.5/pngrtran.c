/* libpng 1.0.5 pngrtran.c (open-source; licence in docs/licenses/), as built into D3DX (/O1 /Oi).
   The upstream code under D3DX's configuration, with the configuration #ifs resolved: no
   background, gray-to-RGB, RGB-to-gray, strip-alpha, invert, packswap, swap-alpha, invert-alpha
   or user transforms, and PNG_NO_STDIO (png_do_read_transformations' plain "NULL row buffer").
   D3DX's one change to the code: png_do_read_filler steps over 16-bit samples with the byte
   offsets of later libpng releases (1.0.5 used the 8-bit ones). The functions are in the game's
   order. The game's linker dropped png_set_crc_action, png_set_strip_16, png_set_dither,
   png_set_palette_to_rgb, png_set_gray_1_2_4_to_8, png_set_tRNS_to_alpha and
   png_build_grayscale_palette. png_gamma_shift is the game's lbl_8315C21C (.data). */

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
#define png_set_gamma fn_829AF2F0
#define png_set_expand fn_829AF330
#define png_read_transform_info fn_829AF340
#define png_do_read_filler fn_829AF8C8
#define png_build_gamma_table fn_829B0868
#define png_init_read_transformations fn_829B0BF8
#define png_do_read_transformations fn_829B0D78
#define png_error fn_829AB0F0
#define png_malloc fn_829B5088
#define pow fn_82F655D8 /* the C runtime's pow */
#include "libpng-1.0.5/png.h"

/* Transform the image from the file_gamma to the screen_gamma.  We
 * only do transformations on images where the file_gamma and screen_gamma
 * are not close reciprocals, otherwise it slows things down slightly, and
 * also needlessly introduces small errors.
 */
void png_set_gamma(png_structp png_ptr, double scrn_gamma, double file_gamma)
{
    if (fabs(scrn_gamma * file_gamma - 1.0) > PNG_GAMMA_THRESHOLD)
        png_ptr->transformations |= PNG_GAMMA;
    png_ptr->gamma = (float)file_gamma;
    png_ptr->screen_gamma = (float)scrn_gamma;
}

/* Expand paletted images to RGB, expand grayscale images of
 * less than 8-bit depth to 8-bit depth, and expand tRNS chunks
 * to alpha channels.
 */
void png_set_expand(png_structp png_ptr)
{
    png_ptr->transformations |= PNG_EXPAND;
}

/* Modify the info structure to reflect the transformations.  The
 * info should be updated so a PNG file could be written with it,
 * assuming the transformations result in valid PNG data.
 */
void png_read_transform_info(png_structp png_ptr, png_infop info_ptr)
{
    if (png_ptr->transformations & PNG_EXPAND) {
        if (info_ptr->color_type == PNG_COLOR_TYPE_PALETTE) {
            if (png_ptr->num_trans)
                info_ptr->color_type = PNG_COLOR_TYPE_RGB_ALPHA;
            else
                info_ptr->color_type = PNG_COLOR_TYPE_RGB;
            info_ptr->bit_depth = 8;
            info_ptr->num_trans = 0;
        } else {
            if (png_ptr->num_trans)
                info_ptr->color_type |= PNG_COLOR_MASK_ALPHA;
            if (info_ptr->bit_depth < 8)
                info_ptr->bit_depth = 8;
            info_ptr->num_trans = 0;
        }
    }

    if (png_ptr->transformations & PNG_GAMMA)
        info_ptr->gamma = png_ptr->gamma;

    if ((png_ptr->transformations & PNG_16_TO_8) && info_ptr->bit_depth == 16)
        info_ptr->bit_depth = 8;

    if (png_ptr->transformations & PNG_DITHER) {
        if (((info_ptr->color_type == PNG_COLOR_TYPE_RGB) ||
             (info_ptr->color_type == PNG_COLOR_TYPE_RGB_ALPHA)) &&
            png_ptr->palette_lookup && info_ptr->bit_depth == 8) {
            info_ptr->color_type = PNG_COLOR_TYPE_PALETTE;
        }
    }

    if ((png_ptr->transformations & PNG_PACK) && info_ptr->bit_depth < 8)
        info_ptr->bit_depth = 8;

    if (info_ptr->color_type == PNG_COLOR_TYPE_PALETTE)
        info_ptr->channels = 1;
    else if (info_ptr->color_type & PNG_COLOR_MASK_COLOR)
        info_ptr->channels = 3;
    else
        info_ptr->channels = 1;

    if (info_ptr->color_type & PNG_COLOR_MASK_ALPHA)
        info_ptr->channels++;

    /* STRIP_ALPHA and FILLER allowed:  MASK_ALPHA bit stripped above */
    if (png_ptr->transformations & PNG_FILLER &&
        (info_ptr->color_type == PNG_COLOR_TYPE_RGB || info_ptr->color_type == PNG_COLOR_TYPE_GRAY))
        info_ptr->channels++;

    info_ptr->pixel_depth = (png_byte)(info_ptr->channels * info_ptr->bit_depth);
    info_ptr->rowbytes = ((info_ptr->width * info_ptr->pixel_depth + 7) >> 3);
}

/* Unpack pixels of 1, 2, or 4 bits per pixel into 1 byte per pixel,
 * without changing the actual values.  Thus, if you had a row with
 * a bit depth of 1, you would end up with bytes that only contained
 * the numbers 0 or 1.  If you would rather they contain 0 and 255, use
 * png_do_shift() after this.
 */
void png_do_unpack(png_row_infop row_info, png_bytep row)
{
    if (row_info->bit_depth < 8) {
        png_uint_32 i;
        png_uint_32 row_width = row_info->width;

        switch (row_info->bit_depth) {
        case 1: {
            png_bytep sp = row + (png_size_t)((row_width - 1) >> 3);
            png_bytep dp = row + (png_size_t)row_width - 1;
            png_uint_32 shift = 7 - (int)((row_width + 7) & 7);
            for (i = 0; i < row_width; i++) {
                *dp = (png_byte)((*sp >> shift) & 0x1);
                if (shift == 7) {
                    shift = 0;
                    sp--;
                } else
                    shift++;

                dp--;
            }
            break;
        }
        case 2: {

            png_bytep sp = row + (png_size_t)((row_width - 1) >> 2);
            png_bytep dp = row + (png_size_t)row_width - 1;
            png_uint_32 shift = (int)((3 - ((row_width + 3) & 3)) << 1);
            for (i = 0; i < row_width; i++) {
                *dp = (png_byte)((*sp >> shift) & 0x3);
                if (shift == 6) {
                    shift = 0;
                    sp--;
                } else
                    shift += 2;

                dp--;
            }
            break;
        }
        case 4: {
            png_bytep sp = row + (png_size_t)((row_width - 1) >> 1);
            png_bytep dp = row + (png_size_t)row_width - 1;
            png_uint_32 shift = (int)((1 - ((row_width + 1) & 1)) << 2);
            for (i = 0; i < row_width; i++) {
                *dp = (png_byte)((*sp >> shift) & 0xf);
                if (shift == 4) {
                    shift = 0;
                    sp--;
                } else
                    shift = 4;

                dp--;
            }
            break;
        }
        }
        row_info->bit_depth = 8;
        row_info->pixel_depth = (png_byte)(8 * row_info->channels);
        row_info->rowbytes = row_width * row_info->channels;
    }
}

/* Reverse the effects of png_do_shift.  This routine merely shifts the
 * pixels back to their significant bits values.  Thus, if you have
 * a row of bit depth 8, but only 5 are significant, this will shift
 * the values back to 0 through 31.
 */
void png_do_unshift(png_row_infop row_info, png_bytep row, png_color_8p sig_bits)
{
    if (row_info->color_type != PNG_COLOR_TYPE_PALETTE) {
        int shift[4];
        int channels = 0;
        int c;
        png_uint_16 value = 0;
        png_uint_32 row_width = row_info->width;

        if (row_info->color_type & PNG_COLOR_MASK_COLOR) {
            shift[channels++] = row_info->bit_depth - sig_bits->red;
            shift[channels++] = row_info->bit_depth - sig_bits->green;
            shift[channels++] = row_info->bit_depth - sig_bits->blue;
        } else {
            shift[channels++] = row_info->bit_depth - sig_bits->gray;
        }
        if (row_info->color_type & PNG_COLOR_MASK_ALPHA) {
            shift[channels++] = row_info->bit_depth - sig_bits->alpha;
        }

        for (c = 0; c < channels; c++) {
            if (shift[c] <= 0)
                shift[c] = 0;
            else
                value = 1;
        }

        if (!value)
            return;

        switch (row_info->bit_depth) {
        case 2: {
            png_bytep bp;
            png_uint_32 i;
            png_uint_32 istop = row_info->rowbytes;

            for (bp = row, i = 0; i < istop; i++) {
                *bp >>= 1;
                *bp++ &= 0x55;
            }
            break;
        }
        case 4: {
            png_bytep bp = row;
            png_uint_32 i;
            png_uint_32 istop = row_info->rowbytes;
            png_byte mask =
                (png_byte)((((int)0xf0 >> shift[0]) & (int)0xf0) | (png_byte)((int)0xf >> shift[0]));

            for (i = 0; i < istop; i++) {
                *bp >>= shift[0];
                *bp++ &= mask;
            }
            break;
        }
        case 8: {
            png_bytep bp = row;
            png_uint_32 i;
            png_uint_32 istop = row_width * channels;

            for (i = 0; i < istop; i++) {
                *bp++ >>= shift[i % channels];
            }
            break;
        }
        case 16: {
            png_bytep bp = row;
            png_uint_32 i;
            png_uint_32 istop = channels * row_width;

            for (i = 0; i < istop; i++) {
                value = (png_uint_16)((*bp << 8) + *(bp + 1));
                value >>= shift[i % channels];
                *bp++ = (png_byte)(value >> 8);
                *bp++ = (png_byte)(value & 0xff);
            }
            break;
        }
        }
    }
}

/* chop rows of bit depth 16 down to 8 */
void png_do_chop(png_row_infop row_info, png_bytep row)
{
    if (row_info->bit_depth == 16) {
        png_bytep sp = row;
        png_bytep dp = row;
        png_uint_32 i;
        png_uint_32 istop = row_info->width * row_info->channels;

        for (i = 0; i < istop; i++, sp += 2, dp++) {
            /* Simply discard the low order byte */
            *dp = *sp;
        }
        row_info->bit_depth = 8;
        row_info->pixel_depth = (png_byte)(8 * row_info->channels);
        row_info->rowbytes = row_info->width * row_info->channels;
    }
}

/* Add filler channel if we have RGB color */
void png_do_read_filler(png_row_infop row_info, png_bytep row, png_uint_32 filler, png_uint_32 flags)
{
    png_uint_32 i;
    png_uint_32 row_width = row_info->width;

    png_byte hi_filler = (png_byte)((filler >> 8) & 0xff);
    png_byte lo_filler = (png_byte)(filler & 0xff);

    if (row_info->color_type == PNG_COLOR_TYPE_GRAY) {
        if (row_info->bit_depth == 8) {
            /* This changes the data from G to GX */
            if (flags & PNG_FLAG_FILLER_AFTER) {
                png_bytep sp = row + (png_size_t)row_width;
                png_bytep dp = sp + (png_size_t)row_width;
                for (i = 1; i < row_width; i++) {
                    *(--dp) = lo_filler;
                    *(--dp) = *(--sp);
                }
                *(--dp) = lo_filler;
                row_info->channels = 2;
                row_info->pixel_depth = 16;
                row_info->rowbytes = row_width * 2;
            }
            /* This changes the data from G to XG */
            else {
                png_bytep sp = row + (png_size_t)row_width;
                png_bytep dp = sp + (png_size_t)row_width;
                for (i = 0; i < row_width; i++) {
                    *(--dp) = *(--sp);
                    *(--dp) = lo_filler;
                }
                row_info->channels = 2;
                row_info->pixel_depth = 16;
                row_info->rowbytes = row_width * 2;
            }
        } else if (row_info->bit_depth == 16) {
            /* This changes the data from GG to GGXX */
            if (flags & PNG_FLAG_FILLER_AFTER) {
                png_bytep sp = row + (png_size_t)row_width * 2;
                png_bytep dp = sp + (png_size_t)row_width * 2;
                for (i = 1; i < row_width; i++) {
                    *(--dp) = hi_filler;
                    *(--dp) = lo_filler;
                    *(--dp) = *(--sp);
                    *(--dp) = *(--sp);
                }
                *(--dp) = hi_filler;
                *(--dp) = lo_filler;
                row_info->channels = 2;
                row_info->pixel_depth = 32;
                row_info->rowbytes = row_width * 4;
            }
            /* This changes the data from GG to XXGG */
            else {
                png_bytep sp = row + (png_size_t)row_width * 2;
                png_bytep dp = sp + (png_size_t)row_width * 2;
                for (i = 0; i < row_width; i++) {
                    *(--dp) = *(--sp);
                    *(--dp) = *(--sp);
                    *(--dp) = hi_filler;
                    *(--dp) = lo_filler;
                }
                row_info->channels = 2;
                row_info->pixel_depth = 32;
                row_info->rowbytes = row_width * 4;
            }
        }
    } /* COLOR_TYPE == GRAY */
    else if (row_info->color_type == PNG_COLOR_TYPE_RGB) {
        if (row_info->bit_depth == 8) {
            /* This changes the data from RGB to RGBX */
            if (flags & PNG_FLAG_FILLER_AFTER) {
                png_bytep sp = row + (png_size_t)row_width * 3;
                png_bytep dp = sp + (png_size_t)row_width;
                for (i = 1; i < row_width; i++) {
                    *(--dp) = lo_filler;
                    *(--dp) = *(--sp);
                    *(--dp) = *(--sp);
                    *(--dp) = *(--sp);
                }
                *(--dp) = lo_filler;
                row_info->channels = 4;
                row_info->pixel_depth = 32;
                row_info->rowbytes = row_width * 4;
            }
            /* This changes the data from RGB to XRGB */
            else {
                png_bytep sp = row + (png_size_t)row_width * 3;
                png_bytep dp = sp + (png_size_t)row_width;
                for (i = 0; i < row_width; i++) {
                    *(--dp) = *(--sp);
                    *(--dp) = *(--sp);
                    *(--dp) = *(--sp);
                    *(--dp) = lo_filler;
                }
                row_info->channels = 4;
                row_info->pixel_depth = 32;
                row_info->rowbytes = row_width * 4;
            }
        } else if (row_info->bit_depth == 16) {
            /* This changes the data from RRGGBB to RRGGBBXX */
            if (flags & PNG_FLAG_FILLER_AFTER) {
                png_bytep sp = row + (png_size_t)row_width * 6;
                png_bytep dp = sp + (png_size_t)row_width * 2;
                for (i = 1; i < row_width; i++) {
                    *(--dp) = hi_filler;
                    *(--dp) = lo_filler;
                    *(--dp) = *(--sp);
                    *(--dp) = *(--sp);
                    *(--dp) = *(--sp);
                    *(--dp) = *(--sp);
                    *(--dp) = *(--sp);
                    *(--dp) = *(--sp);
                }
                *(--dp) = hi_filler;
                *(--dp) = lo_filler;
                row_info->channels = 4;
                row_info->pixel_depth = 64;
                row_info->rowbytes = row_width * 8;
            }
            /* This changes the data from RRGGBB to XXRRGGBB */
            else {
                png_bytep sp = row + (png_size_t)row_width * 6;
                png_bytep dp = sp + (png_size_t)row_width * 2;
                for (i = 0; i < row_width; i++) {
                    *(--dp) = *(--sp);
                    *(--dp) = *(--sp);
                    *(--dp) = *(--sp);
                    *(--dp) = *(--sp);
                    *(--dp) = *(--sp);
                    *(--dp) = *(--sp);
                    *(--dp) = hi_filler;
                    *(--dp) = lo_filler;
                }
                row_info->channels = 4;
                row_info->pixel_depth = 64;
                row_info->rowbytes = row_width * 8;
            }
        }
    } /* COLOR_TYPE == RGB */
}

/* Gamma correct the image, avoiding the alpha channel.  Make sure
 * you do this after you deal with the transparency issue on grayscale
 * or RGB images. If your bit depth is 8, use gamma_table, if it
 * is 16, use gamma_16_table and gamma_shift.  Build these with
 * build_gamma_table().
 */
void png_do_gamma(png_row_infop row_info, png_bytep row, png_bytep gamma_table, png_uint_16pp gamma_16_table,
                  int gamma_shift)
{
    png_bytep sp;
    png_uint_32 i;
    png_uint_32 row_width = row_info->width;

    if (((row_info->bit_depth <= 8 && gamma_table != NULL) ||
         (row_info->bit_depth == 16 && gamma_16_table != NULL))) {
        switch (row_info->color_type) {
        case PNG_COLOR_TYPE_RGB: {
            if (row_info->bit_depth == 8) {
                sp = row;
                for (i = 0; i < row_width; i++) {
                    *sp = gamma_table[*sp];
                    sp++;
                    *sp = gamma_table[*sp];
                    sp++;
                    *sp = gamma_table[*sp];
                    sp++;
                }
            } else /* if (row_info->bit_depth == 16) */
            {
                sp = row;
                for (i = 0; i < row_width; i++) {
                    png_uint_16 v;

                    v = gamma_16_table[*(sp + 1) >> gamma_shift][*sp];
                    *sp = (png_byte)((v >> 8) & 0xff);
                    *(sp + 1) = (png_byte)(v & 0xff);
                    sp += 2;
                    v = gamma_16_table[*(sp + 1) >> gamma_shift][*sp];
                    *sp = (png_byte)((v >> 8) & 0xff);
                    *(sp + 1) = (png_byte)(v & 0xff);
                    sp += 2;
                    v = gamma_16_table[*(sp + 1) >> gamma_shift][*sp];
                    *sp = (png_byte)((v >> 8) & 0xff);
                    *(sp + 1) = (png_byte)(v & 0xff);
                    sp += 2;
                }
            }
            break;
        }
        case PNG_COLOR_TYPE_RGB_ALPHA: {
            if (row_info->bit_depth == 8) {
                sp = row;
                for (i = 0; i < row_width; i++) {
                    *sp = gamma_table[*sp];
                    sp++;
                    *sp = gamma_table[*sp];
                    sp++;
                    *sp = gamma_table[*sp];
                    sp++;
                    sp++;
                }
            } else /* if (row_info->bit_depth == 16) */
            {
                sp = row;
                for (i = 0; i < row_width; i++) {
                    png_uint_16 v = gamma_16_table[*(sp + 1) >> gamma_shift][*sp];
                    *sp = (png_byte)((v >> 8) & 0xff);
                    *(sp + 1) = (png_byte)(v & 0xff);
                    sp += 2;
                    v = gamma_16_table[*(sp + 1) >> gamma_shift][*sp];
                    *sp = (png_byte)((v >> 8) & 0xff);
                    *(sp + 1) = (png_byte)(v & 0xff);
                    sp += 2;
                    v = gamma_16_table[*(sp + 1) >> gamma_shift][*sp];
                    *sp = (png_byte)((v >> 8) & 0xff);
                    *(sp + 1) = (png_byte)(v & 0xff);
                    sp += 4;
                }
            }
            break;
        }
        case PNG_COLOR_TYPE_GRAY_ALPHA: {
            if (row_info->bit_depth == 8) {
                sp = row;
                for (i = 0; i < row_width; i++) {
                    *sp = gamma_table[*sp];
                    sp += 2;
                }
            } else /* if (row_info->bit_depth == 16) */
            {
                sp = row;
                for (i = 0; i < row_width; i++) {
                    png_uint_16 v = gamma_16_table[*(sp + 1) >> gamma_shift][*sp];
                    *sp = (png_byte)((v >> 8) & 0xff);
                    *(sp + 1) = (png_byte)(v & 0xff);
                    sp += 4;
                }
            }
            break;
        }
        case PNG_COLOR_TYPE_GRAY: {
            if (row_info->bit_depth == 2) {
                sp = row;
                for (i = 0; i < row_width; i += 4) {
                    int a = *sp & 0xc0;
                    int b = *sp & 0x30;
                    int c = *sp & 0x0c;
                    int d = *sp & 0x03;

                    *sp = (png_byte)(((((int)gamma_table[a | (a >> 2) | (a >> 4) | (a >> 6)])) & 0xc0) |
                                     ((((int)gamma_table[(b << 2) | b | (b >> 2) | (b >> 4)]) >> 2) & 0x30) |
                                     ((((int)gamma_table[(c << 4) | (c << 2) | c | (c >> 2)]) >> 4) & 0x0c) |
                                     ((((int)gamma_table[(d << 6) | (d << 4) | (d << 2) | d]) >> 6)));
                    sp++;
                }
            }
            if (row_info->bit_depth == 4) {
                sp = row;
                for (i = 0; i < row_width; i += 2) {
                    int msb = *sp & 0xf0;
                    int lsb = *sp & 0x0f;

                    *sp = (png_byte)((((int)gamma_table[msb | (msb >> 4)]) & 0xf0) |
                                     (((int)gamma_table[(lsb << 4) | lsb]) >> 4));
                    sp++;
                }
            } else if (row_info->bit_depth == 8) {
                sp = row;
                for (i = 0; i < row_width; i++) {
                    *sp = gamma_table[*sp];
                    sp++;
                }
            } else if (row_info->bit_depth == 16) {
                sp = row;
                for (i = 0; i < row_width; i++) {
                    png_uint_16 v = gamma_16_table[*(sp + 1) >> gamma_shift][*sp];
                    *sp = (png_byte)((v >> 8) & 0xff);
                    *(sp + 1) = (png_byte)(v & 0xff);
                    sp += 2;
                }
            }
            break;
        }
        }
    }
}

/* Expands a palette row to an RGB or RGBA row depending
 * upon whether you supply trans and num_trans.
 */
void png_do_expand_palette(png_row_infop row_info, png_bytep row, png_colorp palette, png_bytep trans,
                           int num_trans)
{
    int shift, value;
    png_bytep sp, dp;
    png_uint_32 i;
    png_uint_32 row_width = row_info->width;

    if (row_info->color_type == PNG_COLOR_TYPE_PALETTE) {
        if (row_info->bit_depth < 8) {
            switch (row_info->bit_depth) {
            case 1: {
                sp = row + (png_size_t)((row_width - 1) >> 3);
                dp = row + (png_size_t)row_width - 1;
                shift = 7 - (int)((row_width + 7) & 7);
                for (i = 0; i < row_width; i++) {
                    if ((*sp >> shift) & 0x1)
                        *dp = 1;
                    else
                        *dp = 0;
                    if (shift == 7) {
                        shift = 0;
                        sp--;
                    } else
                        shift++;

                    dp--;
                }
                break;
            }
            case 2: {
                sp = row + (png_size_t)((row_width - 1) >> 2);
                dp = row + (png_size_t)row_width - 1;
                shift = (int)((3 - ((row_width + 3) & 3)) << 1);
                for (i = 0; i < row_width; i++) {
                    value = (*sp >> shift) & 0x3;
                    *dp = (png_byte)value;
                    if (shift == 6) {
                        shift = 0;
                        sp--;
                    } else
                        shift += 2;

                    dp--;
                }
                break;
            }
            case 4: {
                sp = row + (png_size_t)((row_width - 1) >> 1);
                dp = row + (png_size_t)row_width - 1;
                shift = (int)((row_width & 1) << 2);
                for (i = 0; i < row_width; i++) {
                    value = (*sp >> shift) & 0xf;
                    *dp = (png_byte)value;
                    if (shift == 4) {
                        shift = 0;
                        sp--;
                    } else
                        shift += 4;

                    dp--;
                }
                break;
            }
            }
            row_info->bit_depth = 8;
            row_info->pixel_depth = 8;
            row_info->rowbytes = row_width;
        }
        switch (row_info->bit_depth) {
        case 8: {
            if (trans != NULL) {
                sp = row + (png_size_t)row_width - 1;
                dp = row + (png_size_t)(row_width << 2) - 1;

                for (i = 0; i < row_width; i++) {
                    if ((int)(*sp) >= num_trans)
                        *dp-- = 0xff;
                    else
                        *dp-- = trans[*sp];
                    *dp-- = palette[*sp].blue;
                    *dp-- = palette[*sp].green;
                    *dp-- = palette[*sp].red;
                    sp--;
                }
                row_info->bit_depth = 8;
                row_info->pixel_depth = 32;
                row_info->rowbytes = row_width * 4;
                row_info->color_type = 6;
                row_info->channels = 4;
            } else {
                sp = row + (png_size_t)row_width - 1;
                dp = row + (png_size_t)(row_width * 3) - 1;

                for (i = 0; i < row_width; i++) {
                    *dp-- = palette[*sp].blue;
                    *dp-- = palette[*sp].green;
                    *dp-- = palette[*sp].red;
                    sp--;
                }
                row_info->bit_depth = 8;
                row_info->pixel_depth = 24;
                row_info->rowbytes = row_width * 3;
                row_info->color_type = 2;
                row_info->channels = 3;
            }
            break;
        }
        }
    }
}

/* If the bit depth < 8, it is expanded to 8.  Also, if the
 * transparency value is supplied, an alpha channel is built.
 */
void png_do_expand(png_row_infop row_info, png_bytep row, png_color_16p trans_value)
{
    int shift, value;
    png_bytep sp, dp;
    png_uint_32 i;
    png_uint_32 row_width = row_info->width;

    {
        if (row_info->color_type == PNG_COLOR_TYPE_GRAY) {
            png_uint_16 gray = (png_uint_16)(trans_value ? trans_value->gray : 0);

            if (row_info->bit_depth < 8) {
                switch (row_info->bit_depth) {
                case 1: {
                    gray = (png_uint_16)(gray * 0xff);
                    sp = row + (png_size_t)((row_width - 1) >> 3);
                    dp = row + (png_size_t)row_width - 1;
                    shift = 7 - (int)((row_width + 7) & 7);
                    for (i = 0; i < row_width; i++) {
                        if ((*sp >> shift) & 0x1)
                            *dp = 0xff;
                        else
                            *dp = 0;
                        if (shift == 7) {
                            shift = 0;
                            sp--;
                        } else
                            shift++;

                        dp--;
                    }
                    break;
                }
                case 2: {
                    gray = (png_uint_16)(gray * 0x55);
                    sp = row + (png_size_t)((row_width - 1) >> 2);
                    dp = row + (png_size_t)row_width - 1;
                    shift = (int)((3 - ((row_width + 3) & 3)) << 1);
                    for (i = 0; i < row_width; i++) {
                        value = (*sp >> shift) & 0x3;
                        *dp = (png_byte)(value | (value << 2) | (value << 4) | (value << 6));
                        if (shift == 6) {
                            shift = 0;
                            sp--;
                        } else
                            shift += 2;

                        dp--;
                    }
                    break;
                }
                case 4: {
                    gray = (png_uint_16)(gray * 0x11);
                    sp = row + (png_size_t)((row_width - 1) >> 1);
                    dp = row + (png_size_t)row_width - 1;
                    shift = (int)((1 - ((row_width + 1) & 1)) << 2);
                    for (i = 0; i < row_width; i++) {
                        value = (*sp >> shift) & 0xf;
                        *dp = (png_byte)(value | (value << 4));
                        if (shift == 4) {
                            shift = 0;
                            sp--;
                        } else
                            shift = 4;

                        dp--;
                    }
                    break;
                }
                }
                row_info->bit_depth = 8;
                row_info->pixel_depth = 8;
                row_info->rowbytes = row_width;
            }

            if (trans_value != NULL) {
                if (row_info->bit_depth == 8) {
                    sp = row + (png_size_t)row_width - 1;
                    dp = row + (png_size_t)(row_width << 1) - 1;
                    for (i = 0; i < row_width; i++) {
                        if (*sp == gray)
                            *dp-- = 0;
                        else
                            *dp-- = 0xff;
                        *dp-- = *sp--;
                    }
                } else if (row_info->bit_depth == 16) {
                    sp = row + row_info->rowbytes - 1;
                    dp = row + (row_info->rowbytes << 1) - 1;
                    for (i = 0; i < row_width; i++) {
                        if (((png_uint_16) * (sp) | ((png_uint_16) * (sp - 1) << 8)) == gray) {
                            *dp-- = 0;
                            *dp-- = 0;
                        } else {
                            *dp-- = 0xff;
                            *dp-- = 0xff;
                        }
                        *dp-- = *sp--;
                        *dp-- = *sp--;
                    }
                }
                row_info->color_type = PNG_COLOR_TYPE_GRAY_ALPHA;
                row_info->channels = 2;
                row_info->pixel_depth = (png_byte)(row_info->bit_depth << 1);
                row_info->rowbytes = ((row_width * row_info->pixel_depth) >> 3);
            }
        } else if (row_info->color_type == PNG_COLOR_TYPE_RGB && trans_value) {
            if (row_info->bit_depth == 8) {
                sp = row + (png_size_t)row_info->rowbytes - 1;
                dp = row + (png_size_t)(row_width << 2) - 1;
                for (i = 0; i < row_width; i++) {
                    if (*(sp - 2) == trans_value->red && *(sp - 1) == trans_value->green &&
                        *(sp - 0) == trans_value->blue)
                        *dp-- = 0;
                    else
                        *dp-- = 0xff;
                    *dp-- = *sp--;
                    *dp-- = *sp--;
                    *dp-- = *sp--;
                }
            } else if (row_info->bit_depth == 16) {
                sp = row + row_info->rowbytes - 1;
                dp = row + (png_size_t)(row_width << 3) - 1;
                for (i = 0; i < row_width; i++) {
                    if ((((png_uint_16) * (sp - 4) | ((png_uint_16) * (sp - 5) << 8)) == trans_value->red) &&
                        (((png_uint_16) * (sp - 2) | ((png_uint_16) * (sp - 3) << 8)) ==
                         trans_value->green) &&
                        (((png_uint_16) * (sp - 0) | ((png_uint_16) * (sp - 1) << 8)) == trans_value->blue)) {
                        *dp-- = 0;
                        *dp-- = 0;
                    } else {
                        *dp-- = 0xff;
                        *dp-- = 0xff;
                    }
                    *dp-- = *sp--;
                    *dp-- = *sp--;
                    *dp-- = *sp--;
                    *dp-- = *sp--;
                    *dp-- = *sp--;
                    *dp-- = *sp--;
                }
            }
            row_info->color_type = PNG_COLOR_TYPE_RGB_ALPHA;
            row_info->channels = 4;
            row_info->pixel_depth = (png_byte)(row_info->bit_depth << 2);
            row_info->rowbytes = ((row_width * row_info->pixel_depth) >> 3);
        }
    }
}

void png_do_dither(png_row_infop row_info, png_bytep row, png_bytep palette_lookup, png_bytep dither_lookup)
{
    png_bytep sp, dp;
    png_uint_32 i;
    png_uint_32 row_width = row_info->width;

    {
        if (row_info->color_type == PNG_COLOR_TYPE_RGB && palette_lookup && row_info->bit_depth == 8) {
            int r, g, b, p;
            sp = row;
            dp = row;
            for (i = 0; i < row_width; i++) {
                r = *sp++;
                g = *sp++;
                b = *sp++;

                /* this looks real messy, but the compiler will reduce
               it down to a reasonable formula.  For example, with
               5 bits per color, we get:
               p = (((r >> 3) & 0x1f) << 10) |
                  (((g >> 3) & 0x1f) << 5) |
                  ((b >> 3) & 0x1f);
               */
                p = (((r >> (8 - PNG_DITHER_RED_BITS)) & ((1 << PNG_DITHER_RED_BITS) - 1))
                     << (PNG_DITHER_GREEN_BITS + PNG_DITHER_BLUE_BITS)) |
                    (((g >> (8 - PNG_DITHER_GREEN_BITS)) & ((1 << PNG_DITHER_GREEN_BITS) - 1))
                     << (PNG_DITHER_BLUE_BITS)) |
                    ((b >> (8 - PNG_DITHER_BLUE_BITS)) & ((1 << PNG_DITHER_BLUE_BITS) - 1));

                *dp++ = palette_lookup[p];
            }
            row_info->color_type = PNG_COLOR_TYPE_PALETTE;
            row_info->channels = 1;
            row_info->pixel_depth = row_info->bit_depth;
            row_info->rowbytes = ((row_width * row_info->pixel_depth + 7) >> 3);
        } else if (row_info->color_type == PNG_COLOR_TYPE_RGB_ALPHA && palette_lookup != NULL &&
                   row_info->bit_depth == 8) {
            int r, g, b, p;
            sp = row;
            dp = row;
            for (i = 0; i < row_width; i++) {
                r = *sp++;
                g = *sp++;
                b = *sp++;
                sp++;

                p = (((r >> (8 - PNG_DITHER_RED_BITS)) & ((1 << PNG_DITHER_RED_BITS) - 1))
                     << (PNG_DITHER_GREEN_BITS + PNG_DITHER_BLUE_BITS)) |
                    (((g >> (8 - PNG_DITHER_GREEN_BITS)) & ((1 << PNG_DITHER_GREEN_BITS) - 1))
                     << (PNG_DITHER_BLUE_BITS)) |
                    ((b >> (8 - PNG_DITHER_BLUE_BITS)) & ((1 << PNG_DITHER_BLUE_BITS) - 1));

                *dp++ = palette_lookup[p];
            }
            row_info->color_type = PNG_COLOR_TYPE_PALETTE;
            row_info->channels = 1;
            row_info->pixel_depth = row_info->bit_depth;
            row_info->rowbytes = ((row_width * row_info->pixel_depth + 7) >> 3);
        } else if (row_info->color_type == PNG_COLOR_TYPE_PALETTE && dither_lookup &&
                   row_info->bit_depth == 8) {
            sp = row;
            for (i = 0; i < row_width; i++, sp++) {
                *sp = dither_lookup[*sp];
            }
        }
    }
}

/* The game's lbl_8315C21C (.data). */
static int png_gamma_shift[] = {0x10, 0x21, 0x42, 0x84, 0x110, 0x248, 0x550, 0xff0};

/* We build the 8- or 16-bit gamma tables here.  Note that for 16-bit
 * tables, we don't make a full table if we are reducing to 8-bit in
 * the future.  Note also how the gamma_16 tables are segmented so that
 * we don't need to allocate > 64K chunks for a full 16-bit table.
 */
void png_build_gamma_table(png_structp png_ptr)
{
    if (png_ptr->gamma != 0.0) {
        if (png_ptr->bit_depth <= 8) {
            int i;
            double g;

            if (png_ptr->screen_gamma > .000001)
                g = 1.0 / (png_ptr->gamma * png_ptr->screen_gamma);
            else
                g = 1.0;

            png_ptr->gamma_table = (png_bytep)png_malloc(png_ptr, (png_uint_32)256);

            for (i = 0; i < 256; i++) {
                png_ptr->gamma_table[i] = (png_byte)(pow((double)i / 255.0, g) * 255.0 + .5);
            }

        } else {
            double g;
            int i, j, shift, num;
            int sig_bit;
            png_uint_32 ig;

            if (png_ptr->color_type & PNG_COLOR_MASK_COLOR) {
                sig_bit = (int)png_ptr->sig_bit.red;
                if ((int)png_ptr->sig_bit.green > sig_bit)
                    sig_bit = png_ptr->sig_bit.green;
                if ((int)png_ptr->sig_bit.blue > sig_bit)
                    sig_bit = png_ptr->sig_bit.blue;
            } else {
                sig_bit = (int)png_ptr->sig_bit.gray;
            }

            if (sig_bit > 0)
                shift = 16 - sig_bit;
            else
                shift = 0;

            if (png_ptr->transformations & PNG_16_TO_8) {
                if (shift < (16 - PNG_MAX_GAMMA_8))
                    shift = (16 - PNG_MAX_GAMMA_8);
            }

            if (shift > 8)
                shift = 8;
            if (shift < 0)
                shift = 0;

            png_ptr->gamma_shift = (png_byte)shift;

            num = (1 << (8 - shift));

            if (png_ptr->screen_gamma > .000001)
                g = 1.0 / (png_ptr->gamma * png_ptr->screen_gamma);
            else
                g = 1.0;

            png_ptr->gamma_16_table =
                (png_uint_16pp)png_malloc(png_ptr, (png_uint_32)(num * sizeof(png_uint_16p)));

            if (png_ptr->transformations & (PNG_16_TO_8 | PNG_BACKGROUND)) {
                double fin, fout;
                png_uint_32 last, max;

                for (i = 0; i < num; i++) {
                    png_ptr->gamma_16_table[i] =
                        (png_uint_16p)png_malloc(png_ptr, (png_uint_32)(256 * sizeof(png_uint_16)));
                }

                g = 1.0 / g;
                last = 0;
                for (i = 0; i < 256; i++) {
                    fout = ((double)i + 0.5) / 256.0;
                    fin = pow(fout, g);
                    max = (png_uint_32)(fin * (double)((png_uint_32)num << 8));
                    while (last <= max) {
                        png_ptr->gamma_16_table[(int)(last & (0xff >> shift))][(int)(last >> (8 - shift))] =
                            (png_uint_16)((png_uint_16)i | ((png_uint_16)i << 8));
                        last++;
                    }
                }
                while (last < ((png_uint_32)num << 8)) {
                    png_ptr->gamma_16_table[(int)(last & (0xff >> shift))][(int)(last >> (8 - shift))] =
                        (png_uint_16)65535L;
                    last++;
                }
            } else {
                for (i = 0; i < num; i++) {
                    png_ptr->gamma_16_table[i] =
                        (png_uint_16p)png_malloc(png_ptr, (png_uint_32)(256 * sizeof(png_uint_16)));

                    ig = (((png_uint_32)i * (png_uint_32)png_gamma_shift[shift]) >> 4);
                    for (j = 0; j < 256; j++) {
                        png_ptr->gamma_16_table[i][j] =
                            (png_uint_16)(pow((double)(ig + ((png_uint_32)j << 8)) / 65535.0, g) * 65535.0 +
                                          .5);
                    }
                }
            }
        }
    }
}

/* Initialize everything needed for the read.  This includes modifying
 * the palette.
 */
void png_init_read_transformations(png_structp png_ptr)
{
    {
        int color_type = png_ptr->color_type;

        if (png_ptr->transformations & (PNG_GAMMA | PNG_RGB_TO_GRAY)) {
            png_build_gamma_table(png_ptr);
            if (color_type == PNG_COLOR_TYPE_PALETTE) {
                png_colorp palette = png_ptr->palette;
                int num_palette = png_ptr->num_palette;
                int i;

                for (i = 0; i < num_palette; i++) {
                    palette[i].red = png_ptr->gamma_table[palette[i].red];
                    palette[i].green = png_ptr->gamma_table[palette[i].green];
                    palette[i].blue = png_ptr->gamma_table[palette[i].blue];
                }
            }
        }

        if ((png_ptr->transformations & PNG_SHIFT) && color_type == PNG_COLOR_TYPE_PALETTE) {
            png_uint_16 i;
            png_uint_16 istop = png_ptr->num_palette;
            int sr = 8 - png_ptr->sig_bit.red;
            int sg = 8 - png_ptr->sig_bit.green;
            int sb = 8 - png_ptr->sig_bit.blue;

            if (sr < 0 || sr > 8)
                sr = 0;
            if (sg < 0 || sg > 8)
                sg = 0;
            if (sb < 0 || sb > 8)
                sb = 0;
            for (i = 0; i < istop; i++) {
                png_ptr->palette[i].red >>= sr;
                png_ptr->palette[i].green >>= sg;
                png_ptr->palette[i].blue >>= sb;
            }
        }
    }
}

/* Transform the row.  The order of transformations is significant,
 * and is very touchy.  If you add a transformation, take care to
 * decide how it fits in with the other transformations here.
 */
void png_do_read_transformations(png_structp png_ptr)
{
    if (png_ptr->row_buf == NULL) {
        png_error(png_ptr, "NULL row buffer");
    }

    if (png_ptr->transformations & PNG_EXPAND) {
        if (png_ptr->row_info.color_type == PNG_COLOR_TYPE_PALETTE) {
            png_do_expand_palette(&(png_ptr->row_info), png_ptr->row_buf + 1, png_ptr->palette,
                                  png_ptr->trans, png_ptr->num_trans);
        } else {
            if (png_ptr->num_trans)
                png_do_expand(&(png_ptr->row_info), png_ptr->row_buf + 1, &(png_ptr->trans_values));
            else
                png_do_expand(&(png_ptr->row_info), png_ptr->row_buf + 1, NULL);
        }
    }

    /*
From Andreas Dilger e-mail to png-implement, 26 March 1998:

  In most cases, the "simple transparency" should be done prior to doing
  gray-to-RGB, or you will have to test 3x as many bytes to check if a
  pixel is transparent.  You would also need to make sure that the
  transparency information is upgraded to RGB.

  To summarize, the current flow is:
  - Gray + simple transparency -> compare 1 or 2 gray bytes and composite
                                  with background "in place" if transparent,
                                  convert to RGB if necessary
  - Gray + alpha -> composite with gray background and remove alpha bytes,
                                  convert to RGB if necessary

  To support RGB backgrounds for gray images we need:
  - Gray + simple transparency -> convert to RGB + simple transparency, compare
                                  3 or 6 bytes and composite with background
                                  "in place" if transparent (3x compare/pixel
                                  compared to doing composite with gray bkgrnd)
  - Gray + alpha -> convert to RGB + alpha, composite with background and
                                  remove alpha bytes (3x float operations/pixel
                                  compared with composite on gray background)

  Greg's change will do this.  The reason it wasn't done before is for
  performance, as this increases the per-pixel operations.  If we would check
  in advance if the background was gray or RGB, and position the gray-to-RGB
  transform appropriately, then it would save a lot of work/time.
 */

    if ((png_ptr->transformations & PNG_GAMMA) && (png_ptr->color_type != PNG_COLOR_TYPE_PALETTE))
        png_do_gamma(&(png_ptr->row_info), png_ptr->row_buf + 1, png_ptr->gamma_table,
                     png_ptr->gamma_16_table, png_ptr->gamma_shift);

    if (png_ptr->transformations & PNG_16_TO_8)
        png_do_chop(&(png_ptr->row_info), png_ptr->row_buf + 1);

    if (png_ptr->transformations & PNG_DITHER) {
        png_do_dither((png_row_infop) & (png_ptr->row_info), png_ptr->row_buf + 1, png_ptr->palette_lookup,
                      png_ptr->dither_index);
        if (png_ptr->row_info.rowbytes == (png_uint_32)0)
            png_error(png_ptr, "png_do_dither returned rowbytes=0");
    }

    if (png_ptr->transformations & PNG_SHIFT)
        png_do_unshift(&(png_ptr->row_info), png_ptr->row_buf + 1, &(png_ptr->shift));

    if (png_ptr->transformations & PNG_PACK)
        png_do_unpack(&(png_ptr->row_info), png_ptr->row_buf + 1);

    if (png_ptr->transformations & PNG_BGR)
        png_do_bgr(&(png_ptr->row_info), png_ptr->row_buf + 1);

    if (png_ptr->transformations & PNG_FILLER)
        png_do_read_filler(&(png_ptr->row_info), png_ptr->row_buf + 1, (png_uint_32)png_ptr->filler,
                           png_ptr->flags);

    if (png_ptr->transformations & PNG_SWAP_BYTES)
        png_do_swap(&(png_ptr->row_info), png_ptr->row_buf + 1);
}
