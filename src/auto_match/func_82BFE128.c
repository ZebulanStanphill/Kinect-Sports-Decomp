typedef struct Options_82BFE128 {
    unsigned int flags; /* 0x0 */
    unsigned int arg4;  /* 0x4 */
    int pad8;
    unsigned int argC; /* 0xc */
    int pad10;
    unsigned int arg14; /* 0x14 */
} Options_82BFE128;

typedef struct Object_82BFE128 {
    char pad[0x40];
    int magic; /* 0x40 */
    char pad44[0x4c - 0x44];
    Options_82BFE128 *options; /* 0x4c */
} Object_82BFE128;

typedef struct Request_82BFE128 {
    unsigned int value;
    unsigned int reserved;
} Request_82BFE128;

extern int fn_82BFD650(Object_82BFE128 *self, Request_82BFE128 request);
extern unsigned int fn_82BFD918(Object_82BFE128 *self, Request_82BFE128 request, unsigned int arg4,
                                unsigned int arg14, unsigned int bit4, unsigned int argC, unsigned int bit6);

#define HRESULT_FROM_WIN32(x)                                                                                \
    ((int)(x) <= 0 ? ((int)(x)) : ((int)(((x) & 0x0000FFFF) | (7 << 16) | 0x80000000)))

int fn_82BFE128(Object_82BFE128 *self, unsigned int value)
{
    Request_82BFE128 request = {0};
    int hr = 0;
    unsigned int status;
    Options_82BFE128 *options;

    request.value = value;

    if (self == 0 || self->magic != 0x4c665175) {
        return 0x80070057;
    }
    options = self->options;
    if (options != 0 && (options->flags & 4) != 0) {
        status = fn_82BFD918(self, request, options->arg4, options->arg14, (options->flags >> 4) & 1,
                             options->argC, (options->flags >> 6) & 1);
        if (status != 0) {
            if (status != 0x102) {
                hr = HRESULT_FROM_WIN32(status);
            } else {
                hr = 0x80310001;
            }
        }
    } else if (fn_82BFD650(self, request) == 0) {
        return 0x80310001;
    }
    return hr;
}
