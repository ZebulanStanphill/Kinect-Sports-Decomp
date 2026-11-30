/* Adapted from IJG libjpeg 6b jdapimin.c.
 * Copyright (C) 1994-1998, Thomas G. Lane.
 * For conditions of distribution and use, see the accompanying IJG README.
 */

#include <stddef.h>
#include <stdio.h>
#define JPEG_INTERNALS
#include "jpeg-6b/jpeglib.h"

typedef struct Component_829AB4E8 {
    int id;
    char pad04[0x50];
} Component_829AB4E8;

typedef struct Decoder_829AB4E8 {
    struct jpeg_error_mgr *err;
    char pad04[0x20];
    int num_components;
    J_COLOR_SPACE jpeg_color_space;
    J_COLOR_SPACE out_color_space;
    unsigned int scale_num;
    unsigned int scale_denom;
    double output_gamma;
    int buffered_image;
    int raw_data_out;
    J_DCT_METHOD dct_method;
    int do_fancy_upsampling;
    int do_block_smoothing;
    int quantize_colors;
    J_DITHER_MODE dither_mode;
    int two_pass_quantize;
    int desired_number_of_colors;
    int enable_1pass_quant;
    int enable_external_quant;
    int enable_2pass_quant;
    char pad70[0x18];
    void *colormap;
    char pad8c[0x50];
    Component_829AB4E8 *comp_info;
    char pade0[0x3c];
    int saw_JFIF_marker;
    char pad120[8];
    int saw_Adobe_marker;
    unsigned char Adobe_transform;
} Decoder_829AB4E8;

void fn_829AB4E8(Decoder_829AB4E8 *cinfo)
{
    /* Guess the input colorspace, and set output colorspace accordingly. */
    /* (Wish JPEG committee had provided a real way to specify this...) */
    /* Note application may override our guesses. */
    switch (cinfo->num_components) {
    case 1:
        cinfo->jpeg_color_space = JCS_GRAYSCALE;
        cinfo->out_color_space = JCS_GRAYSCALE;
        break;

    case 3:
        if (cinfo->saw_JFIF_marker) {
            cinfo->jpeg_color_space = JCS_YCbCr; /* JFIF implies YCbCr */
        } else if (cinfo->saw_Adobe_marker) {
            switch (cinfo->Adobe_transform) {
            case 0:
                cinfo->jpeg_color_space = JCS_RGB;
                break;
            case 1:
                cinfo->jpeg_color_space = JCS_YCbCr;
                break;
            default:
                WARNMS1(cinfo, JWRN_ADOBE_XFORM, cinfo->Adobe_transform);
                cinfo->jpeg_color_space = JCS_YCbCr; /* assume it's YCbCr */
                break;
            }
        } else {
            /* Saw no special markers, try to guess from the component IDs */
            int cid0 = cinfo->comp_info[0].id;
            int cid1 = cinfo->comp_info[1].id;
            int cid2 = cinfo->comp_info[2].id;

            if (cid0 == 1 && cid1 == 2 && cid2 == 3)
                cinfo->jpeg_color_space = JCS_YCbCr; /* assume JFIF w/out marker */
            else if (cid0 == 82 && cid1 == 71 && cid2 == 66)
                cinfo->jpeg_color_space = JCS_RGB; /* ASCII 'R', 'G', 'B' */
            else {
                TRACEMS3(cinfo, 1, JTRC_UNKNOWN_IDS, cid0, cid1, cid2);
                cinfo->jpeg_color_space = JCS_YCbCr; /* assume it's YCbCr */
            }
        }
        /* Always guess RGB is proper output colorspace. */
        cinfo->out_color_space = JCS_RGB;
        break;

    case 4:
        if (cinfo->saw_Adobe_marker) {
            switch (cinfo->Adobe_transform) {
            case 0:
                cinfo->jpeg_color_space = JCS_CMYK;
                break;
            case 2:
                cinfo->jpeg_color_space = JCS_YCCK;
                break;
            default:
                WARNMS1(cinfo, JWRN_ADOBE_XFORM, cinfo->Adobe_transform);
                cinfo->jpeg_color_space = JCS_YCCK; /* assume it's YCCK */
                break;
            }
        } else {
            /* No special markers, assume straight CMYK. */
            cinfo->jpeg_color_space = JCS_CMYK;
        }
        cinfo->out_color_space = JCS_CMYK;
        break;

    default:
        cinfo->jpeg_color_space = JCS_UNKNOWN;
        cinfo->out_color_space = JCS_UNKNOWN;
        break;
    }

    /* Set defaults for other decompression parameters. */
    cinfo->scale_num = 1; /* 1:1 scaling */
    cinfo->scale_denom = 1;
    cinfo->output_gamma = 1.0;
    cinfo->buffered_image = FALSE;
    cinfo->raw_data_out = FALSE;
    cinfo->dct_method = JDCT_DEFAULT;
    cinfo->do_fancy_upsampling = TRUE;
    cinfo->do_block_smoothing = TRUE;
    cinfo->quantize_colors = FALSE;
    /* We set these in case application only sets quantize_colors. */
    cinfo->dither_mode = JDITHER_FS;
    cinfo->two_pass_quantize = FALSE;
    cinfo->desired_number_of_colors = 256;
    cinfo->colormap = NULL;
    /* Initialize for no mode change in buffered-image mode. */
    cinfo->enable_1pass_quant = FALSE;
    cinfo->enable_external_quant = FALSE;
    cinfo->enable_2pass_quant = FALSE;
}
