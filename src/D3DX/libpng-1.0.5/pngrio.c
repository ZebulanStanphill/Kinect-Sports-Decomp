/* libpng 1.0.5 pngrio.c (open-source; licence in docs/licenses/), as built into D3DX (/O1 /Oi).
   The upstream code under D3DX's configuration (PNG_NO_STDIO: no png_default_read_data). */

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
#define png_set_read_fn fn_829B0F58
#define png_error fn_829AB0F0
#include "libpng-1.0.5/png.h"

/* Read the data from whatever input you are using.  The default routine
   reads from a file pointer.  Note that this routine sometimes gets called
   with very small lengths, so you should implement some kind of simple
   buffering if you are using unbuffered reads.  This should never be asked
   to read more then 64K on a 16 bit machine. */
void png_read_data(png_structp png_ptr, png_bytep data, png_size_t length)
{
    if (png_ptr->read_data_fn != NULL)
        (*(png_ptr->read_data_fn))(png_ptr, data, length);
    else
        png_error(png_ptr, "Call to NULL read function");
}

/* This function allows the application to supply a new input function
   for libpng if standard C streams aren't being used.

   This function takes as its arguments:
   png_ptr      - pointer to a png input data structure
   io_ptr       - pointer to user supplied structure containing info about
                  the input functions.  May be NULL.
   read_data_fn - pointer to a new input function that takes as its
                  arguments a pointer to a png_struct, a pointer to
                  a location where input data can be stored, and a 32-bit
                  unsigned int that is the number of bytes to be read.
                  To exit and output any fatal error messages the new write
                  function should call png_error(png_ptr, "Error msg"). */
void png_set_read_fn(png_structp png_ptr, png_voidp io_ptr, png_rw_ptr read_data_fn)
{
    png_ptr->io_ptr = io_ptr;

    png_ptr->read_data_fn = read_data_fn;

    /* It is an error to write to a read device */
    if (png_ptr->write_data_fn != NULL) {
        png_ptr->write_data_fn = NULL;
        png_warning(png_ptr, "It's an error to set both read_data_fn and write_data_fn in the ");
        png_warning(png_ptr, "same structure.  Resetting write_data_fn to NULL.");
    }

#if defined(PNG_WRITE_FLUSH_SUPPORTED)
    png_ptr->output_flush_fn = NULL;
#endif /* PNG_WRITE_FLUSH_SUPPORTED */
}
