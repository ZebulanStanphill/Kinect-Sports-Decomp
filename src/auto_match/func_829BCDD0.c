/* IJG libjpeg 6b jdhuff.c decode_mcu (open-source; licence in docs/licenses/), as built into
   D3DX's libjpeg (/O2). The upstream text, unchanged (the file's private declarations, the
   extend tables, process_restart, which is inlined, and decode_mcu); JPEG_D3DX selects D3DX's
   build of the headers. The original was compiled with jpeg_fill_bit_buffer and
   jpeg_huff_decode in the same file, so the compiler knew that they do not keep the address of
   br_state: as a unit of its own this function is exact only when it is compiled together with
   those two (LTCG units). */
#define JPEG_D3DX
#define decode_mcu fn_829BCDD0
#define jpeg_fill_bit_buffer fn_829BCB40
#define jpeg_huff_decode fn_829BCCA8
#define jpeg_natural_order lbl_820548B8

#define JPEG_INTERNALS
#include "jpeg-6b/jinclude.h"
#include "jpeg-6b/jpeglib.h"
#include "jpeg-6b/jdhuff.h" /* Declarations shared with jdphuff.c */

/*
 * Expanded entropy decoder object for Huffman decoding.
 *
 * The savable_state subrecord contains fields that change within an MCU,
 * but must not be updated permanently until we complete the MCU.
 */

typedef struct {
    int last_dc_val[MAX_COMPS_IN_SCAN]; /* last DC coef for each component */
} savable_state;

/* This macro is to work around compilers with missing or broken
 * structure assignment.  You'll need to fix this code if you have
 * such a compiler and you change MAX_COMPS_IN_SCAN.
 */

#ifndef NO_STRUCT_ASSIGN
#define ASSIGN_STATE(dest, src) ((dest) = (src))
#else
#if MAX_COMPS_IN_SCAN == 4
#define ASSIGN_STATE(dest, src)                                                                              \
    ((dest).last_dc_val[0] = (src).last_dc_val[0], (dest).last_dc_val[1] = (src).last_dc_val[1],             \
     (dest).last_dc_val[2] = (src).last_dc_val[2], (dest).last_dc_val[3] = (src).last_dc_val[3])
#endif
#endif

typedef struct {
    struct jpeg_entropy_decoder pub; /* public fields */

    /* These fields are loaded into local variables at start of each MCU.
   * In case of suspension, we exit WITHOUT updating them.
   */
    bitread_perm_state bitstate; /* Bit buffer at start of MCU */
    savable_state saved;         /* Other state at start of MCU */

    /* These fields are NOT loaded into local working state. */
    unsigned int restarts_to_go; /* MCUs left in this restart interval */

    /* Pointers to derived tables (these workspaces have image lifespan) */
    d_derived_tbl *dc_derived_tbls[NUM_HUFF_TBLS];
    d_derived_tbl *ac_derived_tbls[NUM_HUFF_TBLS];

    /* Precalculated info set up by start_pass for use in decode_mcu: */

    /* Pointers to derived tables to be used for each block within an MCU */
    d_derived_tbl *dc_cur_tbls[D_MAX_BLOCKS_IN_MCU];
    d_derived_tbl *ac_cur_tbls[D_MAX_BLOCKS_IN_MCU];
    /* Whether we care about the DC and AC coefficient values for each block */
    boolean dc_needed[D_MAX_BLOCKS_IN_MCU];
    boolean ac_needed[D_MAX_BLOCKS_IN_MCU];
} huff_entropy_decoder;

typedef huff_entropy_decoder *huff_entropy_ptr;

/*
 * Figure F.12: extend sign bit.
 * On some machines, a shift and add will be faster than a table lookup.
 */

#ifdef AVOID_TABLES

#define HUFF_EXTEND(x, s) ((x) < (1 << ((s) - 1)) ? (x) + (((-1) << (s)) + 1) : (x))

#else

#define HUFF_EXTEND(x, s) ((x) < extend_test[s] ? (x) + extend_offset[s] : (x))

static const int extend_test[16] = /* entry n is 2**(n-1) */
    {0,      0x0001, 0x0002, 0x0004, 0x0008, 0x0010, 0x0020, 0x0040,
     0x0080, 0x0100, 0x0200, 0x0400, 0x0800, 0x1000, 0x2000, 0x4000};

static const int extend_offset[16] = /* entry n is (-1 << n) + 1 */
    {0,
     ((-1) << 1) + 1,
     ((-1) << 2) + 1,
     ((-1) << 3) + 1,
     ((-1) << 4) + 1,
     ((-1) << 5) + 1,
     ((-1) << 6) + 1,
     ((-1) << 7) + 1,
     ((-1) << 8) + 1,
     ((-1) << 9) + 1,
     ((-1) << 10) + 1,
     ((-1) << 11) + 1,
     ((-1) << 12) + 1,
     ((-1) << 13) + 1,
     ((-1) << 14) + 1,
     ((-1) << 15) + 1};

#endif /* AVOID_TABLES */

/*
 * Check for a restart marker & resynchronize decoder.
 * Returns FALSE if must suspend.
 */

LOCAL(boolean)

process_restart(j_decompress_ptr cinfo)
{
    huff_entropy_ptr entropy = (huff_entropy_ptr)cinfo->entropy;
    int ci;

    /* Throw away any unused bits remaining in bit buffer; */
    /* include any full bytes in next_marker's count of discarded bytes */
    cinfo->marker->discarded_bytes += entropy->bitstate.bits_left / 8;
    entropy->bitstate.bits_left = 0;

    /* Advance past the RSTn marker */
    if (!(*cinfo->marker->read_restart_marker)(cinfo))
        return FALSE;

    /* Re-initialize DC predictions to 0 */
    for (ci = 0; ci < cinfo->comps_in_scan; ci++)
        entropy->saved.last_dc_val[ci] = 0;

    /* Reset restart counter */
    entropy->restarts_to_go = cinfo->restart_interval;

    /* Reset out-of-data flag, unless read_restart_marker left us smack up
   * against a marker.  In that case we will end up treating the next data
   * segment as empty, and we can avoid producing bogus output pixels by
   * leaving the flag set.
   */
    if (cinfo->unread_marker == 0)
        entropy->pub.insufficient_data = FALSE;

    return TRUE;
}

/*
 * Decode and return one MCU's worth of Huffman-compressed coefficients.
 * The coefficients are reordered from zigzag order into natural array order,
 * but are not dequantized.
 *
 * The i'th block of the MCU is stored into the block pointed to by
 * MCU_data[i].  WE ASSUME THIS AREA HAS BEEN ZEROED BY THE CALLER.
 * (Wholesale zeroing is usually a little faster than retail...)
 *
 * Returns FALSE if data source requested suspension.  In that case no
 * changes have been made to permanent state.  (Exception: some output
 * coefficients may already have been assigned.  This is harmless for
 * this module, since we'll just re-assign them on the next call.)
 */

boolean decode_mcu(j_decompress_ptr cinfo, JBLOCKROW *MCU_data)
{
    huff_entropy_ptr entropy = (huff_entropy_ptr)cinfo->entropy;
    int blkn;
    BITREAD_STATE_VARS;
    savable_state state;

    /* Process restart marker if needed; may have to suspend */
    if (cinfo->restart_interval) {
        if (entropy->restarts_to_go == 0)
            if (!process_restart(cinfo))
                return FALSE;
    }

    /* If we've run out of data, just leave the MCU set to zeroes.
   * This way, we return uniform gray for the remainder of the segment.
   */
    if (!entropy->pub.insufficient_data) {

        /* Load up working state */
        BITREAD_LOAD_STATE(cinfo, entropy->bitstate);
        ASSIGN_STATE(state, entropy->saved);

        /* Outer loop handles each block in the MCU */

        for (blkn = 0; blkn < cinfo->blocks_in_MCU; blkn++) {
            JBLOCKROW block = MCU_data[blkn];
            d_derived_tbl *dctbl = entropy->dc_cur_tbls[blkn];
            d_derived_tbl *actbl = entropy->ac_cur_tbls[blkn];
            register int s, k, r;

            /* Decode a single block's worth of coefficients */

            /* Section F.2.2.1: decode the DC coefficient difference */
            HUFF_DECODE(s, br_state, dctbl, return FALSE, label1);
            if (s) {
                CHECK_BIT_BUFFER(br_state, s, return FALSE);
                r = GET_BITS(s);
                s = HUFF_EXTEND(r, s);
            }

            if (entropy->dc_needed[blkn]) {
                /* Convert DC difference to actual value, update last_dc_val */
                int ci = cinfo->MCU_membership[blkn];
                s += state.last_dc_val[ci];
                state.last_dc_val[ci] = s;
                /* Output the DC coefficient (assumes jpeg_natural_order[0] = 0) */
                (*block)[0] = (JCOEF)s;
            }

            if (entropy->ac_needed[blkn]) {

                /* Section F.2.2.2: decode the AC coefficients */
                /* Since zeroes are skipped, output area must be cleared beforehand */
                for (k = 1; k < DCTSIZE2; k++) {
                    HUFF_DECODE(s, br_state, actbl, return FALSE, label2);

                    r = s >> 4;
                    s &= 15;

                    if (s) {
                        k += r;
                        CHECK_BIT_BUFFER(br_state, s, return FALSE);
                        r = GET_BITS(s);
                        s = HUFF_EXTEND(r, s);
                        /* Output coefficient in natural (dezigzagged) order.
	     * Note: the extra entries in jpeg_natural_order[] will save us
	     * if k >= DCTSIZE2, which could happen if the data is corrupted.
	     */
                        (*block)[jpeg_natural_order[k]] = (JCOEF)s;
                    } else {
                        if (r != 15)
                            break;
                        k += 15;
                    }
                }

            } else {

                /* Section F.2.2.2: decode the AC coefficients */
                /* In this path we just discard the values */
                for (k = 1; k < DCTSIZE2; k++) {
                    HUFF_DECODE(s, br_state, actbl, return FALSE, label3);

                    r = s >> 4;
                    s &= 15;

                    if (s) {
                        k += r;
                        CHECK_BIT_BUFFER(br_state, s, return FALSE);
                        DROP_BITS(s);
                    } else {
                        if (r != 15)
                            break;
                        k += 15;
                    }
                }
            }
        }

        /* Completed MCU, so update state */
        BITREAD_SAVE_STATE(cinfo, entropy->bitstate);
        ASSIGN_STATE(entropy->saved, state);
    }

    /* Account for restart interval (no-op if not using restarts) */
    entropy->restarts_to_go--;

    return TRUE;
}
