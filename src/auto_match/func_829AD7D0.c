/* IJG libjpeg 6b jdmarker.c read_markers (open-source; licence in docs/licenses/), the D3DX copy (/O2):
   that build uses an int boolean and a larger decompress struct, so the fields it touches
   are declared here. */
typedef int boolean;
typedef struct Cinfo_829AD7D0 *j_decompress_ptr;
typedef boolean (*jpeg_marker_parser_method)(j_decompress_ptr cinfo);

#define FALSE 0
#define TRUE 1
#define JPEG_SUSPENDED 0
#define JPEG_REACHED_SOS 1
#define JPEG_REACHED_EOI 2
#define JERR_SOF_UNSUPPORTED 0x3c
#define JERR_UNKNOWN_MARKER 0x44
#define JTRC_EOI 0x55
#define JTRC_PARMLESS_MARKER 0x5c

typedef struct jpeg_error_mgr_829AD7D0 {
    void (*error_exit)(j_decompress_ptr cinfo);                  /* 0x00 */
    void (*emit_message)(j_decompress_ptr cinfo, int msg_level); /* 0x04 */
    void *pad08[3];
    int msg_code;    /* 0x14 */
    int msg_parm[2]; /* 0x18 */
} jpeg_error_mgr_829AD7D0;

typedef struct my_marker_reader_829AD7D0 {
    void *pad00[3];
    boolean saw_SOI; /* 0x0c */
    void *pad10[3];
    jpeg_marker_parser_method process_COM;      /* 0x1c */
    jpeg_marker_parser_method process_APPn[16]; /* 0x20 */
} my_marker_reader_829AD7D0;

typedef my_marker_reader_829AD7D0 *my_marker_ptr;

struct Cinfo_829AD7D0 {
    jpeg_error_mgr_829AD7D0 *err; /* 0x000 */
    char pad004[0x1a0];
    int unread_marker; /* 0x1a4 */
    char pad1A8[0x14];
    my_marker_reader_829AD7D0 *marker; /* 0x1bc */
};

#define ERREXIT1(cinfo, code, p1)                                                                            \
    ((cinfo)->err->msg_code = (code), (cinfo)->err->msg_parm[0] = (p1), (*(cinfo)->err->error_exit)(cinfo))
#define TRACEMS(cinfo, lvl, code)                                                                            \
    ((cinfo)->err->msg_code = (code), (*(cinfo)->err->emit_message)(cinfo, (lvl)))
#define TRACEMS1(cinfo, lvl, code, p1)                                                                       \
    ((cinfo)->err->msg_code = (code), (cinfo)->err->msg_parm[0] = (p1),                                      \
     (*(cinfo)->err->emit_message)(cinfo, (lvl)))

typedef enum {
    M_SOF0 = 0xc0,
    M_SOF1 = 0xc1,
    M_SOF2 = 0xc2,
    M_SOF3 = 0xc3,
    M_SOF5 = 0xc5,
    M_SOF6 = 0xc6,
    M_SOF7 = 0xc7,
    M_JPG = 0xc8,
    M_SOF9 = 0xc9,
    M_SOF10 = 0xca,
    M_SOF11 = 0xcb,
    M_SOF13 = 0xcd,
    M_SOF14 = 0xce,
    M_SOF15 = 0xcf,
    M_DHT = 0xc4,
    M_DAC = 0xcc,
    M_RST0 = 0xd0,
    M_RST1 = 0xd1,
    M_RST2 = 0xd2,
    M_RST3 = 0xd3,
    M_RST4 = 0xd4,
    M_RST5 = 0xd5,
    M_RST6 = 0xd6,
    M_RST7 = 0xd7,
    M_SOI = 0xd8,
    M_EOI = 0xd9,
    M_SOS = 0xda,
    M_DQT = 0xdb,
    M_DNL = 0xdc,
    M_DRI = 0xdd,
    M_DHP = 0xde,
    M_EXP = 0xdf,
    M_APP0 = 0xe0,
    M_APP1 = 0xe1,
    M_APP2 = 0xe2,
    M_APP3 = 0xe3,
    M_APP4 = 0xe4,
    M_APP5 = 0xe5,
    M_APP6 = 0xe6,
    M_APP7 = 0xe7,
    M_APP8 = 0xe8,
    M_APP9 = 0xe9,
    M_APP10 = 0xea,
    M_APP11 = 0xeb,
    M_APP12 = 0xec,
    M_APP13 = 0xed,
    M_APP14 = 0xee,
    M_APP15 = 0xef,
    M_JPG0 = 0xf0,
    M_JPG13 = 0xfd,
    M_COM = 0xfe,
    M_TEM = 0x01,
    M_ERROR = 0x100
} JPEG_MARKER;

extern boolean fn_829AD6F0(j_decompress_ptr cinfo);                                    /* first_marker */
extern boolean fn_829AD570(j_decompress_ptr cinfo);                                    /* next_marker */
extern boolean fn_829ABDA0(j_decompress_ptr cinfo);                                    /* get_soi */
extern boolean fn_829ABE88(j_decompress_ptr cinfo, boolean is_prog, boolean is_arith); /* get_sof */
extern boolean fn_829AC2D8(j_decompress_ptr cinfo);                                    /* get_sos */
extern boolean fn_829AC690(j_decompress_ptr cinfo);                                    /* get_dht */
extern boolean fn_829ACA30(j_decompress_ptr cinfo);                                    /* get_dqt */
extern boolean fn_829ACD40(j_decompress_ptr cinfo);                                    /* get_dri */
extern boolean fn_829AD470(j_decompress_ptr cinfo);                                    /* skip_variable */

#define first_marker fn_829AD6F0
#define next_marker fn_829AD570
#define get_soi fn_829ABDA0
#define get_sof fn_829ABE88
#define get_sos fn_829AC2D8
#define get_dht fn_829AC690
#define get_dqt fn_829ACA30
#define get_dri fn_829ACD40
#define skip_variable fn_829AD470
#define get_dac skip_variable

int fn_829AD7D0(j_decompress_ptr cinfo)
{
    /* Outer loop repeats once for each marker. */
    for (;;) {
        /* Collect the marker proper, unless we already did. */
        /* NB: first_marker() enforces the requirement that SOI appear first. */
        if (cinfo->unread_marker == 0) {
            if (!cinfo->marker->saw_SOI) {
                if (!first_marker(cinfo))
                    return JPEG_SUSPENDED;
            } else {
                if (!next_marker(cinfo))
                    return JPEG_SUSPENDED;
            }
        }
        /* At this point cinfo->unread_marker contains the marker code and the
     * input point is just past the marker proper, but before any parameters.
     * A suspension will cause us to return with this state still true.
     */
        switch (cinfo->unread_marker) {
        case M_SOI:
            if (!get_soi(cinfo))
                return JPEG_SUSPENDED;
            break;

        case M_SOF0: /* Baseline */
        case M_SOF1: /* Extended sequential, Huffman */
            if (!get_sof(cinfo, FALSE, FALSE))
                return JPEG_SUSPENDED;
            break;

        case M_SOF2: /* Progressive, Huffman */
            if (!get_sof(cinfo, TRUE, FALSE))
                return JPEG_SUSPENDED;
            break;

        case M_SOF9: /* Extended sequential, arithmetic */
            if (!get_sof(cinfo, FALSE, TRUE))
                return JPEG_SUSPENDED;
            break;

        case M_SOF10: /* Progressive, arithmetic */
            if (!get_sof(cinfo, TRUE, TRUE))
                return JPEG_SUSPENDED;
            break;

        /* Currently unsupported SOFn types */
        case M_SOF3:  /* Lossless, Huffman */
        case M_SOF5:  /* Differential sequential, Huffman */
        case M_SOF6:  /* Differential progressive, Huffman */
        case M_SOF7:  /* Differential lossless, Huffman */
        case M_JPG:   /* Reserved for JPEG extensions */
        case M_SOF11: /* Lossless, arithmetic */
        case M_SOF13: /* Differential sequential, arithmetic */
        case M_SOF14: /* Differential progressive, arithmetic */
        case M_SOF15: /* Differential lossless, arithmetic */
            ERREXIT1(cinfo, JERR_SOF_UNSUPPORTED, cinfo->unread_marker);
            break;

        case M_SOS:
            if (!get_sos(cinfo))
                return JPEG_SUSPENDED;
            cinfo->unread_marker = 0; /* processed the marker */
            return JPEG_REACHED_SOS;

        case M_EOI:
            TRACEMS(cinfo, 1, JTRC_EOI);
            cinfo->unread_marker = 0; /* processed the marker */
            return JPEG_REACHED_EOI;

        case M_DAC:
            if (!get_dac(cinfo))
                return JPEG_SUSPENDED;
            break;

        case M_DHT:
            if (!get_dht(cinfo))
                return JPEG_SUSPENDED;
            break;

        case M_DQT:
            if (!get_dqt(cinfo))
                return JPEG_SUSPENDED;
            break;

        case M_DRI:
            if (!get_dri(cinfo))
                return JPEG_SUSPENDED;
            break;

        case M_APP0:
        case M_APP1:
        case M_APP2:
        case M_APP3:
        case M_APP4:
        case M_APP5:
        case M_APP6:
        case M_APP7:
        case M_APP8:
        case M_APP9:
        case M_APP10:
        case M_APP11:
        case M_APP12:
        case M_APP13:
        case M_APP14:
        case M_APP15:
            if (!(*((my_marker_ptr)cinfo->marker)->process_APPn[cinfo->unread_marker - (int)M_APP0])(cinfo))
                return JPEG_SUSPENDED;
            break;

        case M_COM:
            if (!(*((my_marker_ptr)cinfo->marker)->process_COM)(cinfo))
                return JPEG_SUSPENDED;
            break;

        case M_RST0: /* these are all parameterless */
        case M_RST1:
        case M_RST2:
        case M_RST3:
        case M_RST4:
        case M_RST5:
        case M_RST6:
        case M_RST7:
        case M_TEM:
            TRACEMS1(cinfo, 1, JTRC_PARMLESS_MARKER, cinfo->unread_marker);
            break;

        case M_DNL: /* Ignore DNL ... perhaps the wrong thing */
            if (!skip_variable(cinfo))
                return JPEG_SUSPENDED;
            break;

        default: /* must be DHP, EXP, JPGn, or RESn */
            /* For now, we treat the reserved markers as fatal errors since they are
       * likely to be used to signal incompatible JPEG Part 3 extensions.
       * Once the JPEG 3 version-number marker is well defined, this code
       * ought to change!
       */
            ERREXIT1(cinfo, JERR_UNKNOWN_MARKER, cinfo->unread_marker);
            break;
        }
        /* Successfully processed marker, so reset state variable */
        cinfo->unread_marker = 0;
    } /* end loop */
}
