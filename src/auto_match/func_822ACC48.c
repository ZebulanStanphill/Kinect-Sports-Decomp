#include "xdk/vectorintrinsics.h"

typedef struct Entry_822ACC48 {
    int type;           // 0x00
    int size;           // 0x04
    unsigned int index; // 0x08
} Entry_822ACC48;

typedef struct Self_822ACC48 {
    const __vector4 *frame; // 0x00
    char pad4[0x8c];
    __vector4 rotation; // 0x90
} Self_822ACC48;

extern const char lbl_821AC494[];
extern const char lbl_821AC4B4[];

extern void fn_82526C10(char *dest, int size, const char *src);
extern void *fn_822ACDA0(Self_822ACC48 *self, const char *name);
extern Entry_822ACC48 *fn_8251F720(void *source, int flags);
extern void fn_8251FA58(void *handle);
extern void fn_82507978(Entry_822ACC48 *entry, __vector4 *position, __vector4 *rotation);
// Returns its out pointer: the caller reads the result back through r3.
extern __vector4 *fn_822B3058(__vector4 *out, const __vector4 *frame, __vector4 scale, __vector4 q);

static __forceinline void CopyString(char *dst, const char *src, int size)
{
    char *end = dst + size;

    while (dst < end && (*dst++ = *src++) != 0) {
    }
    if (dst == end) {
        dst[-1] = 0;
    }
}

static int IsValid(Entry_822ACC48 *entry)
{
    if (entry != 0 && entry->type != 0) {
        return 1;
    }
    return 0;
}

unsigned int fn_822ACC48(Self_822ACC48 *self, const char *name, unsigned int count, __vector4 *out)
{
    char path[0x80];
    unsigned int maxIndex;
    unsigned int seen;
    void *source;
    Entry_822ACC48 *first;
    Entry_822ACC48 *entry;
    unsigned int index;
    __vector4 position;
    __vector4 rotation;
    __vector4 result;

    CopyString(path, lbl_821AC494, sizeof(path));
    fn_82526C10(path, sizeof(path), lbl_821AC4B4);
    fn_82526C10(path, sizeof(path), name);
    maxIndex = 0;
    seen = 0;
    source = fn_822ACDA0(self, path);
    if (source != 0) {
        first = fn_8251F720(source, 0);
        entry = first;
        while (IsValid(entry)) {
            if (entry->type == 2) {
                index = entry->index;
                if (index < count) {
                    fn_82507978(entry, &position, &rotation);
                    if (out != 0) {
                        out[index] = *fn_822B3058(&result, self->frame, position, self->rotation);
                    }
                    if (index >= maxIndex) {
                        maxIndex = index + 1;
                    }
                    seen++;
                    if (seen >= count) {
                        break;
                    }
                }
            }
            entry = (Entry_822ACC48 *)((char *)entry + entry->size);
        }
        if (first != 0) {
            fn_8251FA58(first);
        }
    }
    return maxIndex;
}
