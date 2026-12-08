typedef struct jerr_829B5A80 {
    void (*error_exit)(void *cinfo);
    void *emit_message;
    void *output_message;
    void *format_message;
    void *reset_error_mgr;
    int msg_code;

    union {
        int i[8];
        char s[80];
    } msg_parm;
} jerr_829B5A80;

typedef union small_hdr_829B5A80 {
    struct {
        union small_hdr_829B5A80 *next;
        unsigned int bytes_used;
        unsigned int bytes_left;
    } hdr;

    double dummy;
} small_hdr_829B5A80;

typedef struct {
    char pad[0x34];
    small_hdr_829B5A80 *small_list[2];
    char pad3c[0x10];
    int total_space_allocated;
} mem_829B5A80;

typedef struct {
    jerr_829B5A80 *err;
    mem_829B5A80 *mem;
} cinfo_829B5A80;

extern void *d3dx_jpeg_get_large(cinfo_829B5A80 *, unsigned int);
/* first_pool_slop[2] followed by extra_pool_slop[2] */
extern const unsigned int d3dx_first_pool_slop[4];

typedef struct jerr_829B5C58 {
    void (*error_exit)(void *cinfo);
    void *emit_message;
    void *output_message;
    void *format_message;
    void *reset_error_mgr;
    int msg_code;

    union {
        int i[8];
        char s[80];
    } msg_parm;
} jerr_829B5C58;

typedef union small_hdr_829B5C58 {
    struct {
        union small_hdr_829B5C58 *next;
        unsigned int bytes_used;
        unsigned int bytes_left;
    } hdr;

    double dummy;
} small_hdr_829B5C58;

typedef struct {
    char pad[0x3c];
    small_hdr_829B5C58 *small_list[2];
    char pad44[8];
    int total_space_allocated;
} mem_829B5C58;

typedef struct {
    jerr_829B5C58 *err;
    mem_829B5C58 *mem;
} cinfo_829B5C58;

typedef unsigned char boolean;
typedef unsigned int size_t;
typedef struct _FILE FILE;
typedef unsigned char JSAMPLE;
typedef short JCOEF;
typedef unsigned int JDIMENSION;
typedef JSAMPLE *JSAMPROW;
typedef JSAMPROW *JSAMPARRAY;
typedef JCOEF JBLOCK[64];
typedef JBLOCK *JBLOCKROW;
typedef JBLOCKROW *JBLOCKARRAY;

struct jpeg_common_struct {
    struct jpeg_error_mgr *err;
    struct jpeg_memory_mgr *mem;
    struct jpeg_progress_mgr *progress;
    void *client_data;
    boolean is_decompressor;
    int global_state;
};
typedef struct jpeg_common_struct *j_common_ptr;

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
typedef struct backing_store_struct *backing_store_ptr;

typedef struct backing_store_struct {

    void (*read_backing_store)(j_common_ptr cinfo, backing_store_ptr info, void *buffer_address,
                               long file_offset, long byte_count);
    void (*write_backing_store)(j_common_ptr cinfo, backing_store_ptr info, void *buffer_address,
                                long file_offset, long byte_count);
    void (*close_backing_store)(j_common_ptr cinfo, backing_store_ptr info);

    FILE *temp_file;
    char temp_name[64];
} backing_store_info;
typedef union small_pool_struct *small_pool_ptr;

typedef union small_pool_struct {
    struct {
        small_pool_ptr next;
        size_t bytes_used;
        size_t bytes_left;
    } hdr;

    double dummy;
} small_pool_hdr;
typedef union large_pool_struct *large_pool_ptr;

typedef union large_pool_struct {
    struct {
        large_pool_ptr next;
        size_t bytes_used;
        size_t bytes_left;
    } hdr;

    double dummy;
} large_pool_hdr;

typedef struct {
    struct jpeg_memory_mgr pub;

    small_pool_ptr small_list[2];
    large_pool_ptr large_list[2];

    jvirt_sarray_ptr virt_sarray_list;
    jvirt_barray_ptr virt_barray_list;

    long total_space_allocated;

    JDIMENSION last_rowsperchunk;
} my_memory_mgr;

typedef my_memory_mgr *my_mem_ptr;

struct jvirt_sarray_control {
    JSAMPARRAY mem_buffer;
    JDIMENSION rows_in_array;
    JDIMENSION samplesperrow;
    JDIMENSION maxaccess;
    JDIMENSION rows_in_mem;
    JDIMENSION rowsperchunk;
    JDIMENSION cur_start_row;
    JDIMENSION first_undef_row;
    boolean pre_zero;
    boolean dirty;
    boolean b_s_open;
    jvirt_sarray_ptr next;
    backing_store_info b_s_info;
};

struct jvirt_barray_control {
    JBLOCKARRAY mem_buffer;
    JDIMENSION rows_in_array;
    JDIMENSION blocksperrow;
    JDIMENSION maxaccess;
    JDIMENSION rows_in_mem;
    JDIMENSION rowsperchunk;
    JDIMENSION cur_start_row;
    JDIMENSION first_undef_row;
    boolean pre_zero;
    boolean dirty;
    boolean b_s_open;
    jvirt_barray_ptr next;
    backing_store_info b_s_info;
};

void *d3dx_alloc_small(cinfo_829B5A80 *cinfo, int pool_id, unsigned int sizeofobject)
{
    mem_829B5A80 *mem = cinfo->mem;
    small_hdr_829B5A80 *hdr_ptr, *prev_hdr_ptr;
    char *data_ptr;
    unsigned int odd_bytes, min_request, slop;

    if (sizeofobject > (unsigned int)(1000000000 - sizeof(small_hdr_829B5A80))) {
        cinfo->err->msg_code = 0x36;
        cinfo->err->msg_parm.i[0] = 1;
        (*cinfo->err->error_exit)(cinfo);
    }
    odd_bytes = sizeofobject % 8;
    if (odd_bytes > 0)
        sizeofobject += 8 - odd_bytes;
    if (pool_id < 0 || pool_id >= 2) {
        cinfo->err->msg_code = 0xe;
        cinfo->err->msg_parm.i[0] = pool_id;
        (*cinfo->err->error_exit)(cinfo);
    }
    prev_hdr_ptr = 0;
    hdr_ptr = mem->small_list[pool_id];
    while (hdr_ptr != 0) {
        if (hdr_ptr->hdr.bytes_left >= sizeofobject)
            break;
        prev_hdr_ptr = hdr_ptr;
        hdr_ptr = hdr_ptr->hdr.next;
    }
    if (hdr_ptr == 0) {
        min_request = sizeofobject + sizeof(small_hdr_829B5A80);
        if (prev_hdr_ptr == 0)
            slop = d3dx_first_pool_slop[pool_id];
        else
            slop = (d3dx_first_pool_slop + 2)[pool_id];
        if (slop > (unsigned int)(1000000000 - min_request))
            slop = (unsigned int)(1000000000 - min_request);
        for (;;) {
            hdr_ptr = (small_hdr_829B5A80 *)d3dx_jpeg_get_large(cinfo, min_request + slop);
            if (hdr_ptr != 0)
                break;
            slop /= 2;
            if (slop < 50) {
                cinfo->err->msg_code = 0x36;
                cinfo->err->msg_parm.i[0] = 2;
                (*cinfo->err->error_exit)(cinfo);
            }
        }
        mem->total_space_allocated += min_request + slop;
        hdr_ptr->hdr.next = 0;
        hdr_ptr->hdr.bytes_used = 0;
        hdr_ptr->hdr.bytes_left = sizeofobject + slop;
        if (prev_hdr_ptr == 0)
            mem->small_list[pool_id] = hdr_ptr;
        else
            prev_hdr_ptr->hdr.next = hdr_ptr;
    }
    data_ptr = (char *)(hdr_ptr + 1);
    data_ptr += hdr_ptr->hdr.bytes_used;
    hdr_ptr->hdr.bytes_used += sizeofobject;
    hdr_ptr->hdr.bytes_left -= sizeofobject;
    return (void *)data_ptr;
}

void *d3dx_alloc_large(cinfo_829B5C58 *cinfo, int pool_id, unsigned int sizeofobject)
{
    mem_829B5C58 *mem = cinfo->mem;
    small_hdr_829B5C58 *hdr_ptr;
    unsigned int odd_bytes;
    if (sizeofobject > 1000000000 - 16) {
        cinfo->err->msg_code = 0x36;
        cinfo->err->msg_parm.i[0] = 3;
        (*cinfo->err->error_exit)(cinfo);
    }
    odd_bytes = sizeofobject % 8;
    if (odd_bytes > 0)
        sizeofobject += 8 - odd_bytes;
    if (pool_id < 0 || pool_id >= 2) {
        cinfo->err->msg_code = 0xe;
        cinfo->err->msg_parm.i[0] = pool_id;
        (*cinfo->err->error_exit)(cinfo);
    }
    hdr_ptr = (small_hdr_829B5C58 *)d3dx_jpeg_get_large(cinfo, sizeofobject + 16);
    if (hdr_ptr == 0) {
        cinfo->err->msg_code = 0x36;
        cinfo->err->msg_parm.i[0] = 4;
        (*cinfo->err->error_exit)(cinfo);
    }
    mem->total_space_allocated += sizeofobject + 16;
    hdr_ptr->hdr.next = mem->small_list[pool_id];
    hdr_ptr->hdr.bytes_used = sizeofobject;
    hdr_ptr->hdr.bytes_left = 0;
    mem->small_list[pool_id] = hdr_ptr;
    return (void *)(hdr_ptr + 1);
}

/* Corresponds to libjpeg 6b jmemmgr.c alloc_sarray (open-source IJG libjpeg 6b). The upstream function with
 * the declarations it uses, preprocessed, symbols renamed to the game's. */
JSAMPARRAY
d3dx_alloc_sarray(j_common_ptr cinfo, int pool_id, JDIMENSION samplesperrow, JDIMENSION numrows)

{
    my_mem_ptr mem = (my_mem_ptr)cinfo->mem;
    JSAMPARRAY result;
    JSAMPROW workspace;
    JDIMENSION rowsperchunk, currow, i;
    long ltemp;

    ltemp =
        (1000000000L - ((size_t)sizeof(large_pool_hdr))) / ((long)samplesperrow * ((size_t)sizeof(JSAMPLE)));
    if (ltemp <= 0)
        ((cinfo)->err->msg_code = (JERR_WIDTH_OVERFLOW), (*(cinfo)->err->error_exit)((j_common_ptr)(cinfo)));
    if (ltemp < (long)numrows)
        rowsperchunk = (JDIMENSION)ltemp;
    else
        rowsperchunk = numrows;
    mem->last_rowsperchunk = rowsperchunk;

    result = (JSAMPARRAY)d3dx_alloc_small(cinfo, pool_id, (size_t)(numrows * ((size_t)sizeof(JSAMPROW))));

    currow = 0;
    while (currow < numrows) {
        rowsperchunk = ((rowsperchunk) < (numrows - currow) ? (rowsperchunk) : (numrows - currow));
        workspace = (JSAMPROW)d3dx_alloc_large(
            cinfo, pool_id,
            (size_t)((size_t)rowsperchunk * (size_t)samplesperrow * ((size_t)sizeof(JSAMPLE))));
        for (i = rowsperchunk; i > 0; i--) {
            result[currow++] = workspace;
            workspace += samplesperrow;
        }
    }

    return result;
}

/* Corresponds to libjpeg 6b jmemmgr.c alloc_barray (open-source IJG libjpeg 6b). The upstream function with
 * the declarations it uses, preprocessed, symbols renamed to the game's. */
JBLOCKARRAY
d3dx_alloc_barray(j_common_ptr cinfo, int pool_id, JDIMENSION blocksperrow, JDIMENSION numrows)

{
    my_mem_ptr mem = (my_mem_ptr)cinfo->mem;
    JBLOCKARRAY result;
    JBLOCKROW workspace;
    JDIMENSION rowsperchunk, currow, i;
    long ltemp;

    ltemp =
        (1000000000L - ((size_t)sizeof(large_pool_hdr))) / ((long)blocksperrow * ((size_t)sizeof(JBLOCK)));
    if (ltemp <= 0)
        ((cinfo)->err->msg_code = (JERR_WIDTH_OVERFLOW), (*(cinfo)->err->error_exit)((j_common_ptr)(cinfo)));
    if (ltemp < (long)numrows)
        rowsperchunk = (JDIMENSION)ltemp;
    else
        rowsperchunk = numrows;
    mem->last_rowsperchunk = rowsperchunk;

    result = (JBLOCKARRAY)d3dx_alloc_small(cinfo, pool_id, (size_t)(numrows * ((size_t)sizeof(JBLOCKROW))));

    currow = 0;
    while (currow < numrows) {
        rowsperchunk = ((rowsperchunk) < (numrows - currow) ? (rowsperchunk) : (numrows - currow));
        workspace = (JBLOCKROW)d3dx_alloc_large(
            cinfo, pool_id, (size_t)((size_t)rowsperchunk * (size_t)blocksperrow * ((size_t)sizeof(JBLOCK))));
        for (i = rowsperchunk; i > 0; i--) {
            result[currow++] = workspace;
            workspace += blocksperrow;
        }
    }

    return result;
}
