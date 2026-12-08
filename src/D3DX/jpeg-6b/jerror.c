typedef int boolean;
typedef unsigned int size_t;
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

int sprintf(char *b, const char *fmt, ...);
extern void d3dx_error_exit(void);
extern void d3dx_output_message(void);
extern char d3dx_jpeg_std_message_table[];

typedef struct S {
    void *f0, *f4, *f8, *fc, *f10;
    int f14;
    char pad[0x68 - 0x18];
    int f68, f6c;
    void *f70;
    int f74, f78, f7c, f80;
} S;

/* Corresponds to libjpeg 6b jerror.c emit_message (open-source IJG libjpeg 6b). The upstream function with
 * the declarations it uses, preprocessed, symbols renamed to the game's. */
void d3dx_emit_message(j_common_ptr cinfo, int msg_level)
{
    struct jpeg_error_mgr *err = cinfo->err;

    if (msg_level < 0) {

        if (err->num_warnings == 0 || err->trace_level >= 3)
            (*err->output_message)(cinfo);

        err->num_warnings++;
    } else {

        if (err->trace_level >= msg_level)
            (*err->output_message)(cinfo);
    }
}

/* Corresponds to libjpeg 6b jerror.c format_message (open-source IJG libjpeg 6b), D3DX's copy. Generated from
 * the Scaleform copy's unit: the upstream function with the declarations it uses, preprocessed, symbols
 * renamed to the game's. */
void d3dx_format_message(j_common_ptr cinfo, char *buffer)
{
    struct jpeg_error_mgr *err = cinfo->err;
    int msg_code = err->msg_code;
    const char *msgtext = ((void *)0);
    const char *msgptr;
    char ch;
    boolean isstring;

    if (msg_code > 0 && msg_code <= err->last_jpeg_message) {
        msgtext = err->jpeg_message_table[msg_code];
    } else if (err->addon_message_table != ((void *)0) && msg_code >= err->first_addon_message &&
               msg_code <= err->last_addon_message) {
        msgtext = err->addon_message_table[msg_code - err->first_addon_message];
    }

    if (msgtext == ((void *)0)) {
        err->msg_parm.i[0] = msg_code;
        msgtext = err->jpeg_message_table[0];
    }

    isstring = 0;
    msgptr = msgtext;
    while ((ch = *msgptr++) != '\0') {
        if (ch == '%') {
            if (*msgptr == 's')
                isstring = 1;
            break;
        }
    }

    if (isstring)
        sprintf(buffer, msgtext, err->msg_parm.s);
    else
        sprintf(buffer, msgtext, err->msg_parm.i[0], err->msg_parm.i[1], err->msg_parm.i[2],
                err->msg_parm.i[3], err->msg_parm.i[4], err->msg_parm.i[5], err->msg_parm.i[6],
                err->msg_parm.i[7]);
}

/* Corresponds to libjpeg 6b jerror.c reset_error_mgr (open-source IJG libjpeg 6b). The upstream function with
 * the declarations it uses, preprocessed, symbols renamed to the game's. */
void d3dx_reset_error_mgr(j_common_ptr cinfo)
{
    cinfo->err->num_warnings = 0;

    cinfo->err->msg_code = 0;
}

void d3dx_jpeg_std_error(S *p)
{
    p->f0 = (void *)d3dx_error_exit;
    p->f4 = (void *)d3dx_emit_message;
    p->f8 = (void *)d3dx_output_message;
    p->fc = (void *)d3dx_format_message;
    p->f10 = (void *)d3dx_reset_error_mgr;
    p->f68 = 0;
    p->f70 = d3dx_jpeg_std_message_table;
    p->f6c = 0;
    p->f14 = 0;
    p->f74 = 0x7b;
    p->f78 = 0;
    p->f7c = 0;
    p->f80 = 0;
}
