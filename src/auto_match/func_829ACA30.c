/* IJG libjpeg 6b jdmarker.c get_dqt (open-source; licence in docs/licenses/), as built into
   D3DX's libjpeg (/O2). The upstream text, unchanged (the file's private declarations and this
   one function); JPEG_D3DX selects D3DX's build of the headers (boolean is int, see jpeglib.h). */
#define JPEG_D3DX
#define get_dqt fn_829ACA30
#define jpeg_alloc_quant_table fn_829B6D60
#define jpeg_natural_order lbl_820548B8

#define JPEG_INTERNALS
#include "jpeg-6b/jinclude.h"
#include "jpeg-6b/jpeglib.h"

typedef enum { /* JPEG marker codes */
    M_SOF0 = 0xc0,
    M_SOF1 = 0xc1,
    M_SOF2 = 0xc2,
    M_SOF3 = 0xc3,

    M_SOF5 = 0xc5,
    M_SOF6 = 0xc6,
    M_SOF7 = 0xc7,

    M_JPG = 0xc8,
    M_SOF9 = 0xc9,
    M_SOF10 = 0xca,
    M_SOF11 = 0xcb,

    M_SOF13 = 0xcd,
    M_SOF14 = 0xce,
    M_SOF15 = 0xcf,

    M_DHT = 0xc4,

    M_DAC = 0xcc,

    M_RST0 = 0xd0,
    M_RST1 = 0xd1,
    M_RST2 = 0xd2,
    M_RST3 = 0xd3,
    M_RST4 = 0xd4,
    M_RST5 = 0xd5,
    M_RST6 = 0xd6,
    M_RST7 = 0xd7,

    M_SOI = 0xd8,
    M_EOI = 0xd9,
    M_SOS = 0xda,
    M_DQT = 0xdb,
    M_DNL = 0xdc,
    M_DRI = 0xdd,
    M_DHP = 0xde,
    M_EXP = 0xdf,

    M_APP0 = 0xe0,
    M_APP1 = 0xe1,
    M_APP2 = 0xe2,
    M_APP3 = 0xe3,
    M_APP4 = 0xe4,
    M_APP5 = 0xe5,
    M_APP6 = 0xe6,
    M_APP7 = 0xe7,
    M_APP8 = 0xe8,
    M_APP9 = 0xe9,
    M_APP10 = 0xea,
    M_APP11 = 0xeb,
    M_APP12 = 0xec,
    M_APP13 = 0xed,
    M_APP14 = 0xee,
    M_APP15 = 0xef,

    M_JPG0 = 0xf0,
    M_JPG13 = 0xfd,
    M_COM = 0xfe,

    M_TEM = 0x01,

    M_ERROR = 0x100
} JPEG_MARKER;

/* Private state */

typedef struct {
    struct jpeg_marker_reader pub; /* public fields */

    /* Application-overridable marker processing methods */
    jpeg_marker_parser_method process_COM;
    jpeg_marker_parser_method process_APPn[16];

    /* Limit on marker data length to save for each marker type */
    unsigned int length_limit_COM;
    unsigned int length_limit_APPn[16];

    /* Status of COM/APPn marker saving */
    jpeg_saved_marker_ptr cur_marker; /* NULL if not processing a marker */
    unsigned int bytes_read;          /* data bytes read so far in marker */
    /* Note: cur_marker is not linked into marker_list until it's all read. */
} my_marker_reader;

typedef my_marker_reader *my_marker_ptr;

/*
 * Macros for fetching data from the data source module.
 *
 * At all times, cinfo->src->next_input_byte and ->bytes_in_buffer reflect
 * the current restart point; we update them only when we have reached a
 * suitable place to restart if a suspension occurs.
 */

/* Declare and initialize local copies of input pointer/count */
#define INPUT_VARS(cinfo)                                                                                    \
    struct jpeg_source_mgr *datasrc = (cinfo)->src;                                                          \
    const JOCTET *next_input_byte = datasrc->next_input_byte;                                                \
    size_t bytes_in_buffer = datasrc->bytes_in_buffer

/* Unload the local copies --- do this only at a restart boundary */
#define INPUT_SYNC(cinfo)                                                                                    \
    (datasrc->next_input_byte = next_input_byte, datasrc->bytes_in_buffer = bytes_in_buffer)

/* Reload the local copies --- used only in MAKE_BYTE_AVAIL */
#define INPUT_RELOAD(cinfo)                                                                                  \
    (next_input_byte = datasrc->next_input_byte, bytes_in_buffer = datasrc->bytes_in_buffer)

/* Internal macro for INPUT_BYTE and INPUT_2BYTES: make a byte available.
 * Note we do *not* do INPUT_SYNC before calling fill_input_buffer,
 * but we must reload the local copies after a successful fill.
 */
#define MAKE_BYTE_AVAIL(cinfo, action)                                                                       \
    if (bytes_in_buffer == 0) {                                                                              \
        if (!(*datasrc->fill_input_buffer)(cinfo)) {                                                         \
            action;                                                                                          \
        }                                                                                                    \
        INPUT_RELOAD(cinfo);                                                                                 \
    }

/* Read a byte into variable V.
 * If must suspend, take the specified action (typically "return FALSE").
 */
#define INPUT_BYTE(cinfo, V, action)                                                                         \
    MAKESTMT(MAKE_BYTE_AVAIL(cinfo, action); bytes_in_buffer--; V = GETJOCTET(*next_input_byte++);)

/* As above, but read two bytes interpreted as an unsigned 16-bit integer.
 * V should be declared unsigned int or perhaps INT32.
 */
#define INPUT_2BYTES(cinfo, V, action)                                                                       \
    MAKESTMT(MAKE_BYTE_AVAIL(cinfo, action); bytes_in_buffer--;                                              \
             V = ((unsigned int)GETJOCTET(*next_input_byte++)) << 8; MAKE_BYTE_AVAIL(cinfo, action);         \
             bytes_in_buffer--; V += GETJOCTET(*next_input_byte++);)

/*
 * Routines to process JPEG markers.
 *
 * Entry condition: JPEG marker itself has been read and its code saved
 *   in cinfo->unread_marker; input restart point is just after the marker.
 *
 * Exit: if return TRUE, have read and processed any parameters, and have
 *   updated the restart point to point after the parameters.
 *   If return FALSE, was forced to suspend before reaching end of
 *   marker parameters; restart point has not been moved.  Same routine
 *   will be called again after application supplies more input data.
 *
 * This approach to suspension assumes that all of a marker's parameters
 * can fit into a single input bufferload.  This should hold for "normal"
 * markers.  Some COM/APPn markers might have large parameter segments
 * that might not fit.  If we are simply dropping such a marker, we use
 * skip_input_data to get past it, and thereby put the problem on the
 * source manager's shoulders.  If we are saving the marker's contents
 * into memory, we use a slightly different convention: when forced to
 * suspend, the marker processor updates the restart point to the end of
 * what it's consumed (ie, the end of the buffer) before returning FALSE.
 * On resumption, cinfo->unread_marker still contains the marker code,
 * but the data source will point to the next chunk of marker data.
 * The marker processor must retain internal state to deal with this.
 *
 * Note that we don't bother to avoid duplicate trace messages if a
 * suspension occurs within marker parameters.  Other side effects
 * require more care.
 */

boolean get_dqt(j_decompress_ptr cinfo)
/* Process a DQT marker */
{
    INT32 length;
    int n, i, prec;
    unsigned int tmp;
    JQUANT_TBL *quant_ptr;
    INPUT_VARS(cinfo);

    INPUT_2BYTES(cinfo, length, return FALSE);
    length -= 2;

    while (length > 0) {
        INPUT_BYTE(cinfo, n, return FALSE);
        prec = n >> 4;
        n &= 0x0F;

        TRACEMS2(cinfo, 1, JTRC_DQT, n, prec);

        if (n >= NUM_QUANT_TBLS)
            ERREXIT1(cinfo, JERR_DQT_INDEX, n);

        if (cinfo->quant_tbl_ptrs[n] == NULL)
            cinfo->quant_tbl_ptrs[n] = jpeg_alloc_quant_table((j_common_ptr)cinfo);
        quant_ptr = cinfo->quant_tbl_ptrs[n];

        for (i = 0; i < DCTSIZE2; i++) {
            if (prec)
                INPUT_2BYTES(cinfo, tmp, return FALSE);
            else
                INPUT_BYTE(cinfo, tmp, return FALSE);
            /* We convert the zigzag-order table to natural array order. */
            quant_ptr->quantval[jpeg_natural_order[i]] = (UINT16)tmp;
        }

        if (cinfo->err->trace_level >= 2) {
            for (i = 0; i < DCTSIZE2; i += 8) {
                TRACEMS8(cinfo, 2, JTRC_QUANTVALS, quant_ptr->quantval[i], quant_ptr->quantval[i + 1],
                         quant_ptr->quantval[i + 2], quant_ptr->quantval[i + 3], quant_ptr->quantval[i + 4],
                         quant_ptr->quantval[i + 5], quant_ptr->quantval[i + 6], quant_ptr->quantval[i + 7]);
            }
        }

        length -= DCTSIZE2 + 1;
        if (prec)
            length -= DCTSIZE2;
    }

    if (length != 0)
        ERREXIT(cinfo, JERR_BAD_LENGTH);

    INPUT_SYNC(cinfo);
    return TRUE;
}
