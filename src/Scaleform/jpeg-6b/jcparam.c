typedef unsigned char boolean;

struct jpeg_error_mgr_827BE778 {
    void (*error_exit)(void *cinfo);
    char pad[0x10];
    int msg_code;

    union {
        int i[8];
    } msg_parm;
};

typedef struct {
    unsigned short quantval[64];
    boolean sent_table;
} JQUANT_TBL_827BE778;

typedef struct {
    struct jpeg_error_mgr_827BE778 *err;
    char pad[0x10];
    int global_state;
    char pad2[0x48 - 0x18];
    JQUANT_TBL_827BE778 *quant_tbl_ptrs[4];
} jpeg_compress_struct;

extern JQUANT_TBL_827BE778 *jpeg_alloc_quant_table(void *cinfo);
#define ERREXIT1(cinfo, code, p1)                                                                            \
    ((cinfo)->err->msg_code = (code), (cinfo)->err->msg_parm.i[0] = (p1),                                    \
     (*(cinfo)->err->error_exit)((void *)(cinfo)))

typedef struct {
    unsigned short quantval[64];
    boolean sent_table;
} JQUANT_TBL_827BE8A0;

extern const unsigned int lbl_82017830[];
/* std_luminance_quant_tbl */
extern const unsigned int lbl_82017730[];
typedef struct jpeg_compress_struct *j_compress_ptr;
extern void *jpeg_alloc_huff_table();
extern void *memcpy(void *, const void *, unsigned int);

typedef struct jerr {
    void (*error_exit)(void *);
    int pad[4];
    int msg_code;
} jerr;

typedef struct {
    jerr *err;
} cinfo_t;

extern const unsigned char lbl_82017AC4[];
extern const unsigned char lbl_82017A00[];
extern const unsigned char lbl_82017A0C[];
extern const unsigned char lbl_82017A20[];
extern const unsigned char lbl_820179EC[];
extern const unsigned char val_dc_chrominance[];
extern const unsigned char lbl_82017930[];
extern const unsigned char lbl_82017948[];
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

void jpeg_add_quant_table(jpeg_compress_struct *cinfo, int which_tbl, const unsigned int *basic_table,
                          int scale_factor, boolean force_baseline)
{
    JQUANT_TBL_827BE778 **qtblptr;
    int i;
    long temp;

    if (cinfo->global_state != 100)
        ERREXIT1(cinfo, 20, cinfo->global_state);

    if (which_tbl < 0 || which_tbl >= 4)
        ERREXIT1(cinfo, 31, which_tbl);

    qtblptr = &cinfo->quant_tbl_ptrs[which_tbl];

    if (*qtblptr == 0)
        *qtblptr = jpeg_alloc_quant_table(cinfo);

    for (i = 0; i < 64; i++) {
        temp = ((long)basic_table[i] * scale_factor + 50L) / 100L;
        if (temp <= 0L)
            temp = 1L;
        if (temp > 32767L)
            temp = 32767L;
        if (force_baseline && temp > 255L)
            temp = 255L;
        (*qtblptr)->quantval[i] = (unsigned short)temp;
    }

    (*qtblptr)->sent_table = 0;
}

/* Corresponds to libjpeg 6b jcparam.c jpeg_set_linear_quality (open-source IJG libjpeg 6b). */
/* std_chrominance_quant_tbl */
void jpeg_set_linear_quality(jpeg_compress_struct *cinfo, int scale_factor, boolean force_baseline)
{
    jpeg_add_quant_table(cinfo, 0, lbl_82017830, scale_factor, force_baseline);
    jpeg_add_quant_table(cinfo, 1, lbl_82017730, scale_factor, force_baseline);
}

/* Corresponds to libjpeg 6b jcparam.c jpeg_quality_scaling (open-source IJG libjpeg 6b). The upstream
 * function with the declarations it uses, preprocessed, symbols renamed to the game's. */
int jpeg_quality_scaling(int quality)

{

    if (quality <= 0)
        quality = 1;
    if (quality > 100)
        quality = 100;

    if (quality < 50)
        quality = 5000 / quality;
    else
        quality = 200 - quality * 2;

    return quality;
}

static __forceinline int jpeg_quality_scaling_827BE938(int quality)
{
    if (quality <= 0)
        quality = 1;
    if (quality > 100)
        quality = 100;

    if (quality < 50)
        quality = 5000 / quality;
    else
        quality = 200 - quality * 2;

    return quality;
}

/* Corresponds to libjpeg 6b jcparam.c jpeg_set_quality (open-source IJG libjpeg 6b), with
 * jpeg_quality_scaling_827BE938 inlined. */
void jpeg_set_quality(j_compress_ptr cinfo, int quality, boolean force_baseline)
{
    quality = jpeg_quality_scaling_827BE938(quality);

    jpeg_set_linear_quality(cinfo, quality, force_baseline);
}

void add_huff_table(cinfo_t *cinfo, JHUFF_TBL **htblptr, const unsigned char *bits, const unsigned char *val)
{
    int nsymbols;
    int len;

    if (*htblptr == 0) {
        *htblptr = (JHUFF_TBL *)jpeg_alloc_huff_table(cinfo);
    }
    memcpy((*htblptr)->bits, bits, 17);
    nsymbols = 0;
    len = 1;
    do {
        nsymbols += bits[len];
        len++;
    } while (len <= 16);
    if (nsymbols < 1 || nsymbols > 256) {
        cinfo->err->msg_code = 8;
        (*cinfo->err->error_exit)(cinfo);
    }
    memcpy((*htblptr)->huffval, val, nsymbols);
    (*htblptr)->sent_table = 0;
}

/* Corresponds to libjpeg 6b jcparam.c std_huff_tables. The linker folded val_dc_chrominance into the
 * identical
 * val_dc_luminance (lbl_82017A00); a separate declaration keeps the compiler from reusing its address
 * (pool_aliases maps it back). */
void fn_827BEA30(cinfo_t *cinfo)
{
    char *p = (char *)cinfo;

    add_huff_table(cinfo, (JHUFF_TBL **)(p + 0x58), lbl_82017AC4, lbl_82017A00);
    add_huff_table(cinfo, (JHUFF_TBL **)(p + 0x68), lbl_82017A0C, lbl_82017A20);
    add_huff_table(cinfo, (JHUFF_TBL **)(p + 0x5c), lbl_820179EC, val_dc_chrominance);
    add_huff_table(cinfo, (JHUFF_TBL **)(p + 0x6c), lbl_82017930, lbl_82017948);
}

/* Corresponds to libjpeg 6b jcparam.c jpeg_set_colorspace (open-source IJG libjpeg 6b). The upstream function
 * with the declarations it uses, preprocessed, symbols renamed to the game's. */
void jpeg_set_colorspace(j_compress_ptr cinfo, J_COLOR_SPACE colorspace)
{
    jpeg_component_info *compptr;
    int ci;

    if (cinfo->global_state != 100)
        ((cinfo)->err->msg_code = (JERR_BAD_STATE), (cinfo)->err->msg_parm.i[0] = (cinfo->global_state),
         (*(cinfo)->err->error_exit)((j_common_ptr)(cinfo)));

    cinfo->jpeg_color_space = colorspace;

    cinfo->write_JFIF_header = 0;
    cinfo->write_Adobe_marker = 0;

    switch (colorspace) {
    case JCS_GRAYSCALE:
        cinfo->write_JFIF_header = 1;
        cinfo->num_components = 1;

        (compptr = &cinfo->comp_info[0], compptr->component_id = (1), compptr->h_samp_factor = (1),
         compptr->v_samp_factor = (1), compptr->quant_tbl_no = (0), compptr->dc_tbl_no = (0),
         compptr->ac_tbl_no = (0));
        break;
    case JCS_RGB:
        cinfo->write_Adobe_marker = 1;
        cinfo->num_components = 3;
        (compptr = &cinfo->comp_info[0], compptr->component_id = (0x52), compptr->h_samp_factor = (1),
         compptr->v_samp_factor = (1), compptr->quant_tbl_no = (0), compptr->dc_tbl_no = (0),
         compptr->ac_tbl_no = (0));
        (compptr = &cinfo->comp_info[1], compptr->component_id = (0x47), compptr->h_samp_factor = (1),
         compptr->v_samp_factor = (1), compptr->quant_tbl_no = (0), compptr->dc_tbl_no = (0),
         compptr->ac_tbl_no = (0));
        (compptr = &cinfo->comp_info[2], compptr->component_id = (0x42), compptr->h_samp_factor = (1),
         compptr->v_samp_factor = (1), compptr->quant_tbl_no = (0), compptr->dc_tbl_no = (0),
         compptr->ac_tbl_no = (0));
        break;
    case JCS_YCbCr:
        cinfo->write_JFIF_header = 1;
        cinfo->num_components = 3;

        (compptr = &cinfo->comp_info[0], compptr->component_id = (1), compptr->h_samp_factor = (2),
         compptr->v_samp_factor = (2), compptr->quant_tbl_no = (0), compptr->dc_tbl_no = (0),
         compptr->ac_tbl_no = (0));
        (compptr = &cinfo->comp_info[1], compptr->component_id = (2), compptr->h_samp_factor = (1),
         compptr->v_samp_factor = (1), compptr->quant_tbl_no = (1), compptr->dc_tbl_no = (1),
         compptr->ac_tbl_no = (1));
        (compptr = &cinfo->comp_info[2], compptr->component_id = (3), compptr->h_samp_factor = (1),
         compptr->v_samp_factor = (1), compptr->quant_tbl_no = (1), compptr->dc_tbl_no = (1),
         compptr->ac_tbl_no = (1));
        break;
    case JCS_CMYK:
        cinfo->write_Adobe_marker = 1;
        cinfo->num_components = 4;
        (compptr = &cinfo->comp_info[0], compptr->component_id = (0x43), compptr->h_samp_factor = (1),
         compptr->v_samp_factor = (1), compptr->quant_tbl_no = (0), compptr->dc_tbl_no = (0),
         compptr->ac_tbl_no = (0));
        (compptr = &cinfo->comp_info[1], compptr->component_id = (0x4D), compptr->h_samp_factor = (1),
         compptr->v_samp_factor = (1), compptr->quant_tbl_no = (0), compptr->dc_tbl_no = (0),
         compptr->ac_tbl_no = (0));
        (compptr = &cinfo->comp_info[2], compptr->component_id = (0x59), compptr->h_samp_factor = (1),
         compptr->v_samp_factor = (1), compptr->quant_tbl_no = (0), compptr->dc_tbl_no = (0),
         compptr->ac_tbl_no = (0));
        (compptr = &cinfo->comp_info[3], compptr->component_id = (0x4B), compptr->h_samp_factor = (1),
         compptr->v_samp_factor = (1), compptr->quant_tbl_no = (0), compptr->dc_tbl_no = (0),
         compptr->ac_tbl_no = (0));
        break;
    case JCS_YCCK:
        cinfo->write_Adobe_marker = 1;
        cinfo->num_components = 4;
        (compptr = &cinfo->comp_info[0], compptr->component_id = (1), compptr->h_samp_factor = (2),
         compptr->v_samp_factor = (2), compptr->quant_tbl_no = (0), compptr->dc_tbl_no = (0),
         compptr->ac_tbl_no = (0));
        (compptr = &cinfo->comp_info[1], compptr->component_id = (2), compptr->h_samp_factor = (1),
         compptr->v_samp_factor = (1), compptr->quant_tbl_no = (1), compptr->dc_tbl_no = (1),
         compptr->ac_tbl_no = (1));
        (compptr = &cinfo->comp_info[2], compptr->component_id = (3), compptr->h_samp_factor = (1),
         compptr->v_samp_factor = (1), compptr->quant_tbl_no = (1), compptr->dc_tbl_no = (1),
         compptr->ac_tbl_no = (1));
        (compptr = &cinfo->comp_info[3], compptr->component_id = (4), compptr->h_samp_factor = (2),
         compptr->v_samp_factor = (2), compptr->quant_tbl_no = (0), compptr->dc_tbl_no = (0),
         compptr->ac_tbl_no = (0));
        break;
    case JCS_UNKNOWN:
        cinfo->num_components = cinfo->input_components;
        if (cinfo->num_components < 1 || cinfo->num_components > 10)
            ((cinfo)->err->msg_code = (JERR_COMPONENT_COUNT),
             (cinfo)->err->msg_parm.i[0] = (cinfo->num_components), (cinfo)->err->msg_parm.i[1] = (10),
             (*(cinfo)->err->error_exit)((j_common_ptr)(cinfo)));
        for (ci = 0; ci < cinfo->num_components; ci++) {
            (compptr = &cinfo->comp_info[ci], compptr->component_id = (ci), compptr->h_samp_factor = (1),
             compptr->v_samp_factor = (1), compptr->quant_tbl_no = (0), compptr->dc_tbl_no = (0),
             compptr->ac_tbl_no = (0));
        }
        break;
    default:
        ((cinfo)->err->msg_code = (JERR_BAD_J_COLORSPACE),
         (*(cinfo)->err->error_exit)((j_common_ptr)(cinfo)));
    }
}

/* Corresponds to libjpeg 6b jcparam.c fill_a_scan (open-source IJG libjpeg 6b). The upstream function with
 * the declarations it uses, preprocessed, symbols renamed to the game's. */
jpeg_scan_info *fill_a_scan(jpeg_scan_info *scanptr, int ci, int Ss, int Se, int Ah, int Al)

{
    scanptr->comps_in_scan = 1;
    scanptr->component_index[0] = ci;
    scanptr->Ss = Ss;
    scanptr->Se = Se;
    scanptr->Ah = Ah;
    scanptr->Al = Al;
    scanptr++;
    return scanptr;
}

/* Corresponds to libjpeg 6b jcparam.c fill_scans_827BEE60 (open-source IJG libjpeg 6b). The upstream function
 * with the declarations it uses, preprocessed, symbols renamed to the game's. */
jpeg_scan_info *fill_scans_827BEE60(jpeg_scan_info *scanptr, int ncomps, int Ss, int Se, int Ah, int Al)

{
    int ci;

    for (ci = 0; ci < ncomps; ci++) {
        scanptr->comps_in_scan = 1;
        scanptr->component_index[0] = ci;
        scanptr->Ss = Ss;
        scanptr->Se = Se;
        scanptr->Ah = Ah;
        scanptr->Al = Al;
        scanptr++;
    }
    return scanptr;
}

static __forceinline jpeg_scan_info *fill_scans(jpeg_scan_info *scanptr, int ncomps, int Ss, int Se, int Ah,
                                                int Al)
{
    int ci;

    for (ci = 0; ci < ncomps; ci++) {
        scanptr->comps_in_scan = 1;
        scanptr->component_index[0] = ci;
        scanptr->Ss = Ss;
        scanptr->Se = Se;
        scanptr->Ah = Ah;
        scanptr->Al = Al;
        scanptr++;
    }
    return scanptr;
}

/* Corresponds to libjpeg 6b jcparam.c fill_dc_scans (open-source IJG libjpeg 6b), with fill_scans inlined. */
jpeg_scan_info *fill_dc_scans(jpeg_scan_info *scanptr, int ncomps, int Ah, int Al)
{
    int ci;

    if (ncomps <= 4) {
        scanptr->comps_in_scan = ncomps;
        for (ci = 0; ci < ncomps; ci++)
            scanptr->component_index[ci] = ci;
        scanptr->Ss = scanptr->Se = 0;
        scanptr->Ah = Ah;
        scanptr->Al = Al;
        scanptr++;
    } else {
        scanptr = fill_scans(scanptr, ncomps, 0, 0, Ah, Al);
    }
    return scanptr;
}

static __forceinline jpeg_scan_info *fill_a_scan_827BEF30(jpeg_scan_info *scanptr, int ci, int Ss, int Se,
                                                          int Ah, int Al)

{
    scanptr->comps_in_scan = 1;
    scanptr->component_index[0] = ci;
    scanptr->Ss = Ss;
    scanptr->Se = Se;
    scanptr->Ah = Ah;
    scanptr->Al = Al;
    scanptr++;
    return scanptr;
}

/* Corresponds to libjpeg 6b jcparam.c jpeg_simple_progression (open-source IJG libjpeg 6b). The upstream
 * function with the declarations it uses, preprocessed, symbols renamed to the game's. */
void jpeg_simple_progression(j_compress_ptr cinfo)
{
    int ncomps = cinfo->num_components;
    int nscans;
    jpeg_scan_info *scanptr;

    if (cinfo->global_state != 100)
        ((cinfo)->err->msg_code = (JERR_BAD_STATE), (cinfo)->err->msg_parm.i[0] = (cinfo->global_state),
         (*(cinfo)->err->error_exit)((j_common_ptr)(cinfo)));

    if (ncomps == 3 && cinfo->jpeg_color_space == JCS_YCbCr) {

        nscans = 10;
    } else {

        if (ncomps > 4)
            nscans = 6 * ncomps;
        else
            nscans = 2 + 4 * ncomps;
    }

    if (cinfo->script_space == ((void *)0) || cinfo->script_space_size < nscans) {
        cinfo->script_space_size = ((nscans) > (10) ? (nscans) : (10));
        cinfo->script_space = (jpeg_scan_info *)(*cinfo->mem->alloc_small)(
            (j_common_ptr)cinfo, 0, cinfo->script_space_size * ((size_t)sizeof(jpeg_scan_info)));
    }
    scanptr = cinfo->script_space;
    cinfo->scan_info = scanptr;
    cinfo->num_scans = nscans;

    if (ncomps == 3 && cinfo->jpeg_color_space == JCS_YCbCr) {

        scanptr = fill_dc_scans(scanptr, ncomps, 0, 1);

        scanptr = fill_a_scan_827BEF30(scanptr, 0, 1, 5, 0, 2);

        scanptr = fill_a_scan_827BEF30(scanptr, 2, 1, 63, 0, 1);
        scanptr = fill_a_scan_827BEF30(scanptr, 1, 1, 63, 0, 1);

        scanptr = fill_a_scan_827BEF30(scanptr, 0, 6, 63, 0, 2);

        scanptr = fill_a_scan_827BEF30(scanptr, 0, 1, 63, 2, 1);

        scanptr = fill_dc_scans(scanptr, ncomps, 1, 0);

        scanptr = fill_a_scan_827BEF30(scanptr, 2, 1, 63, 1, 0);
        scanptr = fill_a_scan_827BEF30(scanptr, 1, 1, 63, 1, 0);

        scanptr = fill_a_scan_827BEF30(scanptr, 0, 1, 63, 1, 0);
    } else {

        scanptr = fill_dc_scans(scanptr, ncomps, 0, 1);
        scanptr = fill_scans(scanptr, ncomps, 1, 5, 0, 2);
        scanptr = fill_scans(scanptr, ncomps, 6, 63, 0, 2);

        scanptr = fill_scans(scanptr, ncomps, 1, 63, 2, 1);

        scanptr = fill_dc_scans(scanptr, ncomps, 1, 0);
        scanptr = fill_scans(scanptr, ncomps, 1, 63, 1, 0);
    }
}

/* Corresponds to libjpeg 6b jcparam.c jpeg_default_colorspace (open-source IJG libjpeg 6b). The upstream
 * function with the declarations it uses, preprocessed, symbols renamed to the game's. */
void jpeg_default_colorspace(j_compress_ptr cinfo)
{
    switch (cinfo->in_color_space) {
    case JCS_GRAYSCALE:
        jpeg_set_colorspace(cinfo, JCS_GRAYSCALE);
        break;
    case JCS_RGB:
        jpeg_set_colorspace(cinfo, JCS_YCbCr);
        break;
    case JCS_YCbCr:
        jpeg_set_colorspace(cinfo, JCS_YCbCr);
        break;
    case JCS_CMYK:
        jpeg_set_colorspace(cinfo, JCS_CMYK);
        break;
    case JCS_YCCK:
        jpeg_set_colorspace(cinfo, JCS_YCCK);
        break;
    case JCS_UNKNOWN:
        jpeg_set_colorspace(cinfo, JCS_UNKNOWN);
        break;
    default:
        ((cinfo)->err->msg_code = (JERR_BAD_IN_COLORSPACE),
         (*(cinfo)->err->error_exit)((j_common_ptr)(cinfo)));
    }
}

typedef struct ErrMgr_827BF2B8 {
  void (*error_exit)(void *cinfo);
  int pad[4];
  int msg_code;
  int msg_parm;
} ErrMgr_827BF2B8;

typedef struct MemMgr_827BF2B8 {
  void *(*alloc_small)(void *cinfo, int pool_id, unsigned int size);
} MemMgr_827BF2B8;

typedef struct Cinfo_827BF2B8 {
  ErrMgr_827BF2B8 *err;
  MemMgr_827BF2B8 *mem;
  int pad08[3];
  int global_state;
  int pad18[8];
  int data_precision;
  int pad3c[2];
  void *comp_info;
  int pad48[12];
  unsigned char arith_dc_L[16];
  unsigned char arith_dc_U[16];
  unsigned char arith_ac_K[16];
  int num_scans;
  void *scan_info;
  unsigned char raw_data_in;
  unsigned char arith_code;
  unsigned char optimize_coding;
  unsigned char CCIR601_sampling;
  int smoothing_factor;
  int dct_method;
  int restart_interval;
  int restart_in_rows;
  unsigned char write_JFIF_header;
  unsigned char JFIF_major_version;
  unsigned char JFIF_minor_version;
  unsigned char density_unit;
  unsigned short X_density;
  unsigned short Y_density;
} Cinfo_827BF2B8;

extern void jpeg_set_linear_quality(Cinfo_827BF2B8 *, int, int);
extern void fn_827BEA30(Cinfo_827BF2B8 *);
extern void jpeg_default_colorspace(Cinfo_827BF2B8 *);

void jpeg_set_defaults(Cinfo_827BF2B8 *cinfo)
{
  int i;

  if (cinfo->global_state != 100) {
    cinfo->err->msg_code = 0x14;
    cinfo->err->msg_parm = cinfo->global_state;
    (*cinfo->err->error_exit)(cinfo);
  }
  if (cinfo->comp_info == 0)
    cinfo->comp_info = (*cinfo->mem->alloc_small)(cinfo, 0, 0x348);
  cinfo->data_precision = 8;
  jpeg_set_linear_quality(cinfo, 0x32, 1);
  fn_827BEA30(cinfo);
  for (i = 0; i < 16; i++) {
    cinfo->arith_dc_L[i] = 0;
    cinfo->arith_dc_U[i] = 1;
    cinfo->arith_ac_K[i] = 5;
  }
  cinfo->scan_info = 0;
  cinfo->num_scans = 0;
  cinfo->raw_data_in = 0;
  cinfo->arith_code = 0;
  cinfo->optimize_coding = 0;
  if (cinfo->data_precision > 8)
    cinfo->optimize_coding = 1;
  cinfo->CCIR601_sampling = 0;
  cinfo->smoothing_factor = 0;
  cinfo->dct_method = 0;
  cinfo->restart_interval = 0;
  cinfo->restart_in_rows = 0;
  cinfo->JFIF_major_version = 1;
  cinfo->JFIF_minor_version = 1;
  cinfo->density_unit = 0;
  cinfo->X_density = 1;
  cinfo->Y_density = 1;
  jpeg_default_colorspace(cinfo);
}
