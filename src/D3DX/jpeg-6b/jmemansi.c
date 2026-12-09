/* IJG libjpeg 6b jmemansi.c (open-source; licence in docs/licenses/): the upstream file as built
   into D3DX's libjpeg, the game's second libjpeg copy (/O2). Changes:
   - the include lines point at include/jpeg-6b/ and include/libc/; JPEG_D3DX selects D3DX's build of
     those headers (boolean is int, jpeg_decompress_struct has one more word, see jpeglib.h)
   - D3DX's memory backend: jpeg_get_large and jpeg_free_large use D3DX's allocator (16-byte aligned
     blocks) in place of malloc and free. jpeg_get_small, jpeg_free_small and jpeg_mem_term are removed:
     the game's linker folded them with identical functions (jmemmgr.c calls them by those names)
   - the game's names (fn_ placeholders, and the d3dx_ prefix of this second copy: an invented naming
     scheme, see docs/licenses/README.md) mapped below */
#define JPEG_D3DX
#define close_backing_store fn_829BAC48
#define jpeg_free_large fn_829BAAE8
#define jpeg_get_large d3dx_jpeg_get_large
#define jpeg_mem_available fn_829BAB08
#define jpeg_mem_init fn_829BACF0
#define jpeg_open_backing_store fn_829BAC50
#define read_backing_store fn_829BAB18
#define write_backing_store fn_829BABB0

/*
 * jmemansi.c
 *
 * Copyright (C) 1992-1996, Thomas G. Lane.
 * This file is part of the Independent JPEG Group's software.
 * For conditions of distribution and use, see the accompanying README file.
 *
 * This file provides a simple generic implementation of the system-
 * dependent portion of the JPEG memory manager.  This implementation
 * assumes that you have the ANSI-standard library routine tmpfile().
 * Also, the problem of determining the amount of memory available
 * is shoved onto the user.
 */

#define JPEG_INTERNALS
#include "jpeg-6b/jinclude.h"
#include "jpeg-6b/jpeglib.h"
#include "jpeg-6b/jmemsys.h" /* import the system-dependent declarations */

#ifndef HAVE_STDLIB_H /* <stdlib.h> should declare malloc(),free() */
extern void *malloc JPP((size_t size));
extern void free JPP((void *ptr));
#endif

#ifndef SEEK_SET   /* pre-ANSI systems may not define this; */
#define SEEK_SET 0 /* if not, assume 0 is correct */
#endif

/* D3DX's allocator and the attributes D3DX passes it (as in D3DX/libpng-1.0.5/pngmem.c). */
extern void *fn_8265C940(size_t size, unsigned long attributes);
extern void fn_8265C990(void *ptr, unsigned long attributes);
#define D3DX_ALLOC_ATTRIBUTES 0x24810000

/*
 * This routine computes the total memory space available for allocation.
 * It's impossible to do this in a portable way; our current solution is
 * to make the user tell us (with a default value set at compile time).
 * If you can actually get the available space, it's a good idea to subtract
 * a slop factor of 5% or so.
 */

#ifndef DEFAULT_MAX_MEM          /* so can override from makefile */
#define DEFAULT_MAX_MEM 1000000L /* default: one megabyte */
#endif

/*
 * "Large" objects are treated the same as "small" ones.
 * NB: although we include FAR keywords in the routine declarations,
 * this file won't actually work in 80x86 small/medium model; at least,
 * you probably won't be able to process useful-size images in only 64KB.
 */

/* D3DX: blocks come from D3DX's allocator, aligned to 16 bytes; the byte
 * before a block holds its distance from the start of the allocation. */

GLOBAL(void FAR *)

jpeg_get_large(j_common_ptr cinfo, size_t sizeofobject)
{
    char *block = (char *)fn_8265C940(sizeofobject + 16, D3DX_ALLOC_ATTRIBUTES);
    char *object;

    if (block == NULL)
        return NULL;
    object = (char *)(((size_t)block + 16) & ~(size_t)15);
    *(object - 1) = (char)(object - block);
    return (void FAR *)object;
}

GLOBAL(void)

jpeg_free_large(j_common_ptr cinfo, void FAR *object, size_t sizeofobject)
{
    if (object != NULL)
        fn_8265C990((char *)object - *((unsigned char *)object - 1), D3DX_ALLOC_ATTRIBUTES);
}

GLOBAL(long)

jpeg_mem_available(j_common_ptr cinfo, long min_bytes_needed, long max_bytes_needed, long already_allocated)
{
    return cinfo->mem->max_memory_to_use - already_allocated;
}

/*
 * Backing store (temporary file) management.
 * Backing store objects are only used when the value returned by
 * jpeg_mem_available is less than the total space needed.  You can dispense
 * with these routines if you have plenty of virtual memory; see jmemnobs.c.
 */

METHODDEF(void)

read_backing_store(j_common_ptr cinfo, backing_store_ptr info, void FAR *buffer_address, long file_offset,
                   long byte_count)
{
    if (fseek(info->temp_file, file_offset, SEEK_SET))
        ERREXIT(cinfo, JERR_TFILE_SEEK);
    if (JFREAD(info->temp_file, buffer_address, byte_count) != (size_t)byte_count)
        ERREXIT(cinfo, JERR_TFILE_READ);
}

METHODDEF(void)

write_backing_store(j_common_ptr cinfo, backing_store_ptr info, void FAR *buffer_address, long file_offset,
                    long byte_count)
{
    if (fseek(info->temp_file, file_offset, SEEK_SET))
        ERREXIT(cinfo, JERR_TFILE_SEEK);
    if (JFWRITE(info->temp_file, buffer_address, byte_count) != (size_t)byte_count)
        ERREXIT(cinfo, JERR_TFILE_WRITE);
}

METHODDEF(void)

close_backing_store(j_common_ptr cinfo, backing_store_ptr info)
{
    fclose(info->temp_file);
    /* Since this implementation uses tmpfile() to create the file,
   * no explicit file deletion is needed.
   */
}

/*
 * Initial opening of a backing-store object.
 *
 * This version uses tmpfile(), which constructs a suitable file name
 * behind the scenes.  We don't have to use info->temp_name[] at all;
 * indeed, we can't even find out the actual name of the temp file.
 */

GLOBAL(void)

jpeg_open_backing_store(j_common_ptr cinfo, backing_store_ptr info, long total_bytes_needed)
{
    if ((info->temp_file = tmpfile()) == NULL)
        ERREXITS(cinfo, JERR_TFILE_CREATE, "");
    info->read_backing_store = read_backing_store;
    info->write_backing_store = write_backing_store;
    info->close_backing_store = close_backing_store;
}

/*
 * These routines take care of any system-dependent initialization and
 * cleanup required.
 */

GLOBAL(long)

jpeg_mem_init(j_common_ptr cinfo)
{
    return DEFAULT_MAX_MEM; /* default for max_memory_to_use */
}
