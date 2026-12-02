typedef unsigned char JSAMPLE;
typedef JSAMPLE *JSAMPROW;
typedef JSAMPROW *JSAMPARRAY;

typedef struct Component_829BEB38 {
    int component_id;
    int component_index;
} jpeg_component_info;

typedef struct Upsampler_829BEB38 {
    char pad[0x8c];
    unsigned char h_expand[10];
    unsigned char v_expand[10];
} *my_upsample_ptr;

typedef struct Decomp_829BEB38 {
    char pad0[0x70];
    unsigned int output_width;
    char pad74[0x13c - 0x74];
    int max_v_samp_factor;
    char pad140[0x1c8 - 0x140];
    my_upsample_ptr upsample;
} *j_decompress_ptr;

extern void d3dx_jcopy_sample_rows(JSAMPARRAY input_array, int source_row, JSAMPARRAY output_array,
                                   int dest_row, int num_rows, unsigned int num_cols);

void fn_829BEB38(j_decompress_ptr cinfo, jpeg_component_info *compptr, JSAMPARRAY input_data,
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
            d3dx_jcopy_sample_rows(output_data, outrow, output_data, outrow + 1, v_expand - 1,
                                   cinfo->output_width);
        }
        inrow++;
        outrow += v_expand;
    }
}
