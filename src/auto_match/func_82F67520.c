typedef struct Stream_82F67520 {
    char *ptr;
    int cnt;
    char *base;
    int flag;
    int file;
    int charbuf;
    int bufsiz;
} Stream_82F67520;

int *_errno(void);
void _invalid_parameter_noinfo(void);
void *memset(void *dst, int value, unsigned int size);
int fn_82F6A3F8(void *dst, unsigned int dstSize, const void *src, unsigned int count);
int fn_82F7C468(Stream_82F67520 *stream);
int fn_82F7C2C0(int fh, void *buffer, unsigned int count);
int fn_82F7BAF0(Stream_82F67520 *stream);

#define ANY_BUFFER(s) ((s)->flag & 0x10c)

#define REQUIRE(cond, error)                                                                                 \
    {                                                                                                        \
        int ok_ = !!(cond);                                                                                  \
        if (!ok_) {                                                                                          \
            *_errno() = (error);                                                                             \
            _invalid_parameter_noinfo();                                                                     \
            return 0;                                                                                        \
        }                                                                                                    \
    }

#define FAIL_BUFFER_TOO_SMALL()                                                                              \
    {                                                                                                        \
        if (bufferSize != 0xffffffff) {                                                                      \
            memset(buffer, 0, bufferSize);                                                                   \
        }                                                                                                    \
        REQUIRE(0, 34);                                                                                      \
    }

unsigned int _fread_nolock_s(void *buffer, unsigned int bufferSize, unsigned int elementSize,
                             unsigned int count, Stream_82F67520 *stream)
{
    char *data = (char *)buffer;
    unsigned int dataSize = bufferSize;
    unsigned int total;
    unsigned int remaining;
    unsigned int streamBufferSize;
    unsigned int nbytes;
    unsigned int nread;
    int c;

    if (elementSize == 0 || count == 0) {
        return 0;
    }
    REQUIRE(buffer != 0, 22);
    if (stream == 0 || count > 0xffffffff / elementSize) {
        if (bufferSize != 0xffffffff) {
            memset(buffer, 0, bufferSize);
        }
        REQUIRE(stream != 0, 22);
        REQUIRE(count <= 0xffffffff / elementSize, 22);
    }

    remaining = total = elementSize * count;
    if (ANY_BUFFER(stream)) {
        streamBufferSize = stream->bufsiz;
    } else {
        streamBufferSize = 0x1000;
    }

    while (remaining != 0) {
        if (ANY_BUFFER(stream) && stream->cnt != 0) {
            if (stream->cnt < 0) {
                stream->flag |= 0x20;
                return (total - remaining) / elementSize;
            }
            nbytes = remaining < (unsigned int)stream->cnt ? remaining : (unsigned int)stream->cnt;
            if (nbytes > dataSize) {
                FAIL_BUFFER_TOO_SMALL();
            }
            fn_82F6A3F8(data, dataSize, stream->ptr, nbytes);
            remaining -= nbytes;
            stream->cnt -= nbytes;
            stream->ptr += nbytes;
            data += nbytes;
            dataSize -= nbytes;
        } else if (remaining >= streamBufferSize) {
            if (streamBufferSize) {
                nbytes = remaining > 0x7fffffff ? 0x7fffffff - 0x7fffffff % streamBufferSize
                                                : remaining - remaining % streamBufferSize;
            } else {
                nbytes = remaining > 0x7fffffff ? 0x7fffffff : remaining;
            }
            if (nbytes > dataSize) {
                FAIL_BUFFER_TOO_SMALL();
            }
            nread = fn_82F7C2C0(fn_82F7C468(stream), data, nbytes);
            if (nread == 0) {
                stream->flag |= 0x10;
                return (total - remaining) / elementSize;
            } else if (nread == 0xffffffff) {
                stream->flag |= 0x20;
                return (total - remaining) / elementSize;
            }
            remaining -= nread;
            data += nread;
            dataSize -= nread;
        } else {
            if ((c = fn_82F7BAF0(stream)) == -1) {
                return (total - remaining) / elementSize;
            }
            if (dataSize == 0) {
                FAIL_BUFFER_TOO_SMALL();
            }
            *data++ = (char)c;
            --remaining;
            --dataSize;
            streamBufferSize = stream->bufsiz;
        }
    }
    return count;
}
