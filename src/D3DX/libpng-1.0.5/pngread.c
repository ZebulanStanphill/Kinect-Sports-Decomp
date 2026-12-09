/* libpng 1.0.5 pngread.c (open-source; licence in docs/licenses/), as built into D3DX (/O1 /Oi).
   D3DX changed libpng's shared png.c tables (png_pass_mask, png_pass_dsp_mask and the chunk names)
   into file-scope static const tables of each file that uses them. pngread.c's tables are the game's
   lbl_820523D0 (png_pass_mask at +0x00, png_pass_dsp_mask at +0x1c, png_IHDR at +0x38, png_IDAT at
   +0x40, png_IEND at +0x48, png_PLTE at +0x50, png_gAMA at +0x58, png_sRGB at +0x60) and
   lbl_82052438 (png_tRNS at +0x68).
   Callees without a game name keep their fn_ names; the libpng name is in the comment. */

#define PNG_INTERNAL
#define PNG_NO_EXTERN /* the tables are the static definitions below */
#define PNG_NO_READ_bKGD
#define PNG_NO_READ_USER_TRANSFORM
#define PNG_NO_WRITE_USER_TRANSFORM
#define PNG_NO_PROGRESSIVE_READ
#define PNG_NO_READ_RGB_TO_GRAY
#define PNG_NO_READ_EMPTY_PLTE
#define PNG_NO_WRITE_EMPTY_PLTE
#include "libpng-1.0.5/png.h"

static const int png_pass_mask[7] = {0x80, 0x08, 0x88, 0x22, 0xaa, 0x55, 0xff};
static const int png_pass_dsp_mask[7] = {0xff, 0x0f, 0xff, 0x33, 0xff, 0x55, 0xff};
static const png_byte png_IHDR[5] = {73, 72, 68, 82, '\0'};
static const png_byte png_IDAT[5] = {73, 68, 65, 84, '\0'};
static const png_byte png_IEND[5] = {73, 69, 78, 68, '\0'};
static const png_byte png_PLTE[5] = {80, 76, 84, 69, '\0'};
static const png_byte png_gAMA[5] = {103, 65, 77, 65, '\0'};
static const png_byte png_sRGB[5] = {115, 82, 71, 66, '\0'};
/* Padded to 8 bytes to match the section tail padding before the next .rdata object (0x82052440). */
static const png_byte png_tRNS[8] = {116, 82, 78, 83, '\0'};

extern void fn_829AB0E0(png_structp png_ptr, png_voidp error_ptr, png_error_ptr error_fn,
                        png_error_ptr warning_fn);                     /* png_set_error_fn */
extern void fn_829AB0F0(png_structp png_ptr, png_const_charp message); /* png_error */
extern voidpf fn_829AB250(voidpf png_ptr, uInt items, uInt size);      /* png_zalloc */
extern void fn_829AB2C0(voidpf png_ptr, voidpf ptr);                   /* png_zfree */
extern void fn_829AB2C8(png_structp png_ptr);                          /* png_reset_crc */
extern void fn_829AB368(png_structp png_ptr, png_infop info_ptr);      /* png_info_destroy */
extern int fn_829AF110(png_structp png_ptr);                           /* png_set_interlace_handling */
extern void fn_829AF340(png_structp png_ptr, png_infop info_ptr);      /* png_read_transform_info */
extern void fn_829B0D78(png_structp png_ptr);                          /* png_do_read_transformations */
extern void fn_829B0F58(png_structp png_ptr, png_voidp io_ptr, png_rw_ptr read_data_fn); /* png_set_read_fn */
extern png_voidp fn_829B4FF8(int type);                              /* png_create_struct */
extern void fn_829B5070(png_voidp struct_ptr);                       /* png_destroy_struct */
extern png_voidp fn_829B5088(png_structp png_ptr, png_uint_32 size); /* png_malloc */
extern void fn_829B50F8(png_structp png_ptr, png_voidp ptr);         /* png_free */
extern png_voidp fn_829B5120(png_structp png_ptr, png_voidp s1, png_voidp s2,
                             png_uint_32 size);                        /* png_memcpy_check */
extern void fn_829B9120(png_structp png_ptr, png_bytep row, int mask); /* png_combine_row */
extern void fn_829B9380(png_row_infop row_info, png_bytep row, int pass,
                        png_uint_32 transformations);               /* png_do_read_interlace */
extern void fn_829B98E0(png_structp png_ptr);                       /* png_read_start_row */
extern png_uint_32 fn_829B9AF0(png_structp png_ptr, png_bytep buf); /* png_get_uint_32 */
extern int fn_829B9B60(png_structp png_ptr, png_uint_32 skip);      /* png_crc_finish */
extern void fn_829B9C58(png_structp png_ptr, png_infop info_ptr, png_uint_32 length); /* png_handle_IHDR */
extern void fn_829B9F20(png_structp png_ptr, png_infop info_ptr, png_uint_32 length); /* png_handle_PLTE */
extern void fn_829BA0D8(png_structp png_ptr, png_infop info_ptr, png_uint_32 length); /* png_handle_IEND */
extern void fn_829BA158(png_structp png_ptr, png_infop info_ptr, png_uint_32 length); /* png_handle_gAMA */
extern void fn_829BA2F8(png_structp png_ptr, png_infop info_ptr, png_uint_32 length); /* png_handle_sRGB */
extern void fn_829BA468(png_structp png_ptr, png_infop info_ptr, png_uint_32 length); /* png_handle_tRNS */
extern void fn_829BA6A0(png_structp png_ptr, png_infop info_ptr, png_uint_32 length); /* png_handle_unknown */
extern void fn_829BA710(png_structp png_ptr); /* png_read_finish_row */
extern int d3dx_inflateInit_(z_streamp strm, const char *version, int stream_size);
extern int d3dx_inflate(z_streamp strm, int flush);
extern int d3dx_inflateEnd(z_streamp strm);

/* png_create_read_struct */
png_structp fn_829AE308(png_const_charp user_png_ver, png_voidp error_ptr, png_error_ptr error_fn,
                        png_error_ptr warn_fn)
{
    png_structp png_ptr;

    if ((png_ptr = (png_structp)fn_829B4FF8(PNG_STRUCT_PNG)) == NULL)
        return (png_structp)NULL;

    if (setjmp(png_ptr->jmpbuf)) {
        fn_829B50F8(png_ptr, png_ptr->zbuf);
        fn_829B5070(png_ptr);
        return (png_structp)NULL;
    }

    fn_829AB0E0(png_ptr, error_ptr, error_fn, warn_fn);

    if (user_png_ver == NULL || user_png_ver[0] != PNG_LIBPNG_VER_STRING[0] ||
        (user_png_ver[0] == '0' && user_png_ver[2] < '9')) {
        fn_829AB0F0(png_ptr, "Incompatible libpng version in application and library");
    }

    png_ptr->zbuf_size = PNG_ZBUF_SIZE;
    png_ptr->zbuf = (png_bytep)fn_829B5088(png_ptr, (png_uint_32)png_ptr->zbuf_size);
    png_ptr->zstream.zalloc = fn_829AB250;
    png_ptr->zstream.zfree = fn_829AB2C0;
    png_ptr->zstream.opaque = (voidpf)png_ptr;

    switch (d3dx_inflateInit_(&png_ptr->zstream, "1.1.4", sizeof(z_stream))) {
    case Z_OK:
        break;
    case Z_MEM_ERROR:
    case Z_STREAM_ERROR:
        fn_829AB0F0(png_ptr, "zlib memory error");
        break;
    case Z_VERSION_ERROR:
        fn_829AB0F0(png_ptr, "zlib version error");
        break;
    default:
        fn_829AB0F0(png_ptr, "Unknown zlib error");
    }

    png_ptr->zstream.next_out = png_ptr->zbuf;
    png_ptr->zstream.avail_out = (uInt)png_ptr->zbuf_size;

    fn_829B0F58(png_ptr, NULL, NULL);

    return png_ptr;
}

/* png_read_info */
void fn_829AE470(png_structp png_ptr, png_infop info_ptr)
{
    if (png_ptr->sig_bytes < 8) {
        png_size_t num_checked = png_ptr->sig_bytes, num_to_check = 8 - num_checked;

        png_read_data(png_ptr, &(info_ptr->signature[num_checked]), num_to_check);
        png_ptr->sig_bytes = 8;

        if (png_sig_cmp(info_ptr->signature, num_checked, num_to_check)) {
            if (num_checked < 4 && png_sig_cmp(info_ptr->signature, num_checked, num_to_check - 4))
                fn_829AB0F0(png_ptr, "Not a PNG file");
            else
                fn_829AB0F0(png_ptr, "PNG file corrupted by ASCII conversion");
        }
    }

    for (;;) {
        png_byte chunk_length[4];
        png_uint_32 length;

        png_read_data(png_ptr, chunk_length, 4);
        length = fn_829B9AF0(png_ptr, chunk_length);

        fn_829AB2C8(png_ptr);
        png_crc_read(png_ptr, png_ptr->chunk_name, 4);

        if (!png_memcmp(png_ptr->chunk_name, png_IHDR, 4))
            fn_829B9C58(png_ptr, info_ptr, length);
        else if (!png_memcmp(png_ptr->chunk_name, png_PLTE, 4))
            fn_829B9F20(png_ptr, info_ptr, length);
        else if (!png_memcmp(png_ptr->chunk_name, png_IEND, 4))
            fn_829BA0D8(png_ptr, info_ptr, length);
        else if (!png_memcmp(png_ptr->chunk_name, png_IDAT, 4)) {
            if (!(png_ptr->mode & PNG_HAVE_IHDR))
                fn_829AB0F0(png_ptr, "Missing IHDR before IDAT");
            else if (png_ptr->color_type == PNG_COLOR_TYPE_PALETTE && !(png_ptr->mode & PNG_HAVE_PLTE))
                fn_829AB0F0(png_ptr, "Missing PLTE before IDAT");

            png_ptr->idat_size = length;
            png_ptr->mode |= PNG_HAVE_IDAT;
            break;
        } else if (!png_memcmp(png_ptr->chunk_name, png_gAMA, 4))
            fn_829BA158(png_ptr, info_ptr, length);
        else if (!png_memcmp(png_ptr->chunk_name, png_sRGB, 4))
            fn_829BA2F8(png_ptr, info_ptr, length);
        else if (!png_memcmp(png_ptr->chunk_name, png_tRNS, 4))
            fn_829BA468(png_ptr, info_ptr, length);
        else
            fn_829BA6A0(png_ptr, info_ptr, length);
    }
}

/* png_read_update_info */
void fn_829AE788(png_structp png_ptr, png_infop info_ptr)
{
    if (!(png_ptr->flags & PNG_FLAG_ROW_INIT))
        fn_829B98E0(png_ptr);
    fn_829AF340(png_ptr, info_ptr);
}

/* png_read_row */
void fn_829AE7D8(png_structp png_ptr, png_bytep row, png_bytep dsp_row)
{
    int ret;

    if (!(png_ptr->flags & PNG_FLAG_ROW_INIT))
        fn_829B98E0(png_ptr);

    /* if interlaced and we do not need a new row, combine row and return */
    if (png_ptr->interlaced && (png_ptr->transformations & PNG_INTERLACE)) {
        switch (png_ptr->pass) {
        case 0:
            if (png_ptr->row_number & 7) {
                if (dsp_row != NULL)
                    fn_829B9120(png_ptr, dsp_row, png_pass_dsp_mask[png_ptr->pass]);
                fn_829BA710(png_ptr);
                return;
            }
            break;
        case 1:
            if ((png_ptr->row_number & 7) || png_ptr->width < 5) {
                if (dsp_row != NULL)
                    fn_829B9120(png_ptr, dsp_row, png_pass_dsp_mask[png_ptr->pass]);
                fn_829BA710(png_ptr);
                return;
            }
            break;
        case 2:
            if ((png_ptr->row_number & 7) != 4) {
                if (dsp_row != NULL && (png_ptr->row_number & 4))
                    fn_829B9120(png_ptr, dsp_row, png_pass_dsp_mask[png_ptr->pass]);
                fn_829BA710(png_ptr);
                return;
            }
            break;
        case 3:
            if ((png_ptr->row_number & 3) || png_ptr->width < 3) {
                if (dsp_row != NULL)
                    fn_829B9120(png_ptr, dsp_row, png_pass_dsp_mask[png_ptr->pass]);
                fn_829BA710(png_ptr);
                return;
            }
            break;
        case 4:
            if ((png_ptr->row_number & 3) != 2) {
                if (dsp_row != NULL && (png_ptr->row_number & 2))
                    fn_829B9120(png_ptr, dsp_row, png_pass_dsp_mask[png_ptr->pass]);
                fn_829BA710(png_ptr);
                return;
            }
            break;
        case 5:
            if ((png_ptr->row_number & 1) || png_ptr->width < 2) {
                if (dsp_row != NULL)
                    fn_829B9120(png_ptr, dsp_row, png_pass_dsp_mask[png_ptr->pass]);
                fn_829BA710(png_ptr);
                return;
            }
            break;
        case 6:
            if (!(png_ptr->row_number & 1)) {
                fn_829BA710(png_ptr);
                return;
            }
            break;
        }
    }

    if (!(png_ptr->mode & PNG_HAVE_IDAT))
        fn_829AB0F0(png_ptr, "Invalid attempt to read row data");

    png_ptr->zstream.next_out = png_ptr->row_buf;
    png_ptr->zstream.avail_out = (uInt)png_ptr->irowbytes;
    do {
        if (!(png_ptr->zstream.avail_in)) {
            while (!png_ptr->idat_size) {
                png_byte chunk_length[4];

                fn_829B9B60(png_ptr, 0);

                png_read_data(png_ptr, chunk_length, 4);
                png_ptr->idat_size = fn_829B9AF0(png_ptr, chunk_length);

                fn_829AB2C8(png_ptr);
                png_crc_read(png_ptr, png_ptr->chunk_name, 4);
                if (png_memcmp(png_ptr->chunk_name, png_IDAT, 4))
                    fn_829AB0F0(png_ptr, "Not enough image data");
            }
            png_ptr->zstream.avail_in = (uInt)png_ptr->zbuf_size;
            png_ptr->zstream.next_in = png_ptr->zbuf;
            if (png_ptr->zbuf_size > png_ptr->idat_size)
                png_ptr->zstream.avail_in = (uInt)png_ptr->idat_size;
            png_crc_read(png_ptr, png_ptr->zbuf, (png_size_t)png_ptr->zstream.avail_in);
            png_ptr->idat_size -= png_ptr->zstream.avail_in;
        }
        ret = d3dx_inflate(&png_ptr->zstream, Z_PARTIAL_FLUSH);
        if (ret == Z_STREAM_END) {
            if (png_ptr->zstream.avail_out || png_ptr->zstream.avail_in || png_ptr->idat_size)
                fn_829AB0F0(png_ptr, "Extra compressed data");
            png_ptr->mode |= PNG_AFTER_IDAT;
            png_ptr->flags |= PNG_FLAG_ZLIB_FINISHED;
            break;
        }
        if (ret != Z_OK)
            fn_829AB0F0(png_ptr, png_ptr->zstream.msg ? png_ptr->zstream.msg : "Decompression error");

    } while (png_ptr->zstream.avail_out);

    png_ptr->row_info.color_type = png_ptr->color_type;
    png_ptr->row_info.width = png_ptr->iwidth;
    png_ptr->row_info.channels = png_ptr->channels;
    png_ptr->row_info.bit_depth = png_ptr->bit_depth;
    png_ptr->row_info.pixel_depth = png_ptr->pixel_depth;
    png_ptr->row_info.rowbytes =
        ((png_ptr->row_info.width * (png_uint_32)png_ptr->row_info.pixel_depth + 7) >> 3);

    png_read_filter_row(png_ptr, &(png_ptr->row_info), png_ptr->row_buf + 1, png_ptr->prev_row + 1,
                        (int)(png_ptr->row_buf[0]));

    fn_829B5120(png_ptr, png_ptr->prev_row, png_ptr->row_buf, png_ptr->rowbytes + 1);

    if (png_ptr->transformations)
        fn_829B0D78(png_ptr);

    /* blow up interlaced rows to full size */
    if (png_ptr->interlaced && (png_ptr->transformations & PNG_INTERLACE)) {
        if (png_ptr->pass < 6)
            fn_829B9380(&(png_ptr->row_info), png_ptr->row_buf + 1, png_ptr->pass, png_ptr->transformations);

        if (dsp_row != NULL)
            fn_829B9120(png_ptr, dsp_row, png_pass_dsp_mask[png_ptr->pass]);
        if (row != NULL)
            fn_829B9120(png_ptr, row, png_pass_mask[png_ptr->pass]);
    } else {
        if (row != NULL)
            fn_829B9120(png_ptr, row, 0xff);
        if (dsp_row != NULL)
            fn_829B9120(png_ptr, dsp_row, 0xff);
    }
    fn_829BA710(png_ptr);

    if (png_ptr->read_row_fn != NULL)
        (*(png_ptr->read_row_fn))(png_ptr, png_ptr->row_number, png_ptr->pass);
}

/* png_read_image */
void fn_829AEC60(png_structp png_ptr, png_bytepp image)
{
    png_uint_32 i, image_height;
    int pass, j;
    png_bytepp rp;

    pass = fn_829AF110(png_ptr);

    image_height = png_ptr->height;
    png_ptr->num_rows = image_height;

    for (j = 0; j < pass; j++) {
        rp = image;
        for (i = 0; i < image_height; i++) {
            fn_829AE7D8(png_ptr, *rp, NULL);
            rp++;
        }
    }
}

/* png_read_destroy */
void fn_829AECC8(png_structp png_ptr, png_infop info_ptr, png_infop end_info_ptr)
{
    jmp_buf tmp_jmp;
    png_error_ptr error_fn;
    png_error_ptr warning_fn;
    png_voidp error_ptr;

    if (info_ptr != NULL)
        fn_829AB368(png_ptr, info_ptr);

    if (end_info_ptr != NULL)
        fn_829AB368(png_ptr, end_info_ptr);

    fn_829B50F8(png_ptr, png_ptr->zbuf);
    fn_829B50F8(png_ptr, png_ptr->row_buf);
    fn_829B50F8(png_ptr, png_ptr->prev_row);
    fn_829B50F8(png_ptr, png_ptr->palette_lookup);
    fn_829B50F8(png_ptr, png_ptr->dither_index);
    fn_829B50F8(png_ptr, png_ptr->gamma_table);
    if (png_ptr->flags & PNG_FLAG_FREE_PALETTE)
        fn_829AB2C0(png_ptr, png_ptr->palette);
    if (png_ptr->flags & PNG_FLAG_FREE_TRANS)
        fn_829B50F8(png_ptr, png_ptr->trans);
    if (png_ptr->gamma_16_table != NULL) {
        int i;
        int istop = (1 << (8 - png_ptr->gamma_shift));
        for (i = 0; i < istop; i++) {
            fn_829B50F8(png_ptr, png_ptr->gamma_16_table[i]);
        }
        fn_829B50F8(png_ptr, png_ptr->gamma_16_table);
    }

    d3dx_inflateEnd(&png_ptr->zstream);

    /* Save jump buffer and error functions */
    png_memcpy(tmp_jmp, png_ptr->jmpbuf, sizeof(jmp_buf));

    error_fn = png_ptr->error_fn;
    warning_fn = png_ptr->warning_fn;
    error_ptr = png_ptr->error_ptr;

    png_memset(png_ptr, 0, sizeof(png_struct));

    png_ptr->error_fn = error_fn;
    png_ptr->warning_fn = warning_fn;
    png_ptr->error_ptr = error_ptr;

    /* It is important to restore the jmpbuf after the struct is zeroed */
    png_memcpy(png_ptr->jmpbuf, tmp_jmp, sizeof(jmp_buf));
}

/* png_destroy_read_struct */
void fn_829AEE18(png_structpp png_ptr_ptr, png_infopp info_ptr_ptr, png_infopp end_info_ptr_ptr)
{
    png_structp png_ptr = NULL;
    png_infop info_ptr = NULL, end_info_ptr = NULL;

    if (png_ptr_ptr != NULL)
        png_ptr = *png_ptr_ptr;

    if (info_ptr_ptr != NULL)
        info_ptr = *info_ptr_ptr;

    if (end_info_ptr_ptr != NULL)
        end_info_ptr = *end_info_ptr_ptr;

    if (png_ptr != NULL)
        fn_829AECC8(png_ptr, info_ptr, end_info_ptr);

    if (info_ptr != NULL) {
        fn_829B5070(info_ptr);
        *info_ptr_ptr = NULL;
    }

    if (end_info_ptr != NULL) {
        fn_829B5070(end_info_ptr);
        *end_info_ptr_ptr = NULL;
    }

    if (png_ptr != NULL) {
        fn_829B5070(png_ptr);
        *png_ptr_ptr = NULL;
    }
}
