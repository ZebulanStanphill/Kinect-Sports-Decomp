/* libpng 1.0.5 pngerror.c (open-source; licence in docs/licenses/), as built into D3DX (/O1 /Oi).
   The upstream code under D3DX's configuration: without console output png_default_error is a
   bare longjmp and png_default_warning does nothing, and both are inlined. png_digit is the
   game's lbl_820520E4. The functions are in the game's order. The game's linker dropped
   png_get_error_ptr. */

/* D3DX's libpng configuration: no stdio, no progressive reader, no user transforms; of the
   ancillary chunks only gAMA, sRGB and tRNS (png_info is 0x40 bytes); of the read
   transformations no background, gray/RGB conversion, strip/invert/swap alpha, invert or
   packswap. png_struct is 0x6a0 bytes: the write side keeps empty_plte_permitted. */
#define PNG_INTERNAL
#define PNG_NO_EXTERN /* the tables are static definitions of the files that use them */
#define PNG_NO_STDIO
#define PNG_NO_PROGRESSIVE_READ
#define PNG_NO_READ_USER_TRANSFORM
#define PNG_NO_WRITE_USER_TRANSFORM
#define PNG_NO_READ_EMPTY_PLTE
#define PNG_NO_READ_bKGD
#define PNG_NO_READ_cHRM
#define PNG_NO_READ_hIST
#define PNG_NO_READ_oFFs
#define PNG_NO_READ_pCAL
#define PNG_NO_READ_pHYs
#define PNG_NO_READ_sBIT
#define PNG_NO_READ_tEXt
#define PNG_NO_READ_tIME
#define PNG_NO_READ_zTXt
#define PNG_NO_WRITE_ANCILLARY_CHUNKS
#define PNG_NO_READ_BACKGROUND
#define PNG_NO_READ_RGB_TO_GRAY
#define PNG_NO_READ_GRAY_TO_RGB
#define PNG_NO_READ_STRIP_ALPHA
#define PNG_NO_READ_SWAP_ALPHA
#define PNG_NO_READ_INVERT_ALPHA
#define PNG_NO_READ_INVERT
#define PNG_NO_READ_PACKSWAP

/* The game's names for the functions that have no libpng name in symbols.txt. */
#define png_format_buffer fn_829AAFE0
#define png_set_error_fn fn_829AB0E0
#define png_error fn_829AB0F0
#define png_chunk_warning fn_829AB188
#include "libpng-1.0.5/png.h"

static void png_default_error PNGARG((png_structp png_ptr, png_const_charp message));
static void png_default_warning PNGARG((png_structp png_ptr, png_const_charp message));

/* These utilities are used internally to build an error message that relates
 * to the current chunk.  The chunk name comes from png_ptr->chunk_name,
 * this is used to prefix the message.  The message is limited in length
 * to 63 bytes, the name characters are output as hex digits wrapped in []
 * if the character is invalid.
 */
#define isnonalpha(c) ((c) < 41 || (c) > 122 || ((c) > 90 && (c) < 97))
static PNG_CONST char png_digit[16] = {'0', '1', '2', '3', '4', '5', '6', '7',
                                       '8', '9', 'A', 'B', 'C', 'D', 'E', 'F'};

void png_format_buffer(png_structp png_ptr, png_charp buffer, png_const_charp message)
{
    int iout = 0, iin = 0;

    while (iin < 4) {
        int c = png_ptr->chunk_name[iin++];
        if (isnonalpha(c)) {
            buffer[iout++] = '[';
            buffer[iout++] = png_digit[(c & 0xf0) >> 4];
            buffer[iout++] = png_digit[c & 0xf];
            buffer[iout++] = ']';
        } else {
            buffer[iout++] = (png_byte)c;
        }
    }

    if (message == NULL)
        buffer[iout] = 0;
    else {
        buffer[iout++] = ':';
        buffer[iout++] = ' ';
        png_memcpy(buffer + iout, message, 64);
        buffer[iout + 63] = 0;
    }
}

/* This function is called by the application to set up the error and
 * warning handling functions.
 */
void png_set_error_fn(png_structp png_ptr, png_voidp error_ptr, png_error_ptr error_fn,
                      png_error_ptr warning_fn)
{
    png_ptr->error_ptr = error_ptr;
    png_ptr->error_fn = error_fn;
    png_ptr->warning_fn = warning_fn;
}

/* This function is called whenever there is a fatal error.  This function
 * should not be changed.  If there is a need to handle errors differently,
 * you should supply a replacement error function and use png_set_error_fn()
 * to replace the error function at run-time.
 */
void png_error(png_structp png_ptr, png_const_charp message)
{
    if (png_ptr->error_fn != NULL)
        (*(png_ptr->error_fn))(png_ptr, message);

    /* if the following returns or doesn't exist, use the default function,
       which will not return */
    png_default_error(png_ptr, message);
}

/* This function is called whenever there is a non-fatal error.  This function
 * should not be changed.  If there is a need to handle warnings differently,
 * you should supply a replacement warning function and use
 * png_set_error_fn() to replace the warning function at run-time.
 */
void png_warning(png_structp png_ptr, png_const_charp message)
{
    if (png_ptr->warning_fn != NULL)
        (*(png_ptr->warning_fn))(png_ptr, message);
    else
        png_default_warning(png_ptr, message);
}

void png_chunk_error(png_structp png_ptr, png_const_charp message)
{
    char msg[16 + 64];
    png_format_buffer(png_ptr, msg, message);
    png_error(png_ptr, msg);
}

void png_chunk_warning(png_structp png_ptr, png_const_charp message)
{
    char msg[16 + 64];
    png_format_buffer(png_ptr, msg, message);
    png_warning(png_ptr, msg);
}

/* This is the default error handling function.  Note that replacements for
 * this function MUST NOT RETURN, or the program will likely crash.  This
 * function is used by default, or if the program supplies NULL for the
 * error function pointer in png_set_error_fn().
 */
static void png_default_error(png_structp png_ptr, png_const_charp message)
{
    longjmp(png_ptr->jmpbuf, 1);
}

/* This function is called when there is a warning, but the library thinks
 * it can continue anyway.  Replacement functions don't have to do anything
 * here if you don't want them to.  In the default configuration, png_ptr is
 * not used, but it is passed in case it may be useful.
 */
static void png_default_warning(png_structp png_ptr, png_const_charp message)
{
    if (png_ptr == NULL)
        return;
}
