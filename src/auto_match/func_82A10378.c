#define BLOCK_BUFFER_SIZE_82A10378 0x40000
#define MAX_CHUNK_82A10378 0x8000
#define E_FAIL_82A10378 0x80004005
#define E_PENDING_82A10378 0x8000000a
#define ERROR_IO_PENDING_82A10378 0x3e5
#define ERROR_HANDLE_EOF_82A10378 0x26

typedef struct Overlapped_82A10378 {
    unsigned int internal;
    unsigned int internalHigh;
    unsigned int offset;
    unsigned int offsetHigh;
    void *event;
} Overlapped_82A10378;

extern int LDIDecompress(void *context, const void *source, unsigned int sourceSize, void *dest,
                         unsigned int *destSize);
extern void fn_82A1DDC0(void *dest, const void *source, unsigned int size);
extern int fn_82A2A108(void *file, void *buffer, unsigned int size, unsigned int *read,
                       Overlapped_82A10378 *overlapped);
extern unsigned int fn_82A1F470(void);
extern unsigned int fn_82A1E650(void *event, unsigned int timeout);
extern int fn_82A29AC0(void *file, Overlapped_82A10378 *overlapped, unsigned int *read, int wait);

#define MIN_82A10378(a, b) ((a) < (b) ? (a) : (b))

unsigned int fn_82A10378(void *unused, void *file, void *context, unsigned char **dest,
                         unsigned int *destLeft, unsigned int *sourceLeft, unsigned int *current,
                         unsigned int *position, unsigned char *block, unsigned char **buffers,
                         Overlapped_82A10378 *overlapped, unsigned int *read, unsigned int *status)
{
    unsigned char *source;
    unsigned char *next;
    unsigned int used;
    unsigned int left;
    unsigned int size;
    unsigned int chunk;
    unsigned int got;

    source = buffers[*current] + *position;
    used = MIN_82A10378(*sourceLeft, BLOCK_BUFFER_SIZE_82A10378 - *position);
    left = used;
    while (left > 2) {
        size = (source[0] << 8) | source[1];
        if (size + 2 > left)
            break;
        chunk = MIN_82A10378(*destLeft, MAX_CHUNK_82A10378);
        if (chunk == 0)
            return E_FAIL_82A10378;
        got = chunk;
        if (LDIDecompress(context, source + 2, size, *dest, &got) != 0)
            return E_FAIL_82A10378;
        if (got != chunk)
            return E_FAIL_82A10378;
        *dest += chunk;
        *destLeft -= chunk;
        left -= size + 2;
        source += size + 2;
    }
    if (left != 0)
        fn_82A1DDC0(block, source, left);

    *sourceLeft -= used;
    if (*sourceLeft > BLOCK_BUFFER_SIZE_82A10378) {
        overlapped[*current].offset += 2 * BLOCK_BUFFER_SIZE_82A10378;
        if (fn_82A2A108(file, buffers[*current], BLOCK_BUFFER_SIZE_82A10378, &read[*current],
                        &overlapped[*current]) == 0) {
            status[*current] = fn_82A1F470();
            if (status[*current] != ERROR_IO_PENDING_82A10378 &&
                status[*current] != ERROR_HANDLE_EOF_82A10378)
                return E_FAIL_82A10378;
        } else {
            status[*current] = 0;
        }
    }

    if (*sourceLeft > 0) {
        if (status[*current ^ 1] == ERROR_IO_PENDING_82A10378) {
            if (fn_82A1E650(overlapped[*current ^ 1].event, 0xffffffff) != 0)
                return E_FAIL_82A10378;
            if (fn_82A29AC0(file, &overlapped[*current ^ 1], &read[*current ^ 1], 0) == 0)
                return E_FAIL_82A10378;
        }
        if (read[*current ^ 1] > *sourceLeft)
            return E_FAIL_82A10378;
        next = buffers[*current ^ 1];
    } else {
        next = 0;
    }

    *position = 0;
    if (left != 0) {
        if (next == 0)
            return E_FAIL_82A10378;
        if (left == 1) {
            block[1] = next[0];
            left = 2;
            (*sourceLeft)--;
            (*position)++;
        }
        size = (block[0] << 8) | block[1];
        if (size > MAX_CHUNK_82A10378)
            return E_FAIL_82A10378;
        chunk = size - left + 2;
        fn_82A1DDC0(block + left, next + *position, chunk);
        *sourceLeft -= chunk;
        *position += chunk;
        chunk = MIN_82A10378(*destLeft, MAX_CHUNK_82A10378);
        if (chunk == 0)
            return E_FAIL_82A10378;
        got = chunk;
        if (LDIDecompress(context, block + 2, size, *dest, &got) != 0)
            return E_FAIL_82A10378;
        if (got != chunk)
            return E_FAIL_82A10378;
        *dest += chunk;
        *destLeft -= chunk;
    }

    *current ^= 1;
    if (*sourceLeft > 0)
        return E_PENDING_82A10378;
    return *destLeft != 0 ? E_FAIL_82A10378 : 0;
}
