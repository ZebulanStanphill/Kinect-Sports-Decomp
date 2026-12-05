/* Corresponds to libjpeg jdpostct.c jinit_d_post_controller (open-source IJG libjpeg). */
typedef struct ErrMgr_829BE910 ErrMgr_829BE910;
typedef struct MemMgr_829BE910 MemMgr_829BE910;
typedef struct Cinfo_829BE910 Cinfo_829BE910;

struct ErrMgr_829BE910 {
    void (*error_exit)(Cinfo_829BE910 *cinfo);
    int pad04[4];
    int msg_code; /* 0x14 */
};

struct MemMgr_829BE910 {
    void *(*alloc_small)(Cinfo_829BE910 *cinfo, int pool_id, unsigned int size);
    void *(*alloc_large)(Cinfo_829BE910 *cinfo, int pool_id, unsigned int size);
    void *(*alloc_sarray)(Cinfo_829BE910 *cinfo, int pool_id, unsigned int samplesperrow,
                          unsigned int numrows);
};

typedef struct PostController_829BE910 {
    void (*start_pass)(Cinfo_829BE910 *cinfo, int pass_mode);
    void *post_process_data;
    void *whole_image;         /* 0x08 */
    void *buffer;              /* 0x0c */
    unsigned int strip_height; /* 0x10 */
    unsigned int starting_row;
    unsigned int next_row;
} PostController_829BE910;

struct Cinfo_829BE910 {
    ErrMgr_829BE910 *err;
    MemMgr_829BE910 *mem;
    int pad08[19];
    int quantize_colors; /* 0x54 */
    int pad58[6];
    unsigned int output_width; /* 0x70 */
    int pad74;
    int out_color_components; /* 0x78 */
    int pad7c[48];
    int max_v_samp_factor; /* 0x13c */
    int pad140[29];
    PostController_829BE910 *post; /* 0x1b4 */
};

extern void fn_829BE858(Cinfo_829BE910 *cinfo, int pass_mode);

void fn_829BE910(Cinfo_829BE910 *cinfo, int need_full_buffer)
{
    PostController_829BE910 *post;

    post = (PostController_829BE910 *)cinfo->mem->alloc_small(cinfo, 1, sizeof(PostController_829BE910));
    cinfo->post = post;
    post->start_pass = fn_829BE858;
    post->whole_image = 0;
    post->buffer = 0;
    if (cinfo->quantize_colors) {
        post->strip_height = cinfo->max_v_samp_factor;
        if (need_full_buffer) {
            cinfo->err->msg_code = 4;
            cinfo->err->error_exit(cinfo);
        } else {
            post->buffer = cinfo->mem->alloc_sarray(
                cinfo, 1, cinfo->output_width * cinfo->out_color_components, post->strip_height);
        }
    }
}
