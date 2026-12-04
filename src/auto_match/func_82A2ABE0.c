#include <malloc.h>
#include <string.h>

typedef struct NotifyArgs_82A2ABE0 {
    void *buffer;           /* 0x0 */
    unsigned int count;     /* 0x4 */
    const void *data;       /* 0x8 */
    unsigned int dataWords; /* 0xc */
    unsigned int reserved;  /* 0x10 */
} NotifyArgs_82A2ABE0;

typedef struct Header_82A2ABE0 {
    unsigned int tag;
    unsigned int id;
    unsigned int size;
} Header_82A2ABE0;

extern unsigned int *__imp_KeDebugMonitorData;

/* The debug monitor's notification routine (slot 0x18 of KeDebugMonitorData). */
#define DEBUG_NOTIFY_82A2ABE0 (*(int (**)(int, NotifyArgs_82A2ABE0 *))(*__imp_KeDebugMonitorData + 0x18))

int fn_82A2ABE0(unsigned int id, const void *data, unsigned int size)
{
    Header_82A2ABE0 header;
    NotifyArgs_82A2ABE0 args;
    Header_82A2ABE0 *message;
    unsigned int dataWords;
    unsigned int words;
    int result;

    dataWords = (size + 3) >> 2;
    words = dataWords + 3;
    header.tag = (words << 24) | 0x62;
    header.id = id;
    header.size = size;
    args.buffer = &header;
    args.count = 3;
    args.data = data;
    args.dataWords = dataWords;
    args.reserved = 0;
    if (*__imp_KeDebugMonitorData != 0) {
        result = DEBUG_NOTIFY_82A2ABE0(0x5e, &args);
    } else {
        result = 0;
    }
    if (result > 0) {
        return 1;
    }
    if (result < 0) {
        return 0;
    }
    message = (Header_82A2ABE0 *)_alloca(words * 4);
    *message = header;
    memcpy(message + 1, data, size);
    args.buffer = message;
    args.count = words;
    if (*__imp_KeDebugMonitorData != 0) {
        return DEBUG_NOTIFY_82A2ABE0(0x43, &args);
    }
    return 0;
}
