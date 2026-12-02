#include "havok/hkArrayUtil.h"

typedef struct Arr_83095C40 {
    unsigned short *data;
    int count;
    unsigned int flags : 2;
    unsigned int cap : 30;
} Arr_83095C40;

typedef struct Svc_83095C40 {
    char pad[0x10];
    void *heap;
} Svc_83095C40;

extern "C" int lbl_831BCF54[];
extern "C" Svc_83095C40 *fn_82CE5410(void);

extern "C" void fn_83095C40(Arr_83095C40 *arr, char *param_2, int **param_3)
{
    unsigned short *src = arr->data;
    unsigned short *dst;
    unsigned short *end;
    int n = 0;
    int k;
    int m;
    Svc_83095C40 *svc;
    int newCap;
    void *heap;

    end = src + arr->count * 2;
    if (src < end) {
        dst = src - 1;
        for (; src < end; src += 2) {
            k = n;
            m = (*param_3)[src[1]];
            if (m >= 0) {
                n++;
                *(int *)(dst + 1) = *(int *)src;
                dst += 2;
                *dst = (unsigned short)m;
                *(short *)(*(int *)(lbl_831BCF54 + 4 + (src[0] & 1)) + m * 0x10 + param_2) = (short)k;
            }
        }
    }
    svc = fn_82CE5410();
    heap = svc->heap;
    if ((int)arr->cap < n) {
        newCap = arr->cap * 2;
        if (n >= newCap)
            newCap = n;
        hkArrayUtil::_reserve(*reinterpret_cast<hkMemoryAllocator *>(heap), arr, newCap, 4);
    }
    arr->count = n;
}
