/* IJG libjpeg 6b jdcolor.c (open-source; licence in docs/licenses/): the upstream file as built
   into D3DX's libjpeg, the game's second libjpeg copy (/O2). Changes:
   - the include lines point at include/jpeg-6b/ and include/libc/; JPEG_D3DX selects D3DX's build of
     those headers (boolean is int, jpeg_decompress_struct has one more word, see jpeglib.h)
   - D3DX's CMYK and YCCK to RGB conversion: build_cmyk_rgb_table, cmyk_rgb_convert and ycck_rgb_convert
     (invented names), the tables in my_color_deconverter and the two cases in jinit_color_deconverter;
     start_pass_dcolor, which the linker folded with other empty functions, is only declared
   - the game's names (fn_ placeholders, and the d3dx_ prefix of this second copy: an invented naming
     scheme, see docs/licenses/README.md) mapped below */
#define JPEG_D3DX
#define build_cmyk_rgb_table fn_829BF650
#define build_ycc_rgb_table fn_829BF260
#define cmyk_rgb_convert fn_829BFAA0
#define gray_rgb_convert fn_829BF4F8
#define grayscale_convert fn_829BF4D8
#define jcopy_sample_rows d3dx_jcopy_sample_rows
#define jinit_color_deconverter fn_829BFDD0
#define null_convert fn_829BF450
#define start_pass_dcolor fn_82BA02A8
#define ycc_rgb_convert fn_829BF380
#define ycck_cmyk_convert fn_829BF560
#define ycck_rgb_convert fn_829BFC08

/*
 * jdcolor.c
 *
 * Copyright (C) 1991-1997, Thomas G. Lane.
 * This file is part of the Independent JPEG Group's software.
 * For conditions of distribution and use, see the accompanying README file.
 *
 * This file contains output colorspace conversion routines.
 */

#define JPEG_INTERNALS
#include "jpeg-6b/jinclude.h"
#include "jpeg-6b/jpeglib.h"

/* Private subobject */

typedef struct {
    struct jpeg_color_deconverter pub; /* public fields */

    /* Private state for YCC->RGB conversion */
    int *Cr_r_tab;                  /* => table for Cr to R conversion */
    int *Cb_b_tab;                  /* => table for Cb to B conversion */
    INT32 *Cr_g_tab;                /* => table for Cr to G conversion */
    INT32 *Cb_g_tab;                /* => table for Cb to G conversion */
    unsigned int *cmyk_rgb_tab[10]; /* D3DX: tables for CMYK to RGB conversion */
} my_color_deconverter;

typedef my_color_deconverter *my_cconvert_ptr;

/**************** YCbCr -> RGB conversion: most common case **************/

/*
 * YCbCr is defined per CCIR 601-1, except that Cb and Cr are
 * normalized to the range 0..MAXJSAMPLE rather than -0.5 .. 0.5.
 * The conversion equations to be implemented are therefore
 *	R = Y                + 1.40200 * Cr
 *	G = Y - 0.34414 * Cb - 0.71414 * Cr
 *	B = Y + 1.77200 * Cb
 * where Cb and Cr represent the incoming values less CENTERJSAMPLE.
 * (These numbers are derived from TIFF 6.0 section 21, dated 3-June-92.)
 *
 * To avoid floating-point arithmetic, we represent the fractional constants
 * as integers scaled up by 2^16 (about 4 digits precision); we have to divide
 * the products by 2^16, with appropriate rounding, to get the correct answer.
 * Notice that Y, being an integral input, does not contribute any fraction
 * so it need not participate in the rounding.
 *
 * For even more speed, we avoid doing any multiplications in the inner loop
 * by precalculating the constants times Cb and Cr for all possible values.
 * For 8-bit JSAMPLEs this is very reasonable (only 256 entries per table);
 * for 12-bit samples it is still acceptable.  It's not very reasonable for
 * 16-bit samples, but if you want lossless storage you shouldn't be changing
 * colorspace anyway.
 * The Cr=>R and Cb=>B values can be rounded to integers in advance; the
 * values for the G calculation are left scaled up, since we must add them
 * together before rounding.
 */

#define SCALEBITS 16 /* speediest right-shift on some machines */
#define ONE_HALF ((INT32)1 << (SCALEBITS - 1))
#define FIX(x) ((INT32)((x) * (1L << SCALEBITS) + 0.5))

/**************** Cases other than YCbCr -> RGB **************/

/*
 * Initialize tables for YCC->RGB colorspace conversion.
 */

LOCAL(void)

build_ycc_rgb_table(j_decompress_ptr cinfo)
{
    my_cconvert_ptr cconvert = (my_cconvert_ptr)cinfo->cconvert;
    int i;
    INT32 x;
    SHIFT_TEMPS

    cconvert->Cr_r_tab =
        (int *)(*cinfo->mem->alloc_small)((j_common_ptr)cinfo, JPOOL_IMAGE, (MAXJSAMPLE + 1) * SIZEOF(int));
    cconvert->Cb_b_tab =
        (int *)(*cinfo->mem->alloc_small)((j_common_ptr)cinfo, JPOOL_IMAGE, (MAXJSAMPLE + 1) * SIZEOF(int));
    cconvert->Cr_g_tab = (INT32 *)(*cinfo->mem->alloc_small)((j_common_ptr)cinfo, JPOOL_IMAGE,
                                                             (MAXJSAMPLE + 1) * SIZEOF(INT32));
    cconvert->Cb_g_tab = (INT32 *)(*cinfo->mem->alloc_small)((j_common_ptr)cinfo, JPOOL_IMAGE,
                                                             (MAXJSAMPLE + 1) * SIZEOF(INT32));

    for (i = 0, x = -CENTERJSAMPLE; i <= MAXJSAMPLE; i++, x++) {
        /* i is the actual input pixel value, in the range 0..MAXJSAMPLE */
        /* The Cb or Cr value we are thinking of is x = i - CENTERJSAMPLE */
        /* Cr=>R value is nearest int to 1.40200 * x */
        cconvert->Cr_r_tab[i] = (int)RIGHT_SHIFT(FIX(1.40200) * x + ONE_HALF, SCALEBITS);
        /* Cb=>B value is nearest int to 1.77200 * x */
        cconvert->Cb_b_tab[i] = (int)RIGHT_SHIFT(FIX(1.77200) * x + ONE_HALF, SCALEBITS);
        /* Cr=>G value is scaled-up -0.71414 * x */
        cconvert->Cr_g_tab[i] = (-FIX(0.71414)) * x;
        /* Cb=>G value is scaled-up -0.34414 * x */
        /* We also add in ONE_HALF so that need not do it in inner loop */
        cconvert->Cb_g_tab[i] = (-FIX(0.34414)) * x + ONE_HALF;
    }
}

/*
 * Convert some rows of samples to the output colorspace.
 *
 * Note that we change from noninterleaved, one-plane-per-component format
 * to interleaved-pixel format.  The output buffer is therefore three times
 * as wide as the input buffer.
 * A starting row offset is provided only for the input buffer.  The caller
 * can easily adjust the passed output_buf value to accommodate any row
 * offset required on that side.
 */

METHODDEF(void)

ycc_rgb_convert(j_decompress_ptr cinfo, JSAMPIMAGE input_buf, JDIMENSION input_row, JSAMPARRAY output_buf,
                int num_rows)
{
    my_cconvert_ptr cconvert = (my_cconvert_ptr)cinfo->cconvert;
    register int y, cb, cr;
    register JSAMPROW outptr;
    register JSAMPROW inptr0, inptr1, inptr2;
    register JDIMENSION col;
    JDIMENSION num_cols = cinfo->output_width;
    /* copy these pointers into registers if possible */
    register JSAMPLE *range_limit = cinfo->sample_range_limit;
    register int *Crrtab = cconvert->Cr_r_tab;
    register int *Cbbtab = cconvert->Cb_b_tab;
    register INT32 *Crgtab = cconvert->Cr_g_tab;
    register INT32 *Cbgtab = cconvert->Cb_g_tab;
    SHIFT_TEMPS

    while (--num_rows >= 0) {
        inptr0 = input_buf[0][input_row];
        inptr1 = input_buf[1][input_row];
        inptr2 = input_buf[2][input_row];
        input_row++;
        outptr = *output_buf++;
        for (col = 0; col < num_cols; col++) {
            y = GETJSAMPLE(inptr0[col]);
            cb = GETJSAMPLE(inptr1[col]);
            cr = GETJSAMPLE(inptr2[col]);
            /* Range-limiting is essential due to noise introduced by DCT losses. */
            outptr[RGB_RED] = range_limit[y + Crrtab[cr]];
            outptr[RGB_GREEN] = range_limit[y + ((int)RIGHT_SHIFT(Cbgtab[cb] + Crgtab[cr], SCALEBITS))];
            outptr[RGB_BLUE] = range_limit[y + Cbbtab[cb]];
            outptr += RGB_PIXELSIZE;
        }
    }
}

/*
 * Color conversion for no colorspace change: just copy the data,
 * converting from separate-planes to interleaved representation.
 */

METHODDEF(void)

null_convert(j_decompress_ptr cinfo, JSAMPIMAGE input_buf, JDIMENSION input_row, JSAMPARRAY output_buf,
             int num_rows)
{
    register JSAMPROW inptr, outptr;
    register JDIMENSION count;
    register int num_components = cinfo->num_components;
    JDIMENSION num_cols = cinfo->output_width;
    int ci;

    while (--num_rows >= 0) {
        for (ci = 0; ci < num_components; ci++) {
            inptr = input_buf[ci][input_row];
            outptr = output_buf[0] + ci;
            for (count = num_cols; count > 0; count--) {
                *outptr = *inptr++; /* needn't bother with GETJSAMPLE() here */
                outptr += num_components;
            }
        }
        input_row++;
        output_buf++;
    }
}

/*
 * Color conversion for grayscale: just copy the data.
 * This also works for YCbCr -> grayscale conversion, in which
 * we just copy the Y (luminance) component and ignore chrominance.
 */

METHODDEF(void)

grayscale_convert(j_decompress_ptr cinfo, JSAMPIMAGE input_buf, JDIMENSION input_row, JSAMPARRAY output_buf,
                  int num_rows)
{
    jcopy_sample_rows(input_buf[0], (int)input_row, output_buf, 0, num_rows, cinfo->output_width);
}

/*
 * Convert grayscale to RGB: just duplicate the graylevel three times.
 * This is provided to support applications that don't want to cope
 * with grayscale as a separate case.
 */

METHODDEF(void)

gray_rgb_convert(j_decompress_ptr cinfo, JSAMPIMAGE input_buf, JDIMENSION input_row, JSAMPARRAY output_buf,
                 int num_rows)
{
    register JSAMPROW inptr, outptr;
    register JDIMENSION col;
    JDIMENSION num_cols = cinfo->output_width;

    while (--num_rows >= 0) {
        inptr = input_buf[0][input_row++];
        outptr = *output_buf++;
        for (col = 0; col < num_cols; col++) {
            /* We can dispense with GETJSAMPLE() here */
            outptr[RGB_RED] = outptr[RGB_GREEN] = outptr[RGB_BLUE] = inptr[col];
            outptr += RGB_PIXELSIZE;
        }
    }
}

/*
 * Adobe-style YCCK->CMYK conversion.
 * We convert YCbCr to R=1-C, G=1-M, and B=1-Y using the same
 * conversion as above, while passing K (black) unchanged.
 * We assume build_ycc_rgb_table has been called.
 */

METHODDEF(void)

ycck_cmyk_convert(j_decompress_ptr cinfo, JSAMPIMAGE input_buf, JDIMENSION input_row, JSAMPARRAY output_buf,
                  int num_rows)
{
    my_cconvert_ptr cconvert = (my_cconvert_ptr)cinfo->cconvert;
    register int y, cb, cr;
    register JSAMPROW outptr;
    register JSAMPROW inptr0, inptr1, inptr2, inptr3;
    register JDIMENSION col;
    JDIMENSION num_cols = cinfo->output_width;
    /* copy these pointers into registers if possible */
    register JSAMPLE *range_limit = cinfo->sample_range_limit;
    register int *Crrtab = cconvert->Cr_r_tab;
    register int *Cbbtab = cconvert->Cb_b_tab;
    register INT32 *Crgtab = cconvert->Cr_g_tab;
    register INT32 *Cbgtab = cconvert->Cb_g_tab;
    SHIFT_TEMPS

    while (--num_rows >= 0) {
        inptr0 = input_buf[0][input_row];
        inptr1 = input_buf[1][input_row];
        inptr2 = input_buf[2][input_row];
        inptr3 = input_buf[3][input_row];
        input_row++;
        outptr = *output_buf++;
        for (col = 0; col < num_cols; col++) {
            y = GETJSAMPLE(inptr0[col]);
            cb = GETJSAMPLE(inptr1[col]);
            cr = GETJSAMPLE(inptr2[col]);
            /* Range-limiting is essential due to noise introduced by DCT losses. */
            outptr[0] = range_limit[MAXJSAMPLE - (y + Crrtab[cr])]; /* red */
            outptr[1] = range_limit[MAXJSAMPLE - (y +               /* green */
                                                  ((int)RIGHT_SHIFT(Cbgtab[cb] + Crgtab[cr], SCALEBITS)))];
            outptr[2] = range_limit[MAXJSAMPLE - (y + Cbbtab[cb])]; /* blue */
            /* K passes through unchanged */
            outptr[3] = inptr3[col]; /* don't need GETJSAMPLE here */
            outptr += 4;
        }
    }
}

/*
 * D3DX: initialize the tables for CMYK to RGB conversion (cmyk_rgb_convert, ycck_rgb_convert).
 * Each maps an inverted ink value 0..255 to a 16-bit fraction of full intensity.
 */

LOCAL(void)

build_cmyk_rgb_table(j_decompress_ptr cinfo)
{
    my_cconvert_ptr cconvert = (my_cconvert_ptr)cinfo->cconvert;
    int i;
    int value;

    cconvert->cmyk_rgb_tab[0] = (unsigned int *)(*cinfo->mem->alloc_small)((j_common_ptr)cinfo, JPOOL_IMAGE,
                                                                           256 * SIZEOF(unsigned int));
    cconvert->cmyk_rgb_tab[1] = (unsigned int *)(*cinfo->mem->alloc_small)((j_common_ptr)cinfo, JPOOL_IMAGE,
                                                                           256 * SIZEOF(unsigned int));
    cconvert->cmyk_rgb_tab[2] = (unsigned int *)(*cinfo->mem->alloc_small)((j_common_ptr)cinfo, JPOOL_IMAGE,
                                                                           256 * SIZEOF(unsigned int));
    cconvert->cmyk_rgb_tab[3] = (unsigned int *)(*cinfo->mem->alloc_small)((j_common_ptr)cinfo, JPOOL_IMAGE,
                                                                           256 * SIZEOF(unsigned int));
    cconvert->cmyk_rgb_tab[4] = (unsigned int *)(*cinfo->mem->alloc_small)((j_common_ptr)cinfo, JPOOL_IMAGE,
                                                                           256 * SIZEOF(unsigned int));
    cconvert->cmyk_rgb_tab[5] = (unsigned int *)(*cinfo->mem->alloc_small)((j_common_ptr)cinfo, JPOOL_IMAGE,
                                                                           256 * SIZEOF(unsigned int));
    cconvert->cmyk_rgb_tab[6] = (unsigned int *)(*cinfo->mem->alloc_small)((j_common_ptr)cinfo, JPOOL_IMAGE,
                                                                           256 * SIZEOF(unsigned int));
    cconvert->cmyk_rgb_tab[7] = (unsigned int *)(*cinfo->mem->alloc_small)((j_common_ptr)cinfo, JPOOL_IMAGE,
                                                                           256 * SIZEOF(unsigned int));
    cconvert->cmyk_rgb_tab[8] = (unsigned int *)(*cinfo->mem->alloc_small)((j_common_ptr)cinfo, JPOOL_IMAGE,
                                                                           256 * SIZEOF(unsigned int));
    cconvert->cmyk_rgb_tab[9] = (unsigned int *)(*cinfo->mem->alloc_small)((j_common_ptr)cinfo, JPOOL_IMAGE,
                                                                           256 * SIZEOF(unsigned int));

    for (i = 0; i <= MAXJSAMPLE; i++) {
        if (i < 192)
            value = 0xfe81 - i * 0xdf;
        else
            value = 0x57c0 - ((i - 192) * 0x57c0 + 31) / 63;
        cconvert->cmyk_rgb_tab[0][i] = value;

        if (i < 192)
            value = 0xfe81 - i * 0xce;
        else
            value = 0x6480 - ((i - 192) * 0x6480 + 31) / 63;
        cconvert->cmyk_rgb_tab[1][i] = value;
        cconvert->cmyk_rgb_tab[1][i] = cconvert->cmyk_rgb_tab[1][i] * 0x10101 >> 16;

        if (i < 192)
            value = 0xfe81 - i * 0x5e;
        else
            value = 0xb880 - ((i - 192) * 0x2019 + 31) / 63;
        cconvert->cmyk_rgb_tab[2][i] = value;
        cconvert->cmyk_rgb_tab[2][i] = cconvert->cmyk_rgb_tab[2][i] * 0x10101 >> 16;

        if (i < 192)
            value = 0xfe81;
        else
            value = 0xff00 - ((i - 192) * 0xbf4 + 31) / 63;
        cconvert->cmyk_rgb_tab[3][i] = value;
        cconvert->cmyk_rgb_tab[3][i] = cconvert->cmyk_rgb_tab[3][i] * 0x10101 >> 16;

        if (i < 192)
            value = 0xfe81 - i * 0x18;
        else
            value = 0xed00 - ((i - 192) * 0x1dd0 + 31) / 63;
        cconvert->cmyk_rgb_tab[4][i] = value;
        cconvert->cmyk_rgb_tab[4][i] = cconvert->cmyk_rgb_tab[4][i] * 0x10101 >> 16;

        if (i < 192)
            value = 0xfe81 - i * 0xba;
        else
            value = 0x7380 - ((i - 192) * 0x7380 + 31) / 63;
        cconvert->cmyk_rgb_tab[5][i] = value;
        cconvert->cmyk_rgb_tab[5][i] = cconvert->cmyk_rgb_tab[5][i] * 0x10101 >> 16;

        if (i < 192)
            value = 0xfe81 - i * 0x84;
        else
            value = 0x9c00 - ((i - 192) * 0x2c70 + 31) / 63;
        cconvert->cmyk_rgb_tab[6][i] = value;
        cconvert->cmyk_rgb_tab[6][i] = cconvert->cmyk_rgb_tab[6][i] * 0x10101 >> 16;

        if (i < 192)
            value = 0xfe81;
        else
            value = 0xff00;
        cconvert->cmyk_rgb_tab[7][i] = value;
        cconvert->cmyk_rgb_tab[7][i] = cconvert->cmyk_rgb_tab[7][i] * 0x10101 >> 16;

        if (i < 192)
            value = 0xfe81 - i * 7;
        else
            value = 0xf9c0 - ((i - 192) * 0x5b5 + 31) / 63;
        cconvert->cmyk_rgb_tab[8][i] = value;
        cconvert->cmyk_rgb_tab[8][i] = cconvert->cmyk_rgb_tab[8][i] * 0x10101 >> 16;

        if (i < 192)
            value = 0xfe81 - i * 0xab;
        else
            value = 0x7ec0 - ((i - 192) * 0x62dc + 31) / 63;
        cconvert->cmyk_rgb_tab[9][i] = value;
        cconvert->cmyk_rgb_tab[9][i] = cconvert->cmyk_rgb_tab[9][i] * 0x10101 >> 16;
    }
}

/*
 * D3DX: convert inverted CMYK (Adobe) to RGB through the CMYK tables.
 */

METHODDEF(void)

cmyk_rgb_convert(j_decompress_ptr cinfo, JSAMPIMAGE input_buf, JDIMENSION input_row, JSAMPARRAY output_buf,
                 int num_rows)
{
    my_cconvert_ptr cconvert = (my_cconvert_ptr)cinfo->cconvert;
    register JSAMPROW outptr;
    register JSAMPROW inptr0, inptr1, inptr2, inptr3;
    register JDIMENSION col;
    JDIMENSION num_cols = cinfo->output_width;
    register unsigned int *tab0 = cconvert->cmyk_rgb_tab[0];
    register unsigned int *tab1 = cconvert->cmyk_rgb_tab[1];
    register unsigned int *tab2 = cconvert->cmyk_rgb_tab[2];
    register unsigned int *tab3 = cconvert->cmyk_rgb_tab[3];
    register unsigned int *tab4 = cconvert->cmyk_rgb_tab[4];
    register unsigned int *tab5 = cconvert->cmyk_rgb_tab[5];
    register unsigned int *tab6 = cconvert->cmyk_rgb_tab[6];
    register unsigned int *tab7 = cconvert->cmyk_rgb_tab[7];
    register unsigned int *tab8 = cconvert->cmyk_rgb_tab[8];
    register unsigned int *tab9 = cconvert->cmyk_rgb_tab[9];
    int c, m, y, k;

    while (--num_rows >= 0) {
        inptr0 = input_buf[0][input_row];
        inptr1 = input_buf[1][input_row];
        inptr2 = input_buf[2][input_row];
        inptr3 = input_buf[3][input_row];
        input_row++;
        outptr = *output_buf++;
        for (col = 0; col < num_cols; col++) {
            c = MAXJSAMPLE - GETJSAMPLE(inptr0[col]);
            m = MAXJSAMPLE - GETJSAMPLE(inptr1[col]);
            y = MAXJSAMPLE - GETJSAMPLE(inptr2[col]);
            k = MAXJSAMPLE - GETJSAMPLE(inptr3[col]);
            outptr[RGB_RED] = (JSAMPLE)((((tab1[c] * tab0[k]) >> 16) * tab4[m] >> 16) * tab7[y] >> 24);
            outptr[RGB_GREEN] = (JSAMPLE)((((tab5[m] * tab0[k]) >> 16) * tab8[y] >> 16) * tab2[c] >> 24);
            outptr[RGB_BLUE] = (JSAMPLE)((((tab9[y] * tab0[k]) >> 16) * tab3[c] >> 16) * tab6[m] >> 24);
            outptr += RGB_PIXELSIZE;
        }
    }
}

/*
 * D3DX: convert YCCK to RGB: YCbCr to inverted CMY as in ycck_cmyk_convert,
 * then CMYK to RGB through the CMYK tables.
 */

METHODDEF(void)

ycck_rgb_convert(j_decompress_ptr cinfo, JSAMPIMAGE input_buf, JDIMENSION input_row, JSAMPARRAY output_buf,
                 int num_rows)
{
    my_cconvert_ptr cconvert = (my_cconvert_ptr)cinfo->cconvert;
    register int y, cb, cr, k;
    register int red, green, blue;
    register JSAMPROW outptr;
    register JSAMPROW inptr0, inptr1, inptr2, inptr3;
    register JDIMENSION col;
    JDIMENSION num_cols;
    /* copy these pointers into registers if possible */
    register JSAMPLE *range_limit = cinfo->sample_range_limit;
    register unsigned int *tab0 = cconvert->cmyk_rgb_tab[0];
    register unsigned int *tab1 = cconvert->cmyk_rgb_tab[1];
    register unsigned int *tab2 = cconvert->cmyk_rgb_tab[2];
    register unsigned int *tab3 = cconvert->cmyk_rgb_tab[3];
    register unsigned int *tab4 = cconvert->cmyk_rgb_tab[4];
    register unsigned int *tab5 = cconvert->cmyk_rgb_tab[5];
    register unsigned int *tab6 = cconvert->cmyk_rgb_tab[6];
    register unsigned int *tab7 = cconvert->cmyk_rgb_tab[7];
    register unsigned int *tab8 = cconvert->cmyk_rgb_tab[8];
    register unsigned int *tab9 = cconvert->cmyk_rgb_tab[9];
    register int *Crrtab = cconvert->Cr_r_tab;
    register int *Cbbtab = cconvert->Cb_b_tab;
    register INT32 *Crgtab = cconvert->Cr_g_tab;
    register INT32 *Cbgtab = cconvert->Cb_g_tab;
    SHIFT_TEMPS

    num_cols = cinfo->output_width;
    while (--num_rows >= 0) {
        inptr0 = input_buf[0][input_row];
        inptr1 = input_buf[1][input_row];
        inptr2 = input_buf[2][input_row];
        inptr3 = input_buf[3][input_row];
        input_row++;
        outptr = *output_buf++;
        for (col = 0; col < num_cols; col++) {
            y = GETJSAMPLE(inptr0[col]);
            cb = GETJSAMPLE(inptr1[col]);
            cr = GETJSAMPLE(inptr2[col]);
            red = range_limit[y + Crrtab[cr]];
            green = range_limit[y + ((int)RIGHT_SHIFT(Cbgtab[cb] + Crgtab[cr], SCALEBITS))];
            blue = range_limit[y + Cbbtab[cb]];
            k = MAXJSAMPLE - GETJSAMPLE(inptr3[col]);
            outptr[RGB_RED] =
                (JSAMPLE)((((tab1[red] * tab0[k]) >> 16) * tab4[green] >> 16) * tab7[blue] >> 24);
            outptr[RGB_GREEN] =
                (JSAMPLE)((((tab5[green] * tab0[k]) >> 16) * tab8[blue] >> 16) * tab2[red] >> 24);
            outptr[RGB_BLUE] =
                (JSAMPLE)((((tab9[blue] * tab0[k]) >> 16) * tab3[red] >> 16) * tab6[green] >> 24);
            outptr += RGB_PIXELSIZE;
        }
    }
}

/*
 * Empty method for start_pass.
 * D3DX: the game's linker folded it with other empty functions (fn_82BA02A8).
 */

EXTERN(void) start_pass_dcolor JPP((j_decompress_ptr cinfo));

/*
 * Module initialization routine for output colorspace conversion.
 */

GLOBAL(void)

jinit_color_deconverter(j_decompress_ptr cinfo)
{
    my_cconvert_ptr cconvert;
    int ci;

    cconvert = (my_cconvert_ptr)(*cinfo->mem->alloc_small)((j_common_ptr)cinfo, JPOOL_IMAGE,
                                                           SIZEOF(my_color_deconverter));
    cinfo->cconvert = (struct jpeg_color_deconverter *)cconvert;
    cconvert->pub.start_pass = start_pass_dcolor;

    /* Make sure num_components agrees with jpeg_color_space */
    switch (cinfo->jpeg_color_space) {
    case JCS_GRAYSCALE:
        if (cinfo->num_components != 1)
            ERREXIT(cinfo, JERR_BAD_J_COLORSPACE);
        break;

    case JCS_RGB:
    case JCS_YCbCr:
        if (cinfo->num_components != 3)
            ERREXIT(cinfo, JERR_BAD_J_COLORSPACE);
        break;

    case JCS_CMYK:
    case JCS_YCCK:
        if (cinfo->num_components != 4)
            ERREXIT(cinfo, JERR_BAD_J_COLORSPACE);
        break;

    default: /* JCS_UNKNOWN can be anything */
        if (cinfo->num_components < 1)
            ERREXIT(cinfo, JERR_BAD_J_COLORSPACE);
        break;
    }

    /* Set out_color_components and conversion method based on requested space.
   * Also clear the component_needed flags for any unused components,
   * so that earlier pipeline stages can avoid useless computation.
   */

    switch (cinfo->out_color_space) {
    case JCS_GRAYSCALE:
        cinfo->out_color_components = 1;
        if (cinfo->jpeg_color_space == JCS_GRAYSCALE || cinfo->jpeg_color_space == JCS_YCbCr) {
            cconvert->pub.color_convert = grayscale_convert;
            /* For color->grayscale conversion, only the Y (0) component is needed */
            for (ci = 1; ci < cinfo->num_components; ci++)
                cinfo->comp_info[ci].component_needed = FALSE;
        } else
            ERREXIT(cinfo, JERR_CONVERSION_NOTIMPL);
        break;

    case JCS_RGB:
        cinfo->out_color_components = RGB_PIXELSIZE;
        if (cinfo->jpeg_color_space == JCS_YCbCr) {
            cconvert->pub.color_convert = ycc_rgb_convert;
            build_ycc_rgb_table(cinfo);
        } else if (cinfo->jpeg_color_space == JCS_GRAYSCALE) {
            cconvert->pub.color_convert = gray_rgb_convert;
        } else if (cinfo->jpeg_color_space == JCS_RGB && RGB_PIXELSIZE == 3) {
            cconvert->pub.color_convert = null_convert;
        } else if (cinfo->jpeg_color_space == JCS_CMYK) { /* D3DX */
            cconvert->pub.color_convert = cmyk_rgb_convert;
            build_cmyk_rgb_table(cinfo);
        } else if (cinfo->jpeg_color_space == JCS_YCCK) { /* D3DX */
            cconvert->pub.color_convert = ycck_rgb_convert;
            build_ycc_rgb_table(cinfo);
            build_cmyk_rgb_table(cinfo);
        } else
            ERREXIT(cinfo, JERR_CONVERSION_NOTIMPL);
        break;

    case JCS_CMYK:
        cinfo->out_color_components = 4;
        if (cinfo->jpeg_color_space == JCS_YCCK) {
            cconvert->pub.color_convert = ycck_cmyk_convert;
            build_ycc_rgb_table(cinfo);
        } else if (cinfo->jpeg_color_space == JCS_CMYK) {
            cconvert->pub.color_convert = null_convert;
        } else
            ERREXIT(cinfo, JERR_CONVERSION_NOTIMPL);
        break;

    default:
        /* Permit null conversion to same output space */
        if (cinfo->out_color_space == cinfo->jpeg_color_space) {
            cinfo->out_color_components = cinfo->num_components;
            cconvert->pub.color_convert = null_convert;
        } else /* unsupported non-null conversion */
            ERREXIT(cinfo, JERR_CONVERSION_NOTIMPL);
        break;
    }

    if (cinfo->quantize_colors)
        cinfo->output_components = 1; /* single colormapped output component */
    else
        cinfo->output_components = cinfo->out_color_components;
}
