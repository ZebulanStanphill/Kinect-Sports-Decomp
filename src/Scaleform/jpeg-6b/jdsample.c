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
typedef struct jpeg_marker_struct *jpeg_saved_marker_ptr;

struct jpeg_marker_struct {
    jpeg_saved_marker_ptr next;
    UINT8 marker;
    unsigned int original_length;
    unsigned int data_length;
    JOCTET *data;
};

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

typedef enum {
    JDITHER_NONE,
    JDITHER_ORDERED,
    JDITHER_FS
} J_DITHER_MODE;

struct jpeg_common_struct {
    struct jpeg_error_mgr *err;
    struct jpeg_memory_mgr *mem;
    struct jpeg_progress_mgr *progress;
    void *client_data;
    boolean is_decompressor;
    int global_state;
};
typedef struct jpeg_common_struct *j_common_ptr;
typedef struct jpeg_decompress_struct *j_decompress_ptr;

struct jpeg_decompress_struct {
    struct jpeg_error_mgr *err;
    struct jpeg_memory_mgr *mem;
    struct jpeg_progress_mgr *progress;
    void *client_data;
    boolean is_decompressor;
    int global_state;

    struct jpeg_source_mgr *src;

    JDIMENSION image_width;
    JDIMENSION image_height;
    int num_components;
    J_COLOR_SPACE jpeg_color_space;

    J_COLOR_SPACE out_color_space;

    unsigned int scale_num, scale_denom;

    double output_gamma;

    boolean buffered_image;
    boolean raw_data_out;

    J_DCT_METHOD dct_method;
    boolean do_fancy_upsampling;
    boolean do_block_smoothing;

    boolean quantize_colors;

    J_DITHER_MODE dither_mode;
    boolean two_pass_quantize;
    int desired_number_of_colors;

    boolean enable_1pass_quant;
    boolean enable_external_quant;
    boolean enable_2pass_quant;

    JDIMENSION output_width;
    JDIMENSION output_height;
    int out_color_components;
    int output_components;

    int rec_outbuf_height;

    int actual_number_of_colors;
    JSAMPARRAY colormap;

    JDIMENSION output_scanline;

    int input_scan_number;
    JDIMENSION input_iMCU_row;

    int output_scan_number;
    JDIMENSION output_iMCU_row;

    int (*coef_bits)[64];

    JQUANT_TBL *quant_tbl_ptrs[4];

    JHUFF_TBL *dc_huff_tbl_ptrs[4];
    JHUFF_TBL *ac_huff_tbl_ptrs[4];

    int data_precision;

    jpeg_component_info *comp_info;

    boolean progressive_mode;
    boolean arith_code;

    UINT8 arith_dc_L[16];
    UINT8 arith_dc_U[16];
    UINT8 arith_ac_K[16];

    unsigned int restart_interval;

    boolean saw_JFIF_marker;

    UINT8 JFIF_major_version;
    UINT8 JFIF_minor_version;
    UINT8 density_unit;
    UINT16 X_density;
    UINT16 Y_density;
    boolean saw_Adobe_marker;
    UINT8 Adobe_transform;

    boolean CCIR601_sampling;

    jpeg_saved_marker_ptr marker_list;

    int max_h_samp_factor;
    int max_v_samp_factor;

    int min_DCT_scaled_size;

    JDIMENSION total_iMCU_rows;

    JSAMPLE *sample_range_limit;

    int comps_in_scan;
    jpeg_component_info *cur_comp_info[4];

    JDIMENSION MCUs_per_row;
    JDIMENSION MCU_rows_in_scan;

    int blocks_in_MCU;
    int MCU_membership[10];

    int Ss, Se, Ah, Al;

    int unread_marker;

    struct jpeg_decomp_master *master;
    struct jpeg_d_main_controller *main;
    struct jpeg_d_coef_controller *coef;
    struct jpeg_d_post_controller *post;
    struct jpeg_input_controller *inputctl;
    struct jpeg_marker_reader *marker;
    struct jpeg_entropy_decoder *entropy;
    struct jpeg_inverse_dct *idct;
    struct jpeg_upsampler *upsample;
    struct jpeg_color_deconverter *cconvert;
    struct jpeg_color_quantizer *cquantize;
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

struct jpeg_source_mgr {
    const JOCTET *next_input_byte;
    size_t bytes_in_buffer;

    void (*init_source)(j_decompress_ptr cinfo);
    boolean (*fill_input_buffer)(j_decompress_ptr cinfo);
    void (*skip_input_data)(j_decompress_ptr cinfo, long num_bytes);
    boolean (*resync_to_restart)(j_decompress_ptr cinfo, int desired);
    void (*term_source)(j_decompress_ptr cinfo);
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

typedef boolean (*jpeg_marker_parser_method)(j_decompress_ptr cinfo);

typedef enum {
    JBUF_PASS_THRU,

    JBUF_SAVE_SOURCE,
    JBUF_CRANK_DEST,
    JBUF_SAVE_AND_PASS
} J_BUF_MODE;

struct jpeg_decomp_master {
    void (*prepare_for_output_pass)(j_decompress_ptr cinfo);
    void (*finish_output_pass)(j_decompress_ptr cinfo);

    boolean is_dummy_pass;
};

struct jpeg_input_controller {
    int (*consume_input)(j_decompress_ptr cinfo);
    void (*reset_input_controller)(j_decompress_ptr cinfo);
    void (*start_input_pass)(j_decompress_ptr cinfo);
    void (*finish_input_pass)(j_decompress_ptr cinfo);

    boolean has_multiple_scans;
    boolean eoi_reached;
};

struct jpeg_d_main_controller {
    void (*start_pass)(j_decompress_ptr cinfo, J_BUF_MODE pass_mode);
    void (*process_data)(j_decompress_ptr cinfo, JSAMPARRAY output_buf, JDIMENSION *out_row_ctr,
                         JDIMENSION out_rows_avail);
};

struct jpeg_d_coef_controller {
    void (*start_input_pass)(j_decompress_ptr cinfo);
    int (*consume_data)(j_decompress_ptr cinfo);
    void (*start_output_pass)(j_decompress_ptr cinfo);
    int (*decompress_data)(j_decompress_ptr cinfo, JSAMPIMAGE output_buf);

    jvirt_barray_ptr *coef_arrays;
};

struct jpeg_d_post_controller {
    void (*start_pass)(j_decompress_ptr cinfo, J_BUF_MODE pass_mode);
    void (*post_process_data)(j_decompress_ptr cinfo, JSAMPIMAGE input_buf, JDIMENSION *in_row_group_ctr,
                              JDIMENSION in_row_groups_avail, JSAMPARRAY output_buf, JDIMENSION *out_row_ctr,
                              JDIMENSION out_rows_avail);
};

struct jpeg_marker_reader {
    void (*reset_marker_reader)(j_decompress_ptr cinfo);

    int (*read_markers)(j_decompress_ptr cinfo);

    jpeg_marker_parser_method read_restart_marker;

    boolean saw_SOI;
    boolean saw_SOF;
    int next_restart_num;
    unsigned int discarded_bytes;
};

struct jpeg_entropy_decoder {
    void (*start_pass)(j_decompress_ptr cinfo);
    boolean (*decode_mcu)(j_decompress_ptr cinfo, JBLOCKROW *MCU_data);

    boolean insufficient_data;
};

typedef void (*inverse_DCT_method_ptr)(j_decompress_ptr cinfo, jpeg_component_info *compptr,
                                       JCOEFPTR coef_block, JSAMPARRAY output_buf, JDIMENSION output_col);

struct jpeg_inverse_dct {
    void (*start_pass)(j_decompress_ptr cinfo);

    inverse_DCT_method_ptr inverse_DCT[10];
};

struct jpeg_upsampler {
    void (*start_pass)(j_decompress_ptr cinfo);
    void (*upsample)(j_decompress_ptr cinfo, JSAMPIMAGE input_buf, JDIMENSION *in_row_group_ctr,
                     JDIMENSION in_row_groups_avail, JSAMPARRAY output_buf, JDIMENSION *out_row_ctr,
                     JDIMENSION out_rows_avail);

    boolean need_context_rows;
};

struct jpeg_color_deconverter {
    void (*start_pass)(j_decompress_ptr cinfo);
    void (*color_convert)(j_decompress_ptr cinfo, JSAMPIMAGE input_buf, JDIMENSION input_row,
                          JSAMPARRAY output_buf, int num_rows);
};

struct jpeg_color_quantizer {
    void (*start_pass)(j_decompress_ptr cinfo, boolean is_pre_scan);
    void (*color_quantize)(j_decompress_ptr cinfo, JSAMPARRAY input_buf, JSAMPARRAY output_buf, int num_rows);
    void (*finish_pass)(j_decompress_ptr cinfo);
    void (*new_color_map)(j_decompress_ptr cinfo);
};

typedef void (*upsample1_ptr)(j_decompress_ptr cinfo, jpeg_component_info *compptr, JSAMPARRAY input_data,
                              JSAMPARRAY *output_data_ptr);

typedef struct {
    struct jpeg_upsampler pub;

    JSAMPARRAY color_buf[10];

    upsample1_ptr methods[10];

    int next_row_out;
    JDIMENSION rows_to_go;

    int rowgroup_height[10];

    UINT8 h_expand[10];
    UINT8 v_expand[10];
} my_upsampler;

typedef my_upsampler *my_upsample_ptr;
typedef void *JSAMPROW_T;

typedef struct {
    char data[0x54];
} CompInfo_827CA100;
typedef struct Cinfo_827CA100 Cinfo_827CA100;

typedef struct {
    char pub[0xc];
    void **color_buf[10];
    void (*methods[10])(Cinfo_827CA100 *, CompInfo_827CA100 *, void **, void ***);
    int next_row_out;
    unsigned rows_to_go;
    int rowgroup_height[10];
} Upsample_827CA100;

typedef struct {
    void (*start_pass)(Cinfo_827CA100 *);
    void (*color_convert)(Cinfo_827CA100 *, void ***, unsigned, void **, int);
} Cconvert_827CA100;

struct Cinfo_827CA100 {
    char pad0[0x24];
    int num_components;
    char pad1[0xc4 - 0x28];
    CompInfo_827CA100 *comp_info;
    char pad2[0x114 - 0xc8];
    int max_v_samp_factor;
    char pad3[0x1a0 - 0x118];
    Upsample_827CA100 *upsample;
    Cconvert_827CA100 *cconvert;
};

extern void jcopy_sample_rows(JSAMPARRAY input_array, int source_row, JSAMPARRAY output_array, int dest_row,
                              int num_rows, JDIMENSION num_cols);

typedef struct Decompress_827CA390 {
    char pad0[0x5c];
    unsigned int output_width;
    char pad60[0x114 - 0x60];
    int max_v_samp_factor;
} Decompress_827CA390;

#define GETJSAMPLE(value) ((int)(value))

typedef struct DecompressInfo_827CA500 {
    char pad[0x114];
    int max_v_samp_factor;
} DecompressInfo_827CA500;

typedef struct ComponentInfo_827CA500 {
    char pad[0x28];
    JDIMENSION downsampled_width;
} ComponentInfo_827CA500;

/* Corresponds to libjpeg 6b jdsample.c start_pass_upsample (open-source IJG libjpeg 6b). The upstream
 * function with the declarations it uses, preprocessed, symbols renamed to the game's. */
void start_pass_upsample(j_decompress_ptr cinfo)
{
    my_upsample_ptr upsample = (my_upsample_ptr)cinfo->upsample;

    upsample->next_row_out = cinfo->max_v_samp_factor;

    upsample->rows_to_go = cinfo->output_height;
}

void sep_upsample(Cinfo_827CA100 *cinfo, void ***input_buf, unsigned *in_row_group_ctr,
                  unsigned in_row_groups_avail, void **output_buf, unsigned *out_row_ctr,
                  unsigned out_rows_avail)
{
    Upsample_827CA100 *upsample = cinfo->upsample;
    int ci;
    CompInfo_827CA100 *compptr;
    unsigned num_rows;

    if (upsample->next_row_out >= cinfo->max_v_samp_factor) {
        for (ci = 0, compptr = cinfo->comp_info; ci < cinfo->num_components; ci++, compptr++) {
            (*upsample->methods[ci])(cinfo, compptr,
                                     input_buf[ci] + (*in_row_group_ctr * upsample->rowgroup_height[ci]),
                                     &upsample->color_buf[ci]);
        }
        upsample->next_row_out = 0;
    }
    num_rows = (unsigned)(cinfo->max_v_samp_factor - upsample->next_row_out);
    if (num_rows > upsample->rows_to_go)
        num_rows = upsample->rows_to_go;
    out_rows_avail -= *out_row_ctr;
    if (num_rows > out_rows_avail)
        num_rows = out_rows_avail;
    (*cinfo->cconvert->color_convert)(cinfo, upsample->color_buf, (unsigned)upsample->next_row_out,
                                      output_buf + *out_row_ctr, (int)num_rows);
    *out_row_ctr += num_rows;
    upsample->rows_to_go -= num_rows;
    upsample->next_row_out += num_rows;
    if (upsample->next_row_out >= cinfo->max_v_samp_factor)
        (*in_row_group_ctr)++;
}

void fn_827CA238(unsigned __int64 param_1, unsigned __int64 param_2, unsigned int param_3,
                 unsigned int *param_4)

{
    *param_4 = param_3;
    return;
}

void noop_upsample(int a, int b, int c, int *d)
{
    *d = 0;
}

/* Corresponds to libjpeg 6b jdsample.c int_upsample (open-source IJG libjpeg 6b). The upstream function with
 * the declarations it uses, preprocessed, symbols renamed to the game's. */
void int_upsample(j_decompress_ptr cinfo, jpeg_component_info *compptr, JSAMPARRAY input_data,
                  JSAMPARRAY *output_data_ptr)
{
    my_upsample_ptr upsample = (my_upsample_ptr)cinfo->upsample;
    JSAMPARRAY output_data = *output_data_ptr;
    register JSAMPROW inptr, outptr;
    register JSAMPLE invalue;
    register int h;
    JSAMPROW outend;
    int h_expand, v_expand;
    int inrow, outrow;

    h_expand = upsample->h_expand[compptr->component_index];
    v_expand = upsample->v_expand[compptr->component_index];

    inrow = outrow = 0;
    while (outrow < cinfo->max_v_samp_factor) {

        inptr = input_data[inrow];
        outptr = output_data[outrow];
        outend = outptr + cinfo->output_width;
        while (outptr < outend) {
            invalue = *inptr++;
            for (h = h_expand; h > 0; h--) {
                *outptr++ = invalue;
            }
        }

        if (v_expand > 1) {
            jcopy_sample_rows(output_data, outrow, output_data, outrow + 1, v_expand - 1,
                              cinfo->output_width);
        }
        inrow++;
        outrow += v_expand;
    }
}

/* Corresponds to libjpeg 6b jdsample.c h2v1_upsample (open-source IJG libjpeg 6b). The upstream function with
 * the declarations it uses, preprocessed, symbols renamed to the game's. */
void h2v1_upsample(j_decompress_ptr cinfo, jpeg_component_info *compptr, JSAMPARRAY input_data,
                   JSAMPARRAY *output_data_ptr)
{
    JSAMPARRAY output_data = *output_data_ptr;
    register JSAMPROW inptr, outptr;
    register JSAMPLE invalue;
    JSAMPROW outend;
    int inrow;

    for (inrow = 0; inrow < cinfo->max_v_samp_factor; inrow++) {
        inptr = input_data[inrow];
        outptr = output_data[inrow];
        outend = outptr + cinfo->output_width;
        while (outptr < outend) {
            invalue = *inptr++;
            *outptr++ = invalue;
            *outptr++ = invalue;
        }
    }
}

/* libjpeg jdsample.c h2v2_upsample (open-source IJG libjpeg). */
void h2v2_upsample(Decompress_827CA390 *cinfo, void *compptr, JSAMPARRAY input_data,
                   JSAMPARRAY *output_data_ptr)
{
    JSAMPARRAY output_data = *output_data_ptr;
    register JSAMPROW inptr, outptr;
    register JSAMPLE invalue;
    JSAMPROW outend;
    int inrow, outrow;

    inrow = outrow = 0;
    while (outrow < cinfo->max_v_samp_factor) {
        inptr = input_data[inrow];
        outptr = output_data[outrow];
        outend = outptr + cinfo->output_width;
        while (outptr < outend) {
            invalue = *inptr++;
            *outptr++ = invalue;
            *outptr++ = invalue;
        }
        jcopy_sample_rows(output_data, outrow, output_data, outrow + 1, 1, cinfo->output_width);
        inrow++;
        outrow += 2;
    }
}

/* Corresponds to libjpeg 6b jdsample.c h2v1_fancy_upsample (open-source IJG libjpeg 6b). The upstream
 * function with the declarations it uses, preprocessed, symbols renamed to the game's. */
void h2v1_fancy_upsample(j_decompress_ptr cinfo, jpeg_component_info *compptr, JSAMPARRAY input_data,
                         JSAMPARRAY *output_data_ptr)
{
    JSAMPARRAY output_data = *output_data_ptr;
    register JSAMPROW inptr, outptr;
    register int invalue;
    register JDIMENSION colctr;
    int inrow;

    for (inrow = 0; inrow < cinfo->max_v_samp_factor; inrow++) {
        inptr = input_data[inrow];
        outptr = output_data[inrow];

        invalue = ((int)(*inptr++));
        *outptr++ = (JSAMPLE)invalue;
        *outptr++ = (JSAMPLE)((invalue * 3 + ((int)(*inptr)) + 2) >> 2);

        for (colctr = compptr->downsampled_width - 2; colctr > 0; colctr--) {

            invalue = ((int)(*inptr++)) * 3;
            *outptr++ = (JSAMPLE)((invalue + ((int)(inptr[-2])) + 1) >> 2);
            *outptr++ = (JSAMPLE)((invalue + ((int)(*inptr)) + 2) >> 2);
        }

        invalue = ((int)(*inptr));
        *outptr++ = (JSAMPLE)((invalue * 3 + ((int)(inptr[-1])) + 1) >> 2);
        *outptr++ = (JSAMPLE)invalue;
    }
}

/* libjpeg jdsample.c h2v2_fancy_upsample (open-source IJG libjpeg). */
void h2v2_fancy_upsample(DecompressInfo_827CA500 *cinfo, ComponentInfo_827CA500 *compptr,
                         JSAMPARRAY input_data, JSAMPARRAY *output_data_ptr)
{
    JSAMPARRAY output_data = *output_data_ptr;
    register JSAMPROW inptr0, inptr1, outptr;
    register int thiscolsum, lastcolsum, nextcolsum;
    register JDIMENSION colctr;
    int inrow, outrow, v;

    inrow = outrow = 0;
    while (outrow < cinfo->max_v_samp_factor) {
        for (v = 0; v < 2; v++) {
            /* inptr0 points to nearest input row, inptr1 points to next nearest */
            inptr0 = input_data[inrow];
            if (v == 0)
                inptr1 = input_data[inrow - 1];
            else
                inptr1 = input_data[inrow + 1];
            outptr = output_data[outrow++];

            /* Special case for first column */
            thiscolsum = GETJSAMPLE(*inptr0++) * 3 + GETJSAMPLE(*inptr1++);
            nextcolsum = GETJSAMPLE(*inptr0++) * 3 + GETJSAMPLE(*inptr1++);
            *outptr++ = (JSAMPLE)((thiscolsum * 4 + 8) >> 4);
            *outptr++ = (JSAMPLE)((thiscolsum * 3 + nextcolsum + 7) >> 4);
            lastcolsum = thiscolsum;
            thiscolsum = nextcolsum;

            for (colctr = compptr->downsampled_width - 2; colctr > 0; colctr--) {
                nextcolsum = GETJSAMPLE(*inptr0++) * 3 + GETJSAMPLE(*inptr1++);
                *outptr++ = (JSAMPLE)((thiscolsum * 3 + lastcolsum + 8) >> 4);
                *outptr++ = (JSAMPLE)((thiscolsum * 3 + nextcolsum + 7) >> 4);
                lastcolsum = thiscolsum;
                thiscolsum = nextcolsum;
            }

            /* Special case for last column */
            *outptr++ = (JSAMPLE)((thiscolsum * 3 + lastcolsum + 8) >> 4);
            *outptr++ = (JSAMPLE)((thiscolsum * 4 + 7) >> 4);
        }
        inrow++;
    }
}

#define JERR_CCIR601_NOTIMPL 25
#define JERR_FRACT_SAMPLE_NOTIMPL 38
void
fn_827CA648 (j_decompress_ptr cinfo)
{
  my_upsample_ptr upsample;
  int ci;
  jpeg_component_info * compptr;
  boolean need_buffer, do_fancy;
  int h_in_group, v_in_group, h_out_group, v_out_group;

  upsample = (my_upsample_ptr)
    (*cinfo->mem->alloc_small) ((j_common_ptr) cinfo, 1,
				((size_t) sizeof(my_upsampler)));
  cinfo->upsample = (struct jpeg_upsampler *) upsample;
  upsample->pub.start_pass = start_pass_upsample;
  upsample->pub.upsample = sep_upsample;
  upsample->pub.need_context_rows = 0;

  if (cinfo->CCIR601_sampling)
    ((cinfo)->err->msg_code = (JERR_CCIR601_NOTIMPL), (*(cinfo)->err->error_exit) ((j_common_ptr) (cinfo)));

  do_fancy = (boolean) (cinfo->do_fancy_upsampling && cinfo->min_DCT_scaled_size > 1);

  for (ci = 0, compptr = cinfo->comp_info; ci < cinfo->num_components;
       ci++, compptr++) {
    h_in_group = (compptr->h_samp_factor * compptr->DCT_scaled_size) /
		 cinfo->min_DCT_scaled_size;
    v_in_group = (compptr->v_samp_factor * compptr->DCT_scaled_size) /
		 cinfo->min_DCT_scaled_size;
    h_out_group = cinfo->max_h_samp_factor;
    v_out_group = cinfo->max_v_samp_factor;
    upsample->rowgroup_height[ci] = v_in_group;
    need_buffer = 1;
    if (! compptr->component_needed) {
      upsample->methods[ci] = noop_upsample;
      need_buffer = 0;
    } else if (h_in_group == h_out_group && v_in_group == v_out_group) {
      upsample->methods[ci] = fn_827CA238;
      need_buffer = 0;
    } else if (h_in_group * 2 == h_out_group &&
	       v_in_group == v_out_group) {
      if (do_fancy && compptr->downsampled_width > 2)
	upsample->methods[ci] = h2v1_fancy_upsample;
      else
	upsample->methods[ci] = h2v1_upsample;
    } else if (h_in_group * 2 == h_out_group &&
	       v_in_group * 2 == v_out_group) {
      if (do_fancy && compptr->downsampled_width > 2) {
	upsample->methods[ci] = h2v2_fancy_upsample;
	upsample->pub.need_context_rows = 1;
      } else
	upsample->methods[ci] = h2v2_upsample;
    } else if ((h_out_group % h_in_group) == 0 &&
	       (v_out_group % v_in_group) == 0) {
      upsample->methods[ci] = int_upsample;
      upsample->h_expand[ci] = (UINT8) (h_out_group / h_in_group);
      upsample->v_expand[ci] = (UINT8) (v_out_group / v_in_group);
    } else
      ((cinfo)->err->msg_code = (JERR_FRACT_SAMPLE_NOTIMPL),
       (*(cinfo)->err->error_exit) ((j_common_ptr) (cinfo)));
    if (need_buffer) {
      upsample->color_buf[ci] = (*cinfo->mem->alloc_sarray)
	((j_common_ptr) cinfo, 1,
	 (JDIMENSION) jround_up((long) cinfo->output_width,
				(long) cinfo->max_h_samp_factor),
	 (JDIMENSION) cinfo->max_v_samp_factor);
    }
  }
}
