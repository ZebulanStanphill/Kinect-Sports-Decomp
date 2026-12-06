/* Corresponds to libjpeg 6b jdphuff.c decode_mcu_AC_first (open-source IJG libjpeg), in the
   copy with int boolean and a different cinfo layout (see fn_829BD4C0 and fn_829BD568). */
typedef int boolean;
typedef short JCOEF;
typedef JCOEF JBLOCK[64];
typedef JBLOCK *JBLOCKROW;
typedef long INT32;
typedef INT32 bit_buf_type;

#define HUFF_LOOKAHEAD 8

typedef struct Cinfo_829BD7B8 Cinfo_829BD7B8;

typedef struct SourceMgr_829BD7B8 {
    const unsigned char *next_input_byte;
    unsigned int bytes_in_buffer;
} SourceMgr_829BD7B8;

typedef struct Component_829BD7B8 {
    int pad0[5];
    int dc_tbl_no; /* 0x14 */
} Component_829BD7B8;

typedef struct DerivedTbl_829BD7B8 {
    INT32 maxcode[18];
    INT32 valoffset[17];
    void *pub;
    int look_nbits[1 << HUFF_LOOKAHEAD];
    unsigned char look_sym[1 << HUFF_LOOKAHEAD];
} DerivedTbl_829BD7B8;

typedef struct BitreadPermState_829BD7B8 {
    bit_buf_type get_buffer;
    int bits_left;
} BitreadPermState_829BD7B8;

typedef struct BitreadWorkingState_829BD7B8 {
    const unsigned char *next_input_byte;
    unsigned int bytes_in_buffer;
    bit_buf_type get_buffer;
    int bits_left;
    Cinfo_829BD7B8 *cinfo;
} BitreadWorkingState_829BD7B8;

typedef struct SavableState_829BD7B8 {
    unsigned int EOBRUN;
    int last_dc_val[4];
} SavableState_829BD7B8;

typedef struct Entropy_829BD7B8 {
    void *start_pass;
    void *decode_mcu;
    boolean insufficient_data;          /* 0x08 */
    BitreadPermState_829BD7B8 bitstate; /* 0x0c */
    SavableState_829BD7B8 saved;        /* 0x14 */
    unsigned int restarts_to_go;        /* 0x28 */
    DerivedTbl_829BD7B8 *derived_tbls[4];
    DerivedTbl_829BD7B8 *ac_derived_tbl; /* 0x3c */
} Entropy_829BD7B8;

struct Cinfo_829BD7B8 {
    char pad0[0x18];
    SourceMgr_829BD7B8 *src; /* 0x18 */
    char pad1[0x118 - 0x1c];
    unsigned int restart_interval; /* 0x118 */
    char pad2[0x150 - 0x11c];
    Component_829BD7B8 *cur_comp_info[4]; /* 0x150 */
    char pad3[0x168 - 0x160];
    int blocks_in_MCU;      /* 0x168 */
    int MCU_membership[10]; /* 0x16c */
    int Ss;                 /* 0x194 */
    int Se;                 /* 0x198 */
    char pad4[0x1a0 - 0x19c];
    int Al; /* 0x1a0 */
    char pad5[0x1c0 - 0x1a4];
    Entropy_829BD7B8 *entropy; /* 0x1c0 */
};

extern boolean fn_829BCB40(BitreadWorkingState_829BD7B8 *state, bit_buf_type get_buffer, int bits_left,
                           int nbits);
extern int fn_829BCCA8(BitreadWorkingState_829BD7B8 *state, bit_buf_type get_buffer, int bits_left,
                       DerivedTbl_829BD7B8 *htbl, int min_bits);
extern const int lbl_820548B8[];
extern boolean fn_829BD4C0(Cinfo_829BD7B8 *cinfo);

/* extend_test and extend_offset: one 0x80-byte .rdata object */
typedef struct ExtendTables_829BD7B8 {
    int test[16];   /* entry n is 2**(n-1) */
    int offset[16]; /* entry n is (-1 << n) + 1 */
} ExtendTables_829BD7B8;

extern const ExtendTables_829BD7B8 lbl_820550C8;

#define extend_test lbl_820550C8.test
#define extend_offset lbl_820550C8.offset
#define jpeg_fill_bit_buffer fn_829BCB40
#define jpeg_huff_decode fn_829BCCA8
#define process_restart fn_829BD4C0
#define jpeg_natural_order lbl_820548B8

#define BITREAD_STATE_VARS                                                                                   \
    register bit_buf_type get_buffer;                                                                        \
    register int bits_left;                                                                                  \
    BitreadWorkingState_829BD7B8 br_state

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

boolean fn_829BD7B8(Cinfo_829BD7B8 *cinfo, JBLOCKROW *MCU_data)
{
    Entropy_829BD7B8 *entropy = cinfo->entropy;
    int Se = cinfo->Se;
    int Al = cinfo->Al;
    register int s, k, r;
    unsigned int EOBRUN;
    JBLOCKROW block;
    BITREAD_STATE_VARS;
    DerivedTbl_829BD7B8 *tbl;

    /* Process restart marker if needed; may have to suspend */
    if (cinfo->restart_interval) {
        if (entropy->restarts_to_go == 0)
            if (!process_restart(cinfo))
                return 0;
    }

    /* If we've run out of data, just leave the MCU set to zeroes. */
    if (!entropy->insufficient_data) {
        /* Load up working state.
         * We can avoid loading/saving bitread state if in an EOB run.
         */
        EOBRUN = entropy->saved.EOBRUN; /* only part of saved state we need */

        /* There is always only one block per MCU */

        if (EOBRUN > 0) /* if it's a band of zeroes... */
            EOBRUN--;   /* ...process it now (we do nothing) */
        else {
            BITREAD_LOAD_STATE(cinfo, entropy->bitstate);
            block = MCU_data[0];
            tbl = entropy->ac_derived_tbl;

            for (k = cinfo->Ss; k <= Se; k++) {
                HUFF_DECODE(s, br_state, tbl, return 0, label2);
                r = s >> 4;
                s &= 15;
                if (s) {
                    k += r;
                    CHECK_BIT_BUFFER(br_state, s, return 0);
                    r = GET_BITS(s);
                    s = HUFF_EXTEND(r, s);
                    /* Scale and output coefficient in natural (dezigzagged) order */
                    (*block)[jpeg_natural_order[k]] = (JCOEF)(s << Al);
                } else {
                    if (r == 15) { /* ZRL */
                        k += 15;   /* skip 15 zeroes in band */
                    } else {       /* EOBr, run length is 2^r + appended bits */
                        EOBRUN = 1 << r;
                        if (r) { /* EOBr, r > 0 */
                            CHECK_BIT_BUFFER(br_state, r, return 0);
                            r = GET_BITS(r);
                            EOBRUN += r;
                        }
                        EOBRUN--; /* this band is processed at this moment */
                        break;    /* force end-of-band */
                    }
                }
            }

            BITREAD_SAVE_STATE(cinfo, entropy->bitstate);
        }

        /* Completed MCU, so update state */
        entropy->saved.EOBRUN = EOBRUN; /* only part of saved state we need */
    }

    /* Account for restart interval (no-op if not using restarts) */
    entropy->restarts_to_go--;

    return 1;
}
