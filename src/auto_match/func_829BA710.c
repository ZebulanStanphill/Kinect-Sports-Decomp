/* libpng 1.0.5 pngrutil.c png_read_finish_row (open-source; licence in docs/licenses/), as built
   into D3DX (/O1 /Oi: png_memcmp is the inline memcmp).
   D3DX changed libpng's shared png.c tables into file-scope static const tables of each file that
   uses them. pngrutil.c's tables are the game's lbl_82054B24 (png_pass_start at +0x00, png_pass_inc
   at +0x1c, png_pass_ystart at +0x38, png_pass_yinc at +0x54, png_IDAT at +0x70); being static, they
   are reached from one base register.
   png_get_uint_32 and png_crc_read are pngrutil.c functions that the compiler inlines here (the
   game keeps their out-of-line copies as fn_829B9AF0 and png_crc_read); the two __forceinline
   helpers below stand for those inlined copies. Callees without a game name keep their fn_ names;
   the libpng name is in the comment. */

#define PNG_INTERNAL
#define PNG_NO_EXTERN /* the tables are the static definitions below */
#define PNG_NO_READ_bKGD
#define PNG_NO_READ_USER_TRANSFORM
#define PNG_NO_WRITE_USER_TRANSFORM
#include "libpng-1.0.5/png.h"

static const int png_pass_start[7] = {0, 4, 0, 2, 0, 1, 0};
static const int png_pass_inc[7] = {8, 8, 4, 4, 2, 2, 1};
static const int png_pass_ystart[7] = {0, 0, 4, 0, 2, 0, 1};
static const int png_pass_yinc[7] = {8, 8, 8, 4, 4, 2, 2};
static const png_byte png_IDAT[5] = {73, 68, 65, 84, '\0'};

extern void fn_829AB0F0(png_structp png_ptr, png_const_charp message); /* png_error */
extern void fn_829AB2C8(png_structp png_ptr);                          /* png_reset_crc */
extern png_voidp fn_829B5130(png_structp png_ptr, png_voidp s1, int value,
                             png_uint_32 size);                /* png_memset_check */
extern int fn_829B9B60(png_structp png_ptr, png_uint_32 skip); /* png_crc_finish */
extern int d3dx_inflate(z_streamp strm, int flush);
extern int d3dx_inflateReset(z_streamp strm);

/* png_get_uint_32, inlined */
static __forceinline png_uint_32 get_uint_32_inline(png_bytep buf)
{
    png_uint_32 i = ((png_uint_32)(*buf) << 24) + ((png_uint_32)(*(buf + 1)) << 16) +
                    ((png_uint_32)(*(buf + 2)) << 8) + (png_uint_32)(*(buf + 3));

    return (i);
}

/* png_crc_read, inlined */
static __forceinline void crc_read_inline(png_structp png_ptr, png_bytep buf, png_size_t length)
{
    png_read_data(png_ptr, buf, length);
    png_calculate_crc(png_ptr, buf, length);
}

void fn_829BA710(png_structp png_ptr)
{
    png_ptr->row_number++;
    if (png_ptr->row_number < png_ptr->num_rows)
        return;

    if (png_ptr->interlaced) {
        png_ptr->row_number = 0;
        fn_829B5130(png_ptr, png_ptr->prev_row, 0, png_ptr->rowbytes + 1);
        do {
            png_ptr->pass++;
            if (png_ptr->pass >= 7)
                break;
            png_ptr->iwidth =
                (png_ptr->width + png_pass_inc[png_ptr->pass] - 1 - png_pass_start[png_ptr->pass]) /
                png_pass_inc[png_ptr->pass];
            png_ptr->irowbytes = ((png_ptr->iwidth * (png_uint_32)png_ptr->pixel_depth + 7) >> 3) + 1;

            if (!(png_ptr->transformations & PNG_INTERLACE)) {
                png_ptr->num_rows =
                    (png_ptr->height + png_pass_yinc[png_ptr->pass] - 1 - png_pass_ystart[png_ptr->pass]) /
                    png_pass_yinc[png_ptr->pass];
                if (!(png_ptr->num_rows))
                    continue;
            } else
                break;
        } while (png_ptr->iwidth == 0);

        if (png_ptr->pass < 7)
            return;
    }

    if (!(png_ptr->flags & PNG_FLAG_ZLIB_FINISHED)) {
        char extra;
        int ret;

        png_ptr->zstream.next_out = (Byte *)&extra;
        png_ptr->zstream.avail_out = (uInt)1;
        for (;;) {
            if (!(png_ptr->zstream.avail_in)) {
                while (!png_ptr->idat_size) {
                    png_byte chunk_length[4];

                    fn_829B9B60(png_ptr, 0);

                    png_read_data(png_ptr, chunk_length, 4);
                    png_ptr->idat_size = get_uint_32_inline(chunk_length);

                    fn_829AB2C8(png_ptr);
                    crc_read_inline(png_ptr, png_ptr->chunk_name, 4);
                    if (png_memcmp(png_ptr->chunk_name, png_IDAT, 4))
                        fn_829AB0F0(png_ptr, "Not enough image data");
                }
                png_ptr->zstream.avail_in = (uInt)png_ptr->zbuf_size;
                png_ptr->zstream.next_in = png_ptr->zbuf;
                if (png_ptr->zbuf_size > png_ptr->idat_size)
                    png_ptr->zstream.avail_in = (uInt)png_ptr->idat_size;
                crc_read_inline(png_ptr, png_ptr->zbuf, png_ptr->zstream.avail_in);
                png_ptr->idat_size -= png_ptr->zstream.avail_in;
            }
            ret = d3dx_inflate(&png_ptr->zstream, Z_PARTIAL_FLUSH);
            if (ret == Z_STREAM_END) {
                if (!(png_ptr->zstream.avail_out) || png_ptr->zstream.avail_in || png_ptr->idat_size)
                    fn_829AB0F0(png_ptr, "Extra compressed data");
                png_ptr->mode |= PNG_AFTER_IDAT;
                png_ptr->flags |= PNG_FLAG_ZLIB_FINISHED;
                break;
            }
            if (ret != Z_OK)
                fn_829AB0F0(png_ptr, png_ptr->zstream.msg ? png_ptr->zstream.msg : "Decompression Error");

            if (!(png_ptr->zstream.avail_out))
                fn_829AB0F0(png_ptr, "Extra compressed data");
        }
        png_ptr->zstream.avail_out = 0;
    }

    if (png_ptr->idat_size || png_ptr->zstream.avail_in)
        fn_829AB0F0(png_ptr, "Extra compression data");

    d3dx_inflateReset(&png_ptr->zstream);

    png_ptr->mode |= PNG_AFTER_IDAT;
}
