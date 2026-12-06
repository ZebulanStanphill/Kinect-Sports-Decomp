/* D3DX libjpeg color deconverter setup (jinit_color_deconverter) with extra RGB and CMYK paths */
typedef int boolean;

typedef enum {
    JCS_UNKNOWN,
    JCS_GRAYSCALE,
    JCS_RGB,
    JCS_YCbCr,
    JCS_CMYK,
    JCS_YCCK
} J_COLOR_SPACE;

#define JPOOL_IMAGE 1
#define JERR_BAD_J_COLORSPACE 10
#define JERR_CONVERSION_NOTIMPL 27

struct DecompressInfo_829BFDD0;
typedef struct DecompressInfo_829BFDD0 *j_decompress_ptr;

typedef struct ErrorMgr_829BFDD0 {
    void (*error_exit)(j_decompress_ptr cinfo); /* 0x00 */
    char pad04[0x14 - 0x04];
    int msg_code; /* 0x14 */
} ErrorMgr_829BFDD0;

typedef struct MemoryMgr_829BFDD0 {
    void *(*alloc_small)(j_decompress_ptr cinfo, int pool_id, unsigned int sizeofobject); /* 0x00 */
} MemoryMgr_829BFDD0;

typedef struct ComponentInfo_829BFDD0 {
    char pad00[0x30];
    boolean component_needed; /* 0x30 */
    char pad34[0x54 - 0x34];
} ComponentInfo_829BFDD0;

typedef struct ColorDeconverter_829BFDD0 {
    void *start_pass;    /* 0x00 */
    void *color_convert; /* 0x04 */
    char pad08[0x40 - 0x08];
} ColorDeconverter_829BFDD0;

typedef struct DecompressInfo_829BFDD0 {
    ErrorMgr_829BFDD0 *err;  /* 0x00 */
    MemoryMgr_829BFDD0 *mem; /* 0x04 */
    char pad08[0x24 - 0x08];
    int num_components;             /* 0x24 */
    J_COLOR_SPACE jpeg_color_space; /* 0x28 */
    J_COLOR_SPACE out_color_space;  /* 0x2c */
    char pad30[0x54 - 0x30];
    boolean quantize_colors; /* 0x54 */
    char pad58[0x78 - 0x58];
    int out_color_components; /* 0x78 */
    int output_components;    /* 0x7c */
    char pad80[0xdc - 0x80];
    ComponentInfo_829BFDD0 *comp_info; /* 0xdc */
    char pade0[0x1cc - 0xe0];
    ColorDeconverter_829BFDD0 *cconvert; /* 0x1cc */
} DecompressInfo_829BFDD0;

#define ERREXIT(cinfo, code) ((cinfo)->err->msg_code = (code), (*(cinfo)->err->error_exit)(cinfo))

extern void fn_82BA02A8(j_decompress_ptr cinfo); /* start_pass_dcolor */
extern void fn_829BF450();                       /* null_convert */
extern void fn_829BF4D8();                       /* grayscale_convert */
extern void fn_829BF380();                       /* ycc_rgb_convert */
extern void fn_829BF4F8();                       /* gray_rgb_convert */
extern void fn_829BFAA0();                       /* cmyk_rgb_convert */
extern void fn_829BFC08();                       /* ycck_rgb_convert */
extern void fn_829BF560();                       /* ycck_cmyk_convert */
extern void fn_829BF260(j_decompress_ptr cinfo); /* build_ycc_rgb_table */
extern void fn_829BF650(j_decompress_ptr cinfo); /* build_cmyk_rgb_table */

void fn_829BFDD0(j_decompress_ptr cinfo)
{
    ColorDeconverter_829BFDD0 *cconvert;
    int ci;

    cconvert = (ColorDeconverter_829BFDD0 *)(*cinfo->mem->alloc_small)(cinfo, JPOOL_IMAGE,
                                                                       sizeof(ColorDeconverter_829BFDD0));
    cinfo->cconvert = cconvert;
    cconvert->start_pass = fn_82BA02A8;

    /* Make sure num_components agrees with jpeg_color_space */
    switch (cinfo->jpeg_color_space) {
    case JCS_GRAYSCALE:
        if (cinfo->num_components != 1)
            ERREXIT(cinfo, JERR_BAD_J_COLORSPACE);
        break;

    case JCS_RGB:
    case JCS_YCbCr:
        if (cinfo->num_components != 3)
            ERREXIT(cinfo, JERR_BAD_J_COLORSPACE);
        break;

    case JCS_CMYK:
    case JCS_YCCK:
        if (cinfo->num_components != 4)
            ERREXIT(cinfo, JERR_BAD_J_COLORSPACE);
        break;

    default: /* JCS_UNKNOWN can be anything */
        if (cinfo->num_components < 1)
            ERREXIT(cinfo, JERR_BAD_J_COLORSPACE);
        break;
    }

    switch (cinfo->out_color_space) {
    case JCS_GRAYSCALE:
        cinfo->out_color_components = 1;
        if (cinfo->jpeg_color_space == JCS_GRAYSCALE || cinfo->jpeg_color_space == JCS_YCbCr) {
            cconvert->color_convert = fn_829BF4D8;
            /* For color->grayscale conversion, only the Y (0) component is needed */
            for (ci = 1; ci < cinfo->num_components; ci++)
                cinfo->comp_info[ci].component_needed = 0;
        } else
            ERREXIT(cinfo, JERR_CONVERSION_NOTIMPL);
        break;

    case JCS_RGB:
        cinfo->out_color_components = 3;
        if (cinfo->jpeg_color_space == JCS_YCbCr) {
            cconvert->color_convert = fn_829BF380;
            fn_829BF260(cinfo);
        } else if (cinfo->jpeg_color_space == JCS_GRAYSCALE) {
            cconvert->color_convert = fn_829BF4F8;
        } else if (cinfo->jpeg_color_space == JCS_RGB) {
            cconvert->color_convert = fn_829BF450;
        } else if (cinfo->jpeg_color_space == JCS_CMYK) {
            cconvert->color_convert = fn_829BFAA0;
            fn_829BF650(cinfo);
        } else if (cinfo->jpeg_color_space == JCS_YCCK) {
            cconvert->color_convert = fn_829BFC08;
            fn_829BF260(cinfo);
            fn_829BF650(cinfo);
        } else
            ERREXIT(cinfo, JERR_CONVERSION_NOTIMPL);
        break;

    case JCS_CMYK:
        cinfo->out_color_components = 4;
        if (cinfo->jpeg_color_space == JCS_YCCK) {
            cconvert->color_convert = fn_829BF560;
            fn_829BF260(cinfo);
        } else if (cinfo->jpeg_color_space == JCS_CMYK) {
            cconvert->color_convert = fn_829BF450;
        } else
            ERREXIT(cinfo, JERR_CONVERSION_NOTIMPL);
        break;

    default:
        /* Permit null conversion to same output space */
        if (cinfo->out_color_space == cinfo->jpeg_color_space) {
            cinfo->out_color_components = cinfo->num_components;
            cconvert->color_convert = fn_829BF450;
        } else /* unsupported non-null conversion */
            ERREXIT(cinfo, JERR_CONVERSION_NOTIMPL);
        break;
    }

    if (cinfo->quantize_colors)
        cinfo->output_components = 1; /* single colormapped output component */
    else
        cinfo->output_components = cinfo->out_color_components;
}
