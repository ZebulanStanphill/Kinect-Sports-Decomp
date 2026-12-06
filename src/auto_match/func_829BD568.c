/* Corresponds to libjpeg 6b jdphuff.c decode_mcu_DC_first (open-source IJG libjpeg), in the
   copy with int boolean and a different cinfo layout (see fn_829BD4C0). */
typedef int boolean;
typedef short JCOEF;
typedef JCOEF JBLOCK[64];
typedef JBLOCK *JBLOCKROW;
typedef long INT32;
typedef INT32 bit_buf_type;

#define HUFF_LOOKAHEAD 8

typedef struct Cinfo_829BD568 Cinfo_829BD568;

typedef struct SourceMgr_829BD568 {
    const unsigned char *next_input_byte;
    unsigned int bytes_in_buffer;
} SourceMgr_829BD568;

typedef struct Component_829BD568 {
    int pad0[5];
    int dc_tbl_no; /* 0x14 */
} Component_829BD568;

typedef struct DerivedTbl_829BD568 {
    INT32 maxcode[18];
    INT32 valoffset[17];
    void *pub;
    int look_nbits[1 << HUFF_LOOKAHEAD];
    unsigned char look_sym[1 << HUFF_LOOKAHEAD];
} DerivedTbl_829BD568;

typedef struct BitreadPermState_829BD568 {
    bit_buf_type get_buffer;
    int bits_left;
} BitreadPermState_829BD568;

typedef struct BitreadWorkingState_829BD568 {
    const unsigned char *next_input_byte;
    unsigned int bytes_in_buffer;
    bit_buf_type get_buffer;
    int bits_left;
    Cinfo_829BD568 *cinfo;
} BitreadWorkingState_829BD568;

typedef struct SavableState_829BD568 {
    unsigned int EOBRUN;
    int last_dc_val[4];
} SavableState_829BD568;

typedef struct Entropy_829BD568 {
    void *start_pass;
    void *decode_mcu;
    boolean insufficient_data;          /* 0x08 */
    BitreadPermState_829BD568 bitstate; /* 0x0c */
    SavableState_829BD568 saved;        /* 0x14 */
    unsigned int restarts_to_go;        /* 0x28 */
    DerivedTbl_829BD568 *derived_tbls[4];
} Entropy_829BD568;

struct Cinfo_829BD568 {
    char pad0[0x18];
    SourceMgr_829BD568 *src; /* 0x18 */
    char pad1[0x118 - 0x1c];
    unsigned int restart_interval; /* 0x118 */
    char pad2[0x150 - 0x11c];
    Component_829BD568 *cur_comp_info[4]; /* 0x150 */
    char pad3[0x168 - 0x160];
    int blocks_in_MCU;      /* 0x168 */
    int MCU_membership[10]; /* 0x16c */
    char pad4[0x1a0 - 0x194];
    int Al; /* 0x1a0 */
    char pad5[0x1c0 - 0x1a4];
    Entropy_829BD568 *entropy; /* 0x1c0 */
};

extern boolean fn_829BCB40(BitreadWorkingState_829BD568 *state, bit_buf_type get_buffer, int bits_left,
                           int nbits);
extern int fn_829BCCA8(BitreadWorkingState_829BD568 *state, bit_buf_type get_buffer, int bits_left,
                       DerivedTbl_829BD568 *htbl, int min_bits);
extern boolean fn_829BD4C0(Cinfo_829BD568 *cinfo);

/* extend_test and extend_offset: one 0x80-byte .rdata object */
typedef struct ExtendTables_829BD568 {
    int test[16];   /* entry n is 2**(n-1) */
    int offset[16]; /* entry n is (-1 << n) + 1 */
} ExtendTables_829BD568;

extern const ExtendTables_829BD568 lbl_820550C8;

#define extend_test lbl_820550C8.test
#define extend_offset lbl_820550C8.offset
#define jpeg_fill_bit_buffer fn_829BCB40
#define jpeg_huff_decode fn_829BCCA8
#define process_restart fn_829BD4C0

#define BITREAD_STATE_VARS                                                                                   \
    register bit_buf_type get_buffer;                                                                        \
    register int bits_left;                                                                                  \
    BitreadWorkingState_829BD568 br_state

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

#define ASSIGN_STATE(dest, src) ((dest) = (src))

boolean fn_829BD568(Cinfo_829BD568 *cinfo, JBLOCKROW *MCU_data)
{
    Entropy_829BD568 *entropy = cinfo->entropy;
    int Al = cinfo->Al;
    register int s, r;
    int blkn, ci;
    JBLOCKROW block;
    BITREAD_STATE_VARS;
    SavableState_829BD568 state;
    DerivedTbl_829BD568 *tbl;
    Component_829BD568 *compptr;

    /* Process restart marker if needed; may have to suspend */
    if (cinfo->restart_interval) {
        if (entropy->restarts_to_go == 0)
            if (!process_restart(cinfo))
                return 0;
    }

    /* If we've run out of data, just leave the MCU set to zeroes. */
    if (!entropy->insufficient_data) {
        /* Load up working state */
        BITREAD_LOAD_STATE(cinfo, entropy->bitstate);
        ASSIGN_STATE(state, entropy->saved);

        /* Outer loop handles each block in the MCU */
        for (blkn = 0; blkn < cinfo->blocks_in_MCU; blkn++) {
            block = MCU_data[blkn];
            ci = cinfo->MCU_membership[blkn];
            compptr = cinfo->cur_comp_info[ci];
            tbl = entropy->derived_tbls[compptr->dc_tbl_no];

            /* Section F.2.2.1: decode the DC coefficient difference */
            HUFF_DECODE(s, br_state, tbl, return 0, label1);
            if (s) {
                CHECK_BIT_BUFFER(br_state, s, return 0);
                r = GET_BITS(s);
                s = HUFF_EXTEND(r, s);
            }

            /* Convert DC difference to actual value, update last_dc_val */
            s += state.last_dc_val[ci];
            state.last_dc_val[ci] = s;
            /* Scale and output the coefficient (assumes jpeg_natural_order[0]=0) */
            (*block)[0] = (JCOEF)(s << Al);
        }

        /* Completed MCU, so update state */
        BITREAD_SAVE_STATE(cinfo, entropy->bitstate);
        ASSIGN_STATE(entropy->saved, state);
    }

    /* Account for restart interval (no-op if not using restarts) */
    entropy->restarts_to_go--;

    return 1;
}
