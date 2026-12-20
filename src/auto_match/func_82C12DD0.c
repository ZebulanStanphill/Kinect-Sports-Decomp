extern char *fn_8265C940(unsigned int size, unsigned int tag);
extern void fn_8265C990(char *block, unsigned int tag);
extern unsigned int fn_82C038C8(void *reader, unsigned __int64 offset, unsigned int size, char **data);
void *memset(void *dst, int c, unsigned int n);
void *memcpy(void *dst, const void *src, unsigned int n);

int fn_82C12DD0(void *reader, unsigned __int64 *offset, unsigned __int64 end, unsigned short *length,
                char **out)
{
    int result = 0;
    char *data = 0;
    char *buffer;
    unsigned int size;
    unsigned int done = 0;
    unsigned int chunk;
    unsigned int got;

    if (*length + *offset > end) {
        return 6;
    }
    size = *length;
    if (size > 0x200) {
        size = 0x200;
    }
    buffer = fn_8265C940(size + 2, 0x248c8000);
    if (buffer == 0) {
        result = 5;
    } else {
        memset(buffer, 0, size + 2);
        for (done = 0; done < size; done += got) {
            chunk = size - done;
            if (chunk > 0x80) {
                chunk = 0x80;
            }
            got = fn_82C038C8(reader, *offset + done, chunk, &data);
            if (got != chunk) {
                result = 3;
                break;
            }
            memcpy(buffer + done, data, got);
        }
        if (result == 0 && done != size) {
            result = 3;
        }
    }
    if (result != 0) {
        done = 0;
        if (buffer != 0) {
            fn_8265C990(buffer, 0x248c8000);
            buffer = 0;
        }
    }
    *offset += *length;
    *length = (unsigned short)done;
    *out = buffer;
    return result;
}
