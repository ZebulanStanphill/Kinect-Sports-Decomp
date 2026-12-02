#include <string.h>

typedef struct ErrMgr_829B7138 {
    void (*error_exit)(void *cinfo); /* 0x00 */
    int pad04[4];                    /* 0x04 */
    int msg_code;                    /* 0x14 */
} ErrMgr_829B7138;

typedef struct MemMgr_829B7138 {
    void *(*alloc_small)(void *cinfo, int pool_id, unsigned int sizeofobject); /* 0x00 */
    int pad04[5];                                                              /* 0x04 */
    void (*realize_virt_arrays)(void *cinfo);                                  /* 0x18 */
} MemMgr_829B7138;

typedef struct ProgressMgr_829B7138 {
    void (*progress_monitor)(void *cinfo); /* 0x00 */
    long pass_counter;                     /* 0x04 */
    long pass_limit;                       /* 0x08 */
    int completed_passes;                  /* 0x0c */
    int total_passes;                      /* 0x10 */
} ProgressMgr_829B7138;

typedef struct InputCtl_829B7138 {
    int pad00[2];                          /* 0x00 */
    void (*start_input_pass)(void *cinfo); /* 0x08 */
    int pad0c;                             /* 0x0c */
    int has_multiple_scans;                /* 0x10 */
} InputCtl_829B7138;

typedef struct Master_829B7138 {
    int pad00[3];              /* 0x00 */
    int pass_number;           /* 0x0c */
    int using_merged_upsample; /* 0x10 */
    void *quantizer_1pass;     /* 0x14 */
    void *quantizer_2pass;     /* 0x18 */
} Master_829B7138;

typedef struct Decomp_829B7138 {
    ErrMgr_829B7138 *err;              /* 0x00 */
    MemMgr_829B7138 *mem;              /* 0x04 */
    ProgressMgr_829B7138 *progress;    /* 0x08 */
    int pad0c[6];                      /* 0x0c */
    int num_components;                /* 0x24 */
    int pad28[6];                      /* 0x28 */
    int buffered_image;                /* 0x40 */
    int raw_data_out;                  /* 0x44 */
    int pad48[3];                      /* 0x48 */
    int quantize_colors;               /* 0x54 */
    int pad58;                         /* 0x58 */
    int two_pass_quantize;             /* 0x5c */
    int pad60;                         /* 0x60 */
    int enable_1pass_quant;            /* 0x64 */
    int enable_external_quant;         /* 0x68 */
    int enable_2pass_quant;            /* 0x6c */
    int pad70[2];                      /* 0x70 */
    int out_color_components;          /* 0x78 */
    int pad7c[3];                      /* 0x7c */
    void *colormap;                    /* 0x88 */
    int pad8c[21];                     /* 0x8c */
    int progressive_mode;              /* 0xe0 */
    int arith_code;                    /* 0xe4 */
    int padE8[23];                     /* 0xe8 */
    unsigned int total_iMCU_rows;      /* 0x144 */
    unsigned char *sample_range_limit; /* 0x148 */
    int pad14c[23];                    /* 0x14c */
    Master_829B7138 *master;           /* 0x1a8 */
    int pad1ac[3];                     /* 0x1ac */
    InputCtl_829B7138 *inputctl;       /* 0x1b8 */
} Decomp_829B7138;

extern void fn_829B6EA8(Decomp_829B7138 *cinfo);
extern int fn_829B6DE0(Decomp_829B7138 *cinfo);
extern void fn_829C0658(Decomp_829B7138 *cinfo);
extern void fn_829BFDD0(Decomp_829B7138 *cinfo);
extern void fn_829BEF78(Decomp_829B7138 *cinfo);
extern void fn_829BE910(Decomp_829B7138 *cinfo, int need_full_buffer);
extern void fn_829BE720(Decomp_829B7138 *cinfo);
extern void fn_829BE258(Decomp_829B7138 *cinfo);
extern void fn_829BD448(Decomp_829B7138 *cinfo);
extern void fn_829BC638(Decomp_829B7138 *cinfo, int need_full_buffer);
extern void fn_829BB3E8(Decomp_829B7138 *cinfo, int need_full_buffer);

static void prepare_range_limit_table(Decomp_829B7138 *cinfo)
{
    unsigned char *table;
    int i;

    table = (unsigned char *)(*cinfo->mem->alloc_small)(cinfo, 1, (5 * (255 + 1) + 128));
    table += (255 + 1);
    cinfo->sample_range_limit = table;
    memset(table - (255 + 1), 0, (255 + 1));
    for (i = 0; i <= 255; i++) {
        table[i] = (unsigned char)i;
    }
    table += 128;
    for (i = 128; i < 2 * (255 + 1); i++) {
        table[i] = 255;
    }
    memset(table + 2 * (255 + 1), 0, (2 * (255 + 1) - 128));
    memcpy(table + (4 * (255 + 1) - 128), cinfo->sample_range_limit, 128);
}

void fn_829B7138(Decomp_829B7138 *cinfo)
{
    Master_829B7138 *master = cinfo->master;

    fn_829B6EA8(cinfo);
    prepare_range_limit_table(cinfo);

    master->pass_number = 0;
    master->using_merged_upsample = fn_829B6DE0(cinfo);
    master->quantizer_1pass = 0;
    master->quantizer_2pass = 0;

    if (!cinfo->quantize_colors || !cinfo->buffered_image) {
        cinfo->enable_1pass_quant = 0;
        cinfo->enable_external_quant = 0;
        cinfo->enable_2pass_quant = 0;
    }

    if (cinfo->quantize_colors) {
        if (cinfo->raw_data_out) {
            cinfo->err->msg_code = 0x2f;
            (*cinfo->err->error_exit)(cinfo);
        }
        if (cinfo->out_color_components != 3) {
            cinfo->enable_1pass_quant = 1;
            cinfo->enable_external_quant = 0;
            cinfo->enable_2pass_quant = 0;
            cinfo->colormap = 0;
        } else if (cinfo->colormap != 0) {
            cinfo->enable_external_quant = 1;
        } else if (cinfo->two_pass_quantize) {
            cinfo->enable_2pass_quant = 1;
        } else {
            cinfo->enable_1pass_quant = 1;
        }

        if (cinfo->enable_1pass_quant) {
            cinfo->err->msg_code = 0x30;
            (*cinfo->err->error_exit)(cinfo);
        }
        if (cinfo->enable_2pass_quant || cinfo->enable_external_quant) {
            cinfo->err->msg_code = 0x30;
            (*cinfo->err->error_exit)(cinfo);
        }
    }

    if (!cinfo->raw_data_out) {
        if (master->using_merged_upsample) {
            fn_829C0658(cinfo);
        } else {
            fn_829BFDD0(cinfo);
            fn_829BEF78(cinfo);
        }
        fn_829BE910(cinfo, cinfo->enable_2pass_quant);
    }

    fn_829BE720(cinfo);
    if (cinfo->arith_code) {
        cinfo->err->msg_code = 1;
        (*cinfo->err->error_exit)(cinfo);
    } else {
        if (cinfo->progressive_mode) {
            fn_829BE258(cinfo);
        } else {
            fn_829BD448(cinfo);
        }
    }

    fn_829BC638(cinfo, (cinfo->inputctl->has_multiple_scans || cinfo->buffered_image));
    if (!cinfo->raw_data_out) {
        fn_829BB3E8(cinfo, 0);
    }

    (*cinfo->mem->realize_virt_arrays)(cinfo);
    (*cinfo->inputctl->start_input_pass)(cinfo);

    if (cinfo->progress != 0 && !cinfo->buffered_image && cinfo->inputctl->has_multiple_scans) {
        int nscans;

        if (cinfo->progressive_mode) {
            nscans = 2 + 3 * cinfo->num_components;
        } else {
            nscans = cinfo->num_components;
        }
        cinfo->progress->pass_counter = 0L;
        cinfo->progress->pass_limit = (long)cinfo->total_iMCU_rows * nscans;
        cinfo->progress->completed_passes = 0;
        cinfo->progress->total_passes = (cinfo->enable_2pass_quant ? 3 : 2);
        master->pass_number++;
    }
}
