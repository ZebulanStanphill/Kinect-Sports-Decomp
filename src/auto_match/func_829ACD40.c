typedef unsigned char JOCTET;
typedef int boolean;
typedef long INT32;
typedef unsigned int size_t_829ACD40;

struct Cinfo_829ACD40;

typedef struct ErrMgr_829ACD40 {
    void (*error_exit)(struct Cinfo_829ACD40 *cinfo);
    void (*emit_message)(struct Cinfo_829ACD40 *cinfo, int msg_level);
    void (*output_message)(struct Cinfo_829ACD40 *cinfo);
    void (*format_message)(struct Cinfo_829ACD40 *cinfo, char *buffer);
    void (*reset_error_mgr)(struct Cinfo_829ACD40 *cinfo);
    int msg_code;

    union {
        int i[8];
        char s[80];
    } msg_parm;
} ErrMgr_829ACD40;

typedef struct SrcMgr_829ACD40 {
    const JOCTET *next_input_byte;
    size_t_829ACD40 bytes_in_buffer;
    void (*init_source)(struct Cinfo_829ACD40 *cinfo);
    boolean (*fill_input_buffer)(struct Cinfo_829ACD40 *cinfo);
} SrcMgr_829ACD40;

typedef struct Cinfo_829ACD40 {
    ErrMgr_829ACD40 *err;
    char pad04[0x14];
    SrcMgr_829ACD40 *src;
    char pad1c[0x118 - 0x1c];
    unsigned int restart_interval;
} Cinfo_829ACD40;

#define INPUT_VARS(cinfo)                                                                                    \
    SrcMgr_829ACD40 *datasrc = (cinfo)->src;                                                                 \
    const JOCTET *next_input_byte = datasrc->next_input_byte;                                                \
    size_t_829ACD40 bytes_in_buffer = datasrc->bytes_in_buffer

#define INPUT_SYNC(cinfo)                                                                                    \
    (datasrc->next_input_byte = next_input_byte, datasrc->bytes_in_buffer = bytes_in_buffer)

#define INPUT_RELOAD(cinfo)                                                                                  \
    (next_input_byte = datasrc->next_input_byte, bytes_in_buffer = datasrc->bytes_in_buffer)

#define MAKE_BYTE_AVAIL(cinfo, action)                                                                       \
    if (bytes_in_buffer == 0) {                                                                              \
        if (!(*datasrc->fill_input_buffer)(cinfo)) {                                                         \
            action;                                                                                          \
        }                                                                                                    \
        INPUT_RELOAD(cinfo);                                                                                 \
    }

#define INPUT_2BYTES(cinfo, V, action)                                                                       \
    do {                                                                                                     \
        MAKE_BYTE_AVAIL(cinfo, action);                                                                      \
        bytes_in_buffer--;                                                                                   \
        V = ((unsigned int)(*next_input_byte++)) << 8;                                                       \
        MAKE_BYTE_AVAIL(cinfo, action);                                                                      \
        bytes_in_buffer--;                                                                                   \
        V += (*next_input_byte++);                                                                           \
    } while (0)

boolean fn_829ACD40(Cinfo_829ACD40 *cinfo)
{
    INT32 length;
    unsigned int tmp;
    INPUT_VARS(cinfo);

    INPUT_2BYTES(cinfo, length, return 0);

    if (length != 4) {
        cinfo->err->msg_code = 0xb;
        (*cinfo->err->error_exit)(cinfo);
    }

    INPUT_2BYTES(cinfo, tmp, return 0);

    cinfo->err->msg_code = 0x52;
    cinfo->err->msg_parm.i[0] = tmp;
    (*cinfo->err->emit_message)(cinfo, 1);

    cinfo->restart_interval = tmp;

    INPUT_SYNC(cinfo);
    return 1;
}
