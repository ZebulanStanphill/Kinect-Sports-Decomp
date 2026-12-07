/* Corresponds to libjpeg 6b jdphuff.c decode_mcu_AC_refine (open-source IJG libjpeg), in the
   copy with int boolean and a different cinfo layout (see fn_829BD4C0 and fn_829BD568). */
typedef int boolean;
typedef short JCOEF;
typedef JCOEF JBLOCK[64];
typedef JBLOCK *JBLOCKROW;
typedef long INT32;
typedef INT32 bit_buf_type;

#define HUFF_LOOKAHEAD 8

typedef struct Cinfo_829BDB30 Cinfo_829BDB30;

typedef struct ErrorMgr_829BDB30 {
    void *error_exit;
    void (*emit_message)(Cinfo_829BDB30 *cinfo, int msg_level);
    void *output_message;
    void *format_message;
    void *reset_error_mgr;
    int msg_code; /* 0x14 */
} ErrorMgr_829BDB30;

typedef struct SourceMgr_829BDB30 {
    const unsigned char *next_input_byte;
    unsigned int bytes_in_buffer;
} SourceMgr_829BDB30;

typedef struct Component_829BDB30 {
    int pad0[5];
    int dc_tbl_no; /* 0x14 */
} Component_829BDB30;

typedef struct DerivedTbl_829BDB30 {
    INT32 maxcode[18];
    INT32 valoffset[17];
    void *pub;
    int look_nbits[1 << HUFF_LOOKAHEAD];
    unsigned char look_sym[1 << HUFF_LOOKAHEAD];
} DerivedTbl_829BDB30;

typedef struct BitreadPermState_829BDB30 {
    bit_buf_type get_buffer;
    int bits_left;
} BitreadPermState_829BDB30;

typedef struct BitreadWorkingState_829BDB30 {
    const unsigned char *next_input_byte;
    unsigned int bytes_in_buffer;
    bit_buf_type get_buffer;
    int bits_left;
    Cinfo_829BDB30 *cinfo;
} BitreadWorkingState_829BDB30;

typedef struct SavableState_829BDB30 {
    unsigned int EOBRUN;
    int last_dc_val[4];
} SavableState_829BDB30;

typedef struct Entropy_829BDB30 {
    void *start_pass;
    void *decode_mcu;
    boolean insufficient_data;          /* 0x08 */
    BitreadPermState_829BDB30 bitstate; /* 0x0c */
    SavableState_829BDB30 saved;        /* 0x14 */
    unsigned int restarts_to_go;        /* 0x28 */
    DerivedTbl_829BDB30 *derived_tbls[4];
    DerivedTbl_829BDB30 *ac_derived_tbl; /* 0x3c */
} Entropy_829BDB30;

struct Cinfo_829BDB30 {
    ErrorMgr_829BDB30 *err; /* 0x00 */
    char pad0[0x18 - 0x4];
    SourceMgr_829BDB30 *src; /* 0x18 */
    char pad1[0x118 - 0x1c];
    unsigned int restart_interval; /* 0x118 */
    char pad2[0x150 - 0x11c];
    Component_829BDB30 *cur_comp_info[4]; /* 0x150 */
    char pad3[0x168 - 0x160];
    int blocks_in_MCU;      /* 0x168 */
    int MCU_membership[10]; /* 0x16c */
    int Ss;                 /* 0x194 */
    int Se;                 /* 0x198 */
    char pad4[0x1a0 - 0x19c];
    int Al; /* 0x1a0 */
    char pad5[0x1c0 - 0x1a4];
    Entropy_829BDB30 *entropy; /* 0x1c0 */
};

extern boolean fn_829BCB40(BitreadWorkingState_829BDB30 *state, bit_buf_type get_buffer, int bits_left,
                           int nbits);
extern int fn_829BCCA8(BitreadWorkingState_829BDB30 *state, bit_buf_type get_buffer, int bits_left,
                       DerivedTbl_829BDB30 *htbl, int min_bits);
extern const int lbl_820548B8[];
extern boolean fn_829BD4C0(Cinfo_829BDB30 *cinfo);

/* extend_test and extend_offset: one 0x80-byte .rdata object */
typedef struct ExtendTables_829BDB30 {
    int test[16];   /* entry n is 2**(n-1) */
    int offset[16]; /* entry n is (-1 << n) + 1 */
} ExtendTables_829BDB30;

extern const ExtendTables_829BDB30 lbl_820550C8;

#define extend_test lbl_820550C8.test
#define extend_offset lbl_820550C8.offset
#define jpeg_fill_bit_buffer fn_829BCB40
#define jpeg_huff_decode fn_829BCCA8
#define process_restart fn_829BD4C0
#define jpeg_natural_order lbl_820548B8

#define BITREAD_STATE_VARS                                                                                   \
    register bit_buf_type get_buffer;                                                                        \
    register int bits_left;                                                                                  \
    BitreadWorkingState_829BDB30 br_state

#define BITREAD_LOAD_STATE(cinfop, permstate)                                                                \
    br_state.cinfo = cinfop;                                                                                 \
    br_state.next_input_byte = cinfop->src->next_input_byte;                                                 \
    br_state.bytes_in_buffer = cinfop->src->bytes_in_buffer;                                                 \
    get_buffer = permstate.get_buffer;                                                                       \
    bits_left = permstate.bits_left;

#define BITREAD_SAVE_STATE(cinfop, permstate)                                                                \
    cinfop->src->next_input_byte = br_state.next_input_byte;                                                 \
    cinfop->src->bytes_in_buffer = br_state.bytes_in_buffer;                                                 \
    permstate.get_buffer = get_buffer;                                                                       \
    permstate.bits_left = bits_left

#define CHECK_BIT_BUFFER(state, nbits, action)                                                               \
    {                                                                                                        \
        if (bits_left < (nbits)) {                                                                           \
            if (!jpeg_fill_bit_buffer(&(state), get_buffer, bits_left, nbits)) {                             \
                action;                                                                                      \
            }                                                                                                \
            get_buffer = (state).get_buffer;                                                                 \
            bits_left = (state).bits_left;                                                                   \
        }                                                                                                    \
    }

#define GET_BITS(nbits) (((int)(get_buffer >> (bits_left -= (nbits)))) & ((1 << (nbits)) - 1))
#define PEEK_BITS(nbits) (((int)(get_buffer >> (bits_left - (nbits)))) & ((1 << (nbits)) - 1))
#define DROP_BITS(nbits) (bits_left -= (nbits))

#define HUFF_DECODE(result, state, htbl, failaction, slowlabel)                                              \
    {                                                                                                        \
        register int nb, look;                                                                               \
        if (bits_left < HUFF_LOOKAHEAD) {                                                                    \
            if (!jpeg_fill_bit_buffer(&state, get_buffer, bits_left, 0)) {                                   \
                failaction;                                                                                  \
            }                                                                                                \
            get_buffer = state.get_buffer;                                                                   \
            bits_left = state.bits_left;                                                                     \
            if (bits_left < HUFF_LOOKAHEAD) {                                                                \
                nb = 1;                                                                                      \
                goto slowlabel;                                                                              \
            }                                                                                                \
        }                                                                                                    \
        look = PEEK_BITS(HUFF_LOOKAHEAD);                                                                    \
        if ((nb = htbl->look_nbits[look]) != 0) {                                                            \
            DROP_BITS(nb);                                                                                   \
            result = htbl->look_sym[look];                                                                   \
        } else {                                                                                             \
            nb = HUFF_LOOKAHEAD + 1;                                                                         \
        slowlabel:                                                                                           \
            if ((result = jpeg_huff_decode(&state, get_buffer, bits_left, htbl, nb)) < 0) {                  \
                failaction;                                                                                  \
            }                                                                                                \
            get_buffer = state.get_buffer;                                                                   \
            bits_left = state.bits_left;                                                                     \
        }                                                                                                    \
    }

#define HUFF_EXTEND(x, s) ((x) < extend_test[s] ? (x) + extend_offset[s] : (x))

#define JWRN_HUFF_BAD_CODE 0x76
#define WARNMS(cinfo, code) ((cinfo)->err->msg_code = (code), (*(cinfo)->err->emit_message)((cinfo), -1))

boolean fn_829BDB30(Cinfo_829BDB30 *cinfo, JBLOCKROW *MCU_data)
{
    Entropy_829BDB30 *entropy = cinfo->entropy;
    int Se = cinfo->Se;
    int p1 = 1 << cinfo->Al;    /* 1 in the bit position being coded */
    int m1 = (-1) << cinfo->Al; /* -1 in the bit position being coded */
    register int s, k, r;
    unsigned int EOBRUN;
    JBLOCKROW block;
    JCOEF *thiscoef;
    BITREAD_STATE_VARS;
    DerivedTbl_829BDB30 *tbl;
    int num_newnz;
    int newnz_pos[64];

    /* Process restart marker if needed; may have to suspend */
    if (cinfo->restart_interval) {
        if (entropy->restarts_to_go == 0)
            if (!process_restart(cinfo))
                return 0;
    }

    /* If we've run out of data, don't modify the MCU. */
    if (!entropy->insufficient_data) {
        /* Load up working state */
        BITREAD_LOAD_STATE(cinfo, entropy->bitstate);
        EOBRUN = entropy->saved.EOBRUN; /* only part of saved state we need */

        /* There is always only one block per MCU */
        block = MCU_data[0];
        tbl = entropy->ac_derived_tbl;

        num_newnz = 0;

        /* initialize coefficient loop counter to start of band */
        k = cinfo->Ss;

        if (EOBRUN == 0) {
            for (; k <= Se; k++) {
                HUFF_DECODE(s, br_state, tbl, goto undoit, label3);
                r = s >> 4;
                s &= 15;
                if (s) {
                    if (s != 1) /* size of new coef should always be 1 */
                        WARNMS(cinfo, JWRN_HUFF_BAD_CODE);
                    CHECK_BIT_BUFFER(br_state, 1, goto undoit);
                    if (GET_BITS(1))
                        s = p1; /* newly nonzero coef is positive */
                    else
                        s = m1; /* newly nonzero coef is negative */
                } else {
                    if (r != 15) {
                        EOBRUN = 1 << r; /* EOBr, run length is 2^r + appended bits */
                        if (r) {
                            CHECK_BIT_BUFFER(br_state, r, goto undoit);
                            r = GET_BITS(r);
                            EOBRUN += r;
                        }
                        break; /* rest of block is handled by EOB logic */
                    }
                    /* note s = 0 for processing ZRL */
                }
                /* Advance over already-nonzero coefs and r still-zero coefs,
                 * appending correction bits to the nonzeroes.
                 */
                do {
                    thiscoef = *block + jpeg_natural_order[k];
                    if (*thiscoef != 0) {
                        CHECK_BIT_BUFFER(br_state, 1, goto undoit);
                        if (GET_BITS(1)) {
                            if ((*thiscoef & p1) == 0) { /* do nothing if already set it */
                                if (*thiscoef >= 0)
                                    *thiscoef += p1;
                                else
                                    *thiscoef += m1;
                            }
                        }
                    } else {
                        if (--r < 0)
                            break; /* reached target zero coefficient */
                    }
                    k++;
                } while (k <= Se);
                if (s) {
                    int pos = jpeg_natural_order[k];
                    /* Output newly nonzero coefficient */
                    (*block)[pos] = (JCOEF)s;
                    /* Remember its position in case we have to suspend */
                    newnz_pos[num_newnz++] = pos;
                }
            }
        }

        if (EOBRUN > 0) {
            /* Scan any remaining coefficient positions after the end-of-band,
             * appending a correction bit to each already-nonzero coefficient.
             */
            for (; k <= Se; k++) {
                thiscoef = *block + jpeg_natural_order[k];
                if (*thiscoef != 0) {
                    CHECK_BIT_BUFFER(br_state, 1, goto undoit);
                    if (GET_BITS(1)) {
                        if ((*thiscoef & p1) == 0) { /* do nothing if already changed it */
                            if (*thiscoef >= 0)
                                *thiscoef += p1;
                            else
                                *thiscoef += m1;
                        }
                    }
                }
            }
            /* Count one block completed in EOB run */
            EOBRUN--;
        }

        /* Completed MCU, so update state */
        BITREAD_SAVE_STATE(cinfo, entropy->bitstate);
        entropy->saved.EOBRUN = EOBRUN; /* only part of saved state we need */
    }

    /* Account for restart interval (no-op if not using restarts) */
    entropy->restarts_to_go--;

    return 1;

undoit:
    /* Re-zero any output coefficients that we made newly nonzero */
    while (num_newnz > 0)
        (*block)[newnz_pos[--num_newnz]] = 0;

    return 0;
}
