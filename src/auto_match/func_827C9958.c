#include <stddef.h>
#include <stdio.h>
#define JPEG_INTERNALS
#include "jpeg-6b/jpeglib.h"
#include "jpeg-6b/jdct.h"

typedef struct Controller_827C9958 {
    struct jpeg_inverse_dct pub;
    int currentMethod[MAX_COMPONENTS];
} Controller_827C9958;

extern const short lbl_82017E38[DCTSIZE2];
extern const double lbl_82017EB8[DCTSIZE];
extern void fn_827D10A0(j_decompress_ptr, jpeg_component_info *, JCOEFPTR, JSAMPARRAY, JDIMENSION);

void fn_827C9958(j_decompress_ptr cinfo)
{
    Controller_827C9958 *idct = (Controller_827C9958 *)cinfo->idct;
    jpeg_component_info *component;
    int method = 0;
    inverse_DCT_method_ptr routine = 0;
    int index;

    for (index = 0, component = cinfo->comp_info; index < cinfo->num_components; ++index, ++component) {
        const JQUANT_TBL *table;

        switch (component->DCT_scaled_size) {
        case 1:
            routine = jpeg_idct_1x1;
            method = JDCT_ISLOW;
            break;
        case 2:
            routine = jpeg_idct_2x2;
            method = JDCT_ISLOW;
            break;
        case 4:
            routine = jpeg_idct_4x4;
            method = JDCT_ISLOW;
            break;
        case DCTSIZE:
            switch (cinfo->dct_method) {
            case JDCT_ISLOW:
                routine = jpeg_idct_islow;
                method = JDCT_ISLOW;
                break;
            case JDCT_IFAST:
                method = JDCT_IFAST;
                routine = jpeg_idct_ifast;
                break;
            case JDCT_FLOAT:
                method = JDCT_FLOAT;
                routine = fn_827D10A0;
                break;
            default:
                ERREXIT(cinfo, JERR_NOT_COMPILED);
                break;
            }
            break;
        default:
            ERREXIT1(cinfo, JERR_BAD_DCTSIZE, component->DCT_scaled_size);
            break;
        }
        idct->pub.inverse_DCT[index] = routine;
        if (!component->component_needed || idct->currentMethod[index] == method) {
            continue;
        }
        table = component->quant_table;
        if (table == 0) {
            continue;
        }
        idct->currentMethod[index] = method;
        switch ((unsigned int)method) {
        case JDCT_ISLOW: {
            int *values = (int *)component->dct_table;
            int i;

            for (i = 0; i < DCTSIZE2; ++i) {
                values[i] = table->quantval[i];
            }
            break;
        }
        case JDCT_IFAST: {
            int *values = (int *)component->dct_table;
            int i;

            for (i = 0; i < DCTSIZE2; ++i) {
                values[i] = (table->quantval[i] * lbl_82017E38[i] + 0x800) >> 12;
            }
            break;
        }
        case JDCT_FLOAT: {
            float *values = (float *)component->dct_table;
            const unsigned short *quant = table->quantval;
            const double *row;
            const double *col;
            const double *scale = lbl_82017EB8;

            for (row = scale; (int)row < (int)(scale + DCTSIZE); ++row) {
                float *dst = values;
                const unsigned short *src = quant;
                int x;

                col = scale;
                values += DCTSIZE;
                quant += DCTSIZE;
                for (x = 0; x < DCTSIZE; ++x) {
                    *dst++ = (float)(((double)*src++ * *row) * *col++);
                }
            }
            break;
        }
        default:
            ERREXIT(cinfo, JERR_NOT_COMPILED);
            break;
        }
    }
}
