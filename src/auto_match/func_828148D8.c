typedef struct Section_828148D8 {
    unsigned int a;
    unsigned int b;
    unsigned int size;
    unsigned int d;
    unsigned int c;
} Section_828148D8;

typedef struct Header_828148D8 {
    char pad0[0x1c];
    int off;
    char pad20[0x58 - 0x20];
    Section_828148D8 sections[2];
} Header_828148D8;

typedef struct Context_828148D8 {
    char pad0[0x1c];
    Header_828148D8 *header;
    unsigned int obj;
} Context_828148D8;

extern void fn_82820290(unsigned int obj, unsigned int index, unsigned int *out);
extern void *memcpy(void *dst, const void *src, unsigned int size);

void fn_828148D8(Context_828148D8 *ctx)
{
    unsigned int obj = ctx->obj;
    Header_828148D8 *header0 = ctx->header;
    Section_828148D8 *prev = 0;
    unsigned char i = 0;
    unsigned int tmp;

    do {
        Section_828148D8 *sec = (Section_828148D8 *)((char *)ctx->header + i * 0x14 + 0x58);
        if (sec->size != 0) {
            unsigned int dst = sec->b;
            unsigned int src;
            if (obj != 0) {
                fn_82820290(obj, i + 1, &tmp);
                dst = tmp + dst;
            }
            if (sec->c < sec->a) {
                unsigned int sz = sec->size;
                dst = (((sec->a - sec->c) + sz + dst + 0x43) & 0xfffffffc) - sz;
            }
            if (prev != 0) {
                src = prev->b + prev->a;
                if (obj != 0) {
                    fn_82820290(obj, i, &tmp);
                    src = src + tmp;
                }
                if (prev->c < prev->a) {
                    unsigned int c = prev->c;
                    src = c + ((((prev->size - prev->c) + src + 0x43) & 0xfffffffc) - prev->size);
                }
            } else {
                src = header0->off + (int)header0;
            }
            memcpy((void *)dst, (void *)src, sec->size);
        }
        i++;
        prev = sec;
    } while (i < 2);
}
