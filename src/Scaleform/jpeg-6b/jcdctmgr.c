/* Corresponds to libjpeg 6b jcdctmgr.c start_pass_fdctmgr (open-source IJG libjpeg 6b): the upstream
 * function with the declarations it uses, preprocessed, symbols renamed to the game's. */
typedef unsigned char boolean;
typedef unsigned int size_t;
typedef unsigned char JSAMPLE;
typedef short JCOEF;
typedef unsigned char JOCTET;
typedef unsigned char UINT8;
typedef unsigned short UINT16;
typedef unsigned int JDIMENSION;
typedef JSAMPLE *JSAMPROW;
typedef JSAMPROW *JSAMPARRAY;
typedef JSAMPARRAY *JSAMPIMAGE;
typedef JCOEF JBLOCK[64];
typedef JBLOCK *JBLOCKROW;
typedef JBLOCKROW *JBLOCKARRAY;
typedef JCOEF *JCOEFPTR;

typedef struct {

    UINT16 quantval[64];

    boolean sent_table;
} JQUANT_TBL;

typedef struct {

    UINT8 bits[17];

    UINT8 huffval[256];

    boolean sent_table;
} JHUFF_TBL;

typedef struct {

    int component_id;
    int component_index;
    int h_samp_factor;
    int v_samp_factor;
    int quant_tbl_no;

    int dc_tbl_no;
    int ac_tbl_no;

    JDIMENSION width_in_blocks;
    JDIMENSION height_in_blocks;

    int DCT_scaled_size;

    JDIMENSION downsampled_width;
    JDIMENSION downsampled_height;

    boolean component_needed;

    int MCU_width;
    int MCU_height;
    int MCU_blocks;
    int MCU_sample_width;
    int last_col_width;
    int last_row_height;

    JQUANT_TBL *quant_table;

    void *dct_table;
} jpeg_component_info;

typedef struct {
    int comps_in_scan;
    int component_index[4];
    int Ss, Se;
    int Ah, Al;
} jpeg_scan_info;

typedef enum {
    JCS_UNKNOWN,
    JCS_GRAYSCALE,
    JCS_RGB,
    JCS_YCbCr,
    JCS_CMYK,
    JCS_YCCK
} J_COLOR_SPACE;

typedef enum {
    JDCT_ISLOW,
    JDCT_IFAST,
    JDCT_FLOAT
} J_DCT_METHOD;

struct jpeg_common_struct {
    struct jpeg_error_mgr *err;
    struct jpeg_memory_mgr *mem;
    struct jpeg_progress_mgr *progress;
    void *client_data;
    boolean is_decompressor;
    int global_state;
};
typedef struct jpeg_common_struct *j_common_ptr;
typedef struct jpeg_compress_struct *j_compress_ptr;

struct jpeg_compress_struct {
    struct jpeg_error_mgr *err;
    struct jpeg_memory_mgr *mem;
    struct jpeg_progress_mgr *progress;
    void *client_data;
    boolean is_decompressor;
    int global_state;

    struct jpeg_destination_mgr *dest;

    JDIMENSION image_width;
    JDIMENSION image_height;
    int input_components;
    J_COLOR_SPACE in_color_space;

    double input_gamma;

    int data_precision;

    int num_components;
    J_COLOR_SPACE jpeg_color_space;

    jpeg_component_info *comp_info;

    JQUANT_TBL *quant_tbl_ptrs[4];

    JHUFF_TBL *dc_huff_tbl_ptrs[4];
    JHUFF_TBL *ac_huff_tbl_ptrs[4];

    UINT8 arith_dc_L[16];
    UINT8 arith_dc_U[16];
    UINT8 arith_ac_K[16];

    int num_scans;
    const jpeg_scan_info *scan_info;

    boolean raw_data_in;
    boolean arith_code;
    boolean optimize_coding;
    boolean CCIR601_sampling;
    int smoothing_factor;
    J_DCT_METHOD dct_method;

    unsigned int restart_interval;
    int restart_in_rows;

    boolean write_JFIF_header;
    UINT8 JFIF_major_version;
    UINT8 JFIF_minor_version;

    UINT8 density_unit;
    UINT16 X_density;
    UINT16 Y_density;
    boolean write_Adobe_marker;

    JDIMENSION next_scanline;

    boolean progressive_mode;
    int max_h_samp_factor;
    int max_v_samp_factor;

    JDIMENSION total_iMCU_rows;

    int comps_in_scan;
    jpeg_component_info *cur_comp_info[4];

    JDIMENSION MCUs_per_row;
    JDIMENSION MCU_rows_in_scan;

    int blocks_in_MCU;
    int MCU_membership[10];

    int Ss, Se, Ah, Al;

    struct jpeg_comp_master *master;
    struct jpeg_c_main_controller *main;
    struct jpeg_c_prep_controller *prep;
    struct jpeg_c_coef_controller *coef;
    struct jpeg_marker_writer *marker;
    struct jpeg_color_converter *cconvert;
    struct jpeg_downsampler *downsample;
    struct jpeg_forward_dct *fdct;
    struct jpeg_entropy_encoder *entropy;
    jpeg_scan_info *script_space;
    int script_space_size;
};

struct jpeg_error_mgr {

    void (*error_exit)(j_common_ptr cinfo);

    void (*emit_message)(j_common_ptr cinfo, int msg_level);

    void (*output_message)(j_common_ptr cinfo);

    void (*format_message)(j_common_ptr cinfo, char *buffer);

    void (*reset_error_mgr)(j_common_ptr cinfo);

    int msg_code;

    union {
        int i[8];
        char s[80];
    } msg_parm;

    int trace_level;

    long num_warnings;

    const char *const *jpeg_message_table;
    int last_jpeg_message;

    const char *const *addon_message_table;
    int first_addon_message;
    int last_addon_message;
};

struct jpeg_progress_mgr {
    void (*progress_monitor)(j_common_ptr cinfo);

    long pass_counter;
    long pass_limit;
    int completed_passes;
    int total_passes;
};

struct jpeg_destination_mgr {
    JOCTET *next_output_byte;
    size_t free_in_buffer;

    void (*init_destination)(j_compress_ptr cinfo);
    boolean (*empty_output_buffer)(j_compress_ptr cinfo);
    void (*term_destination)(j_compress_ptr cinfo);
};
typedef struct jvirt_sarray_control *jvirt_sarray_ptr;
typedef struct jvirt_barray_control *jvirt_barray_ptr;

struct jpeg_memory_mgr {

    void *(*alloc_small)(j_common_ptr cinfo, int pool_id, size_t sizeofobject);
    void *(*alloc_large)(j_common_ptr cinfo, int pool_id, size_t sizeofobject);
    JSAMPARRAY (*alloc_sarray)(j_common_ptr cinfo, int pool_id, JDIMENSION samplesperrow, JDIMENSION numrows);
    JBLOCKARRAY (*alloc_barray)(j_common_ptr cinfo, int pool_id, JDIMENSION blocksperrow, JDIMENSION numrows);
    jvirt_sarray_ptr (*request_virt_sarray)(j_common_ptr cinfo, int pool_id, boolean pre_zero,
                                            JDIMENSION samplesperrow, JDIMENSION numrows,
                                            JDIMENSION maxaccess);
    jvirt_barray_ptr (*request_virt_barray)(j_common_ptr cinfo, int pool_id, boolean pre_zero,
                                            JDIMENSION blocksperrow, JDIMENSION numrows,
                                            JDIMENSION maxaccess);
    void (*realize_virt_arrays)(j_common_ptr cinfo);
    JSAMPARRAY (*access_virt_sarray)(j_common_ptr cinfo, jvirt_sarray_ptr ptr, JDIMENSION start_row,
                                     JDIMENSION num_rows, boolean writable);
    JBLOCKARRAY (*access_virt_barray)(j_common_ptr cinfo, jvirt_barray_ptr ptr, JDIMENSION start_row,
                                      JDIMENSION num_rows, boolean writable);
    void (*free_pool)(j_common_ptr cinfo, int pool_id);
    void (*self_destruct)(j_common_ptr cinfo);

    long max_memory_to_use;

    long max_alloc_chunk;
};

typedef enum {
    JBUF_PASS_THRU,

    JBUF_SAVE_SOURCE,
    JBUF_CRANK_DEST,
    JBUF_SAVE_AND_PASS
} J_BUF_MODE;

struct jpeg_comp_master {
    void (*prepare_for_pass)(j_compress_ptr cinfo);
    void (*pass_startup)(j_compress_ptr cinfo);
    void (*finish_pass)(j_compress_ptr cinfo);

    boolean call_pass_startup;
    boolean is_last_pass;
};

struct jpeg_c_main_controller {
    void (*start_pass)(j_compress_ptr cinfo, J_BUF_MODE pass_mode);
    void (*process_data)(j_compress_ptr cinfo, JSAMPARRAY input_buf, JDIMENSION *in_row_ctr,
                         JDIMENSION in_rows_avail);
};

struct jpeg_c_prep_controller {
    void (*start_pass)(j_compress_ptr cinfo, J_BUF_MODE pass_mode);
    void (*pre_process_data)(j_compress_ptr cinfo, JSAMPARRAY input_buf, JDIMENSION *in_row_ctr,
                             JDIMENSION in_rows_avail, JSAMPIMAGE output_buf, JDIMENSION *out_row_group_ctr,
                             JDIMENSION out_row_groups_avail);
};

struct jpeg_c_coef_controller {
    void (*start_pass)(j_compress_ptr cinfo, J_BUF_MODE pass_mode);
    boolean (*compress_data)(j_compress_ptr cinfo, JSAMPIMAGE input_buf);
};

struct jpeg_color_converter {
    void (*start_pass)(j_compress_ptr cinfo);
    void (*color_convert)(j_compress_ptr cinfo, JSAMPARRAY input_buf, JSAMPIMAGE output_buf,
                          JDIMENSION output_row, int num_rows);
};

struct jpeg_downsampler {
    void (*start_pass)(j_compress_ptr cinfo);
    void (*downsample)(j_compress_ptr cinfo, JSAMPIMAGE input_buf, JDIMENSION in_row_index,
                       JSAMPIMAGE output_buf, JDIMENSION out_row_group_index);

    boolean need_context_rows;
};

struct jpeg_forward_dct {
    void (*start_pass)(j_compress_ptr cinfo);

    void (*forward_DCT)(j_compress_ptr cinfo, jpeg_component_info *compptr, JSAMPARRAY sample_data,
                        JBLOCKROW coef_blocks, JDIMENSION start_row, JDIMENSION start_col,
                        JDIMENSION num_blocks);
};

struct jpeg_entropy_encoder {
    void (*start_pass)(j_compress_ptr cinfo, boolean gather_statistics);
    boolean (*encode_mcu)(j_compress_ptr cinfo, JBLOCKROW *MCU_data);
    void (*finish_pass)(j_compress_ptr cinfo);
};

struct jpeg_marker_writer {
    void (*write_file_header)(j_compress_ptr cinfo);
    void (*write_frame_header)(j_compress_ptr cinfo);
    void (*write_scan_header)(j_compress_ptr cinfo);
    void (*write_file_trailer)(j_compress_ptr cinfo);
    void (*write_tables_only)(j_compress_ptr cinfo);

    void (*write_marker_header)(j_compress_ptr cinfo, int marker, unsigned int datalen);
    void (*write_marker_byte)(j_compress_ptr cinfo, int val);
};

typedef short INT16;
typedef long INT32;

typedef enum {

    JMSG_NOMESSAGE,

    JERR_ARITH_NOTIMPL,
    JERR_BAD_ALIGN_TYPE,
    JERR_BAD_ALLOC_CHUNK,
    JERR_BAD_BUFFER_MODE,
    JERR_BAD_COMPONENT_ID,
    JERR_BAD_DCT_COEF,
    JERR_BAD_DCTSIZE,
    JERR_BAD_HUFF_TABLE,
    JERR_BAD_IN_COLORSPACE,
    JERR_BAD_J_COLORSPACE,
    JERR_BAD_LENGTH,
    JERR_BAD_LIB_VERSION,
    JERR_BAD_MCU_SIZE,
    JERR_BAD_POOL_ID,
    JERR_BAD_PRECISION,
    JERR_BAD_PROGRESSION,
    JERR_BAD_PROG_SCRIPT,
    JERR_BAD_SAMPLING,
    JERR_BAD_SCAN_SCRIPT,
    JERR_BAD_STATE,
    JERR_BAD_STRUCT_SIZE,
    JERR_BAD_VIRTUAL_ACCESS,
    JERR_BUFFER_SIZE,
    JERR_CANT_SUSPEND,
    JERR_CCIR601_NOTIMPL,
    JERR_COMPONENT_COUNT,
    JERR_CONVERSION_NOTIMPL,
    JERR_DAC_INDEX,
    JERR_DAC_VALUE,
    JERR_DHT_INDEX,
    JERR_DQT_INDEX,
    JERR_EMPTY_IMAGE,
    JERR_EMS_READ,
    JERR_EMS_WRITE,
    JERR_EOI_EXPECTED,
    JERR_FILE_READ,
    JERR_FILE_WRITE,
    JERR_FRACT_SAMPLE_NOTIMPL,
    JERR_HUFF_CLEN_OVERFLOW,
    JERR_HUFF_MISSING_CODE,
    JERR_IMAGE_TOO_BIG,
    JERR_INPUT_EMPTY,
    JERR_INPUT_EOF,
    JERR_MISMATCHED_QUANT_TABLE,
    JERR_MISSING_DATA,
    JERR_MODE_CHANGE,
    JERR_NOTIMPL,
    JERR_NOT_COMPILED,
    JERR_NO_BACKING_STORE,
    JERR_NO_HUFF_TABLE,
    JERR_NO_IMAGE,
    JERR_NO_QUANT_TABLE,
    JERR_NO_SOI,
    JERR_OUT_OF_MEMORY,
    JERR_QUANT_COMPONENTS,
    JERR_QUANT_FEW_COLORS,
    JERR_QUANT_MANY_COLORS,
    JERR_SOF_DUPLICATE,
    JERR_SOF_NO_SOS,
    JERR_SOF_UNSUPPORTED,
    JERR_SOI_DUPLICATE,
    JERR_SOS_NO_SOF,
    JERR_TFILE_CREATE,
    JERR_TFILE_READ,
    JERR_TFILE_SEEK,
    JERR_TFILE_WRITE,
    JERR_TOO_LITTLE_DATA,
    JERR_UNKNOWN_MARKER,
    JERR_VIRTUAL_BUG,
    JERR_WIDTH_OVERFLOW,
    JERR_XMS_READ,
    JERR_XMS_WRITE,
    JMSG_COPYRIGHT,
    JMSG_VERSION,
    JTRC_16BIT_TABLES,
    JTRC_ADOBE,
    JTRC_APP0,
    JTRC_APP14,
    JTRC_DAC,
    JTRC_DHT,
    JTRC_DQT,
    JTRC_DRI,
    JTRC_EMS_CLOSE,
    JTRC_EMS_OPEN,
    JTRC_EOI,
    JTRC_HUFFBITS,
    JTRC_JFIF,
    JTRC_JFIF_BADTHUMBNAILSIZE,
    JTRC_JFIF_EXTENSION,
    JTRC_JFIF_THUMBNAIL,
    JTRC_MISC_MARKER,
    JTRC_PARMLESS_MARKER,
    JTRC_QUANTVALS,
    JTRC_QUANT_3_NCOLORS,
    JTRC_QUANT_NCOLORS,
    JTRC_QUANT_SELECTED,
    JTRC_RECOVERY_ACTION,
    JTRC_RST,
    JTRC_SMOOTH_NOTIMPL,
    JTRC_SOF,
    JTRC_SOF_COMPONENT,
    JTRC_SOI,
    JTRC_SOS,
    JTRC_SOS_COMPONENT,
    JTRC_SOS_PARAMS,
    JTRC_TFILE_CLOSE,
    JTRC_TFILE_OPEN,
    JTRC_THUMB_JPEG,
    JTRC_THUMB_PALETTE,
    JTRC_THUMB_RGB,
    JTRC_UNKNOWN_IDS,
    JTRC_XMS_CLOSE,
    JTRC_XMS_OPEN,
    JWRN_ADOBE_XFORM,
    JWRN_BOGUS_PROGRESSION,
    JWRN_EXTRANEOUS_DATA,
    JWRN_HIT_MARKER,
    JWRN_HUFF_BAD_CODE,
    JWRN_JFIF_MAJOR,
    JWRN_JPEG_EOF,
    JWRN_MUST_RESYNC,
    JWRN_NOT_SEQUENTIAL,
    JWRN_TOO_MUCH_DATA,

    JMSG_LASTMSGCODE
} J_MESSAGE_CODE;

typedef int DCTELEM;
typedef void (*forward_DCT_method_ptr)(DCTELEM *data);
typedef void (*float_DCT_method_ptr)(float *data);

typedef struct {
    struct jpeg_forward_dct pub;

    forward_DCT_method_ptr do_dct;

    DCTELEM *divisors[4];

    float_DCT_method_ptr do_float_dct;
    float *float_divisors[4];
} my_fdct_controller;

typedef my_fdct_controller *my_fdct_ptr;

/* @@ end of shared declarations */

/* @@ begin start_pass_fdctmgr */
void start_pass_fdctmgr(j_compress_ptr cinfo)
{
    my_fdct_ptr fdct = (my_fdct_ptr)cinfo->fdct;
    int ci, qtblno, i;
    jpeg_component_info *compptr;
    JQUANT_TBL *qtbl;
    DCTELEM *dtbl;

    for (ci = 0, compptr = cinfo->comp_info; ci < cinfo->num_components; ci++, compptr++) {
        qtblno = compptr->quant_tbl_no;

        if (qtblno < 0 || qtblno >= 4 || cinfo->quant_tbl_ptrs[qtblno] == ((void *)0))
            ((cinfo)->err->msg_code = (JERR_NO_QUANT_TABLE), (cinfo)->err->msg_parm.i[0] = (qtblno),
             (*(cinfo)->err->error_exit)((j_common_ptr)(cinfo)));
        qtbl = cinfo->quant_tbl_ptrs[qtblno];

        switch (cinfo->dct_method) {
        case JDCT_ISLOW:
            if (fdct->divisors[qtblno] == ((void *)0)) {
                fdct->divisors[qtblno] = (DCTELEM *)(*cinfo->mem->alloc_small)(
                    (j_common_ptr)cinfo, 1, 64 * ((size_t)sizeof(DCTELEM)));
            }
            dtbl = fdct->divisors[qtblno];
            for (i = 0; i < 64; i++) {
                dtbl[i] = ((DCTELEM)qtbl->quantval[i]) << 3;
            }
            break;
        case JDCT_IFAST: {
            extern const INT16 lbl_82017E38[64];

            if (fdct->divisors[qtblno] == ((void *)0)) {
                fdct->divisors[qtblno] = (DCTELEM *)(*cinfo->mem->alloc_small)(
                    (j_common_ptr)cinfo, 1, 64 * ((size_t)sizeof(DCTELEM)));
            }
            dtbl = fdct->divisors[qtblno];
            for (i = 0; i < 64; i++) {
                dtbl[i] = (DCTELEM)(((((INT32)qtbl->quantval[i]) * ((INT32)lbl_82017E38[i])) +
                                     (((INT32)1) << ((14 - 3) - 1))) >>
                                    (14 - 3));
            }
        } break;
        case JDCT_FLOAT: {
            float *fdtbl;
            int row, col;
            extern const double lbl_82017EB8[8];

            if (fdct->float_divisors[qtblno] == ((void *)0)) {
                fdct->float_divisors[qtblno] =
                    (float *)(*cinfo->mem->alloc_small)((j_common_ptr)cinfo, 1, 64 * ((size_t)sizeof(float)));
            }
            fdtbl = fdct->float_divisors[qtblno];
            i = 0;
            for (row = 0; row < 8; row++) {
                for (col = 0; col < 8; col++) {
                    fdtbl[i] =
                        (float)(1.0 /
                                (((double)qtbl->quantval[i] * lbl_82017EB8[row] * lbl_82017EB8[col] * 8.0)));
                    i++;
                }
            }
        } break;
        default:
            ((cinfo)->err->msg_code = (JERR_NOT_COMPILED),
             (*(cinfo)->err->error_exit)((j_common_ptr)(cinfo)));
            break;
        }
    }
}

/* @@ end start_pass_fdctmgr */

/* @@ begin forward_DCT */
void forward_DCT(j_compress_ptr cinfo, jpeg_component_info *compptr, JSAMPARRAY sample_data,
                 JBLOCKROW coef_blocks, JDIMENSION start_row, JDIMENSION start_col, JDIMENSION num_blocks)

{

    my_fdct_ptr fdct = (my_fdct_ptr)cinfo->fdct;
    forward_DCT_method_ptr do_dct = fdct->do_dct;
    DCTELEM *divisors = fdct->divisors[compptr->quant_tbl_no];
    DCTELEM workspace[64];
    JDIMENSION bi;

    sample_data += start_row;

    for (bi = 0; bi < num_blocks; bi++, start_col += 8) {

        {
            register DCTELEM *workspaceptr;
            register JSAMPROW elemptr;
            register int elemr;

            workspaceptr = workspace;
            for (elemr = 0; elemr < 8; elemr++) {
                elemptr = sample_data[elemr] + start_col;

                *workspaceptr++ = ((int)(*elemptr++)) - 128;
                *workspaceptr++ = ((int)(*elemptr++)) - 128;
                *workspaceptr++ = ((int)(*elemptr++)) - 128;
                *workspaceptr++ = ((int)(*elemptr++)) - 128;
                *workspaceptr++ = ((int)(*elemptr++)) - 128;
                *workspaceptr++ = ((int)(*elemptr++)) - 128;
                *workspaceptr++ = ((int)(*elemptr++)) - 128;
                *workspaceptr++ = ((int)(*elemptr++)) - 128;
            }
        }

        (*do_dct)(workspace);

        {
            register DCTELEM temp, qval;
            register int i;
            register JCOEFPTR output_ptr = coef_blocks[bi];

            for (i = 0; i < 64; i++) {
                qval = divisors[i];
                temp = workspace[i];

                if (temp < 0) {
                    temp = -temp;
                    temp += qval >> 1;
                    if (temp >= qval)
                        temp /= qval;
                    else
                        temp = 0;
                    temp = -temp;
                } else {
                    temp += qval >> 1;
                    if (temp >= qval)
                        temp /= qval;
                    else
                        temp = 0;
                }
                output_ptr[i] = (JCOEF)temp;
            }
        }
    }
}

/* @@ end forward_DCT */

/* @@ begin forward_DCT_float */
void forward_DCT_float(j_compress_ptr cinfo, jpeg_component_info *compptr, JSAMPARRAY sample_data,
                       JBLOCKROW coef_blocks, JDIMENSION start_row, JDIMENSION start_col,
                       JDIMENSION num_blocks)
{
    my_fdct_ptr fdct = (my_fdct_ptr)cinfo->fdct;
    float_DCT_method_ptr do_dct = fdct->do_float_dct;
    float *divisors = fdct->float_divisors[compptr->quant_tbl_no];
    float workspace[64];
    JDIMENSION bi;

    sample_data += start_row;

    for (bi = 0; bi < num_blocks; bi++, start_col += 8) {

        {
            register float *workspaceptr;
            register JSAMPROW elemptr;
            register int elemr;

            workspaceptr = workspace;
            for (elemr = 0; elemr < 8; elemr++) {
                elemptr = sample_data[elemr] + start_col;

                *workspaceptr++ = (float)(((int)(*elemptr++)) - 128);
                *workspaceptr++ = (float)(((int)(*elemptr++)) - 128);
                *workspaceptr++ = (float)(((int)(*elemptr++)) - 128);
                *workspaceptr++ = (float)(((int)(*elemptr++)) - 128);
                *workspaceptr++ = (float)(((int)(*elemptr++)) - 128);
                *workspaceptr++ = (float)(((int)(*elemptr++)) - 128);
                *workspaceptr++ = (float)(((int)(*elemptr++)) - 128);
                *workspaceptr++ = (float)(((int)(*elemptr++)) - 128);
            }
        }

        (*do_dct)(workspace);

        {
            register float temp;
            register int i;
            register JCOEFPTR output_ptr = coef_blocks[bi];

            for (i = 0; i < 64; i++) {

                temp = workspace[i] * divisors[i];

                output_ptr[i] = (JCOEF)((int)(temp + (float)16384.5) - 16384);
            }
        }
    }
}

/* @@ end forward_DCT_float */

/* @@ begin jinit_forward_dct */
extern void jpeg_fdct_islow(DCTELEM *data);
extern void jpeg_fdct_ifast(DCTELEM *data);
extern void fn_827D1970(float *data);
void start_pass_fdctmgr(j_compress_ptr cinfo);
void forward_DCT_float(j_compress_ptr cinfo, jpeg_component_info *compptr, JSAMPARRAY sample_data,
                       JBLOCKROW coef_blocks, JDIMENSION start_row, JDIMENSION start_col,
                       JDIMENSION num_blocks);

extern void forward_DCT(j_compress_ptr cinfo, jpeg_component_info *compptr, JSAMPARRAY sample_data,
                        JBLOCKROW coef_blocks, JDIMENSION start_row, JDIMENSION start_col,
                        JDIMENSION num_blocks);

void jinit_forward_dct(j_compress_ptr cinfo)
{
    my_fdct_ptr fdct;
    int i;

    fdct =
        (my_fdct_ptr)(*cinfo->mem->alloc_small)((j_common_ptr)cinfo, 1, ((size_t)sizeof(my_fdct_controller)));
    cinfo->fdct = (struct jpeg_forward_dct *)fdct;
    fdct->pub.start_pass = start_pass_fdctmgr;

    switch (cinfo->dct_method) {

    case JDCT_ISLOW:
        fdct->pub.forward_DCT = forward_DCT;
        fdct->do_dct = jpeg_fdct_islow;
        break;

    case JDCT_IFAST:
        fdct->pub.forward_DCT = forward_DCT;
        fdct->do_dct = jpeg_fdct_ifast;
        break;

    case JDCT_FLOAT:
        fdct->pub.forward_DCT = forward_DCT_float;
        fdct->do_float_dct = fn_827D1970;
        break;
    default:
        ((cinfo)->err->msg_code = (JERR_NOT_COMPILED), (*(cinfo)->err->error_exit)((j_common_ptr)(cinfo)));
        break;
    }

    for (i = 0; i < 4; i++) {
        fdct->divisors[i] = ((void *)0);

        fdct->float_divisors[i] = ((void *)0);
    }
}

/* @@ end jinit_forward_dct */
