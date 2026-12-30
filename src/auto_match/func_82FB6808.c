extern void *memcpy(void *, const void *, unsigned int);
extern void *fn_82FA5060(void *alloc, unsigned int size);
extern void fn_82FB6710(void *self);
extern unsigned char fn_82FB6C88(void *vec, unsigned int count);
extern void *lbl_831BC768;

typedef struct SubItem_82FB6808 {
    unsigned int f00;
    unsigned int f04;
    unsigned int f08;
    unsigned int f0c;
    unsigned int f10;
    unsigned int f14;
    unsigned int f18;
    unsigned int flag0 : 1;
    unsigned int flag1 : 1;
    unsigned int pad : 30;
} SubItem_82FB6808;

typedef struct DstItem_82FB6808 {
    unsigned int f00;
    unsigned int f04;
    unsigned int f08;
    unsigned int f0c;
    unsigned int f10;
    unsigned int f14_bits : 6;
    unsigned int f14_pad : 26;
    unsigned int f18;
    unsigned int f1c;
    unsigned int f20;
    unsigned int f24;
    unsigned int f28;
    unsigned short f2c_bits : 4;
    unsigned short f2c_pad : 12;
    unsigned short f2e;
    SubItem_82FB6808 *sub;
} DstItem_82FB6808;

typedef struct SrcItem_82FB6808 {
    unsigned int f00;
    unsigned int f04;
    unsigned int f08;
    unsigned int f0c;
    unsigned int f10;
    unsigned int f14;
    unsigned char f18;
    unsigned char pad19[3];
    unsigned int f1c;
    unsigned int f20;
    unsigned int f24;
    unsigned int f28;
    unsigned int f2c;
    unsigned short f30;
    unsigned char f32;
    unsigned char hasSub;
    unsigned int s00;
    unsigned int s04;
    unsigned int s08;
    unsigned int s0c;
    unsigned int s10;
    unsigned int s14;
    unsigned int s18;
    unsigned char s1c;
    unsigned char s1d;
    unsigned char pad52[2];
} SrcItem_82FB6808;

typedef struct Vec_82FB6808 {
    DstItem_82FB6808 *first;
    DstItem_82FB6808 *last;
    unsigned int capacity;
} Vec_82FB6808;

typedef struct Obj_82FB6808 {
    char pad[0xa0];
    Vec_82FB6808 vec;
} Obj_82FB6808;

unsigned int fn_82FB6808(Obj_82FB6808 *self, unsigned int count, const SrcItem_82FB6808 *src)
{
    unsigned int ret = 1;
    unsigned int i;
    DstItem_82FB6808 item;

    fn_82FB6710(self);
    for (i = 0; i < count; i++, src++) {
        Vec_82FB6808 *vec;
        unsigned int size;
        DstItem_82FB6808 *dst;

        item.f00 = src->f00;
        item.f04 = src->f04;
        item.f14_bits = (src->f14 << 1) | (src->f18 & 1);
        item.f08 = src->f08;
        item.f0c = src->f0c;
        item.f10 = src->f10 * 48;
        item.f18 = src->f1c;
        item.f1c = src->f20;
        item.f20 = src->f24 * 48;
        item.f24 = src->f28;
        item.f28 = src->f2c;
        item.f2c_bits = (unsigned short)(((src->f30 << 1) | (src->f32 & 1)) & 0x1ffff);

        if (src->hasSub != 0) {
            SubItem_82FB6808 *sub = (SubItem_82FB6808 *)fn_82FA5060(lbl_831BC768, sizeof(SubItem_82FB6808));
            item.sub = sub;
            if (sub == 0) {
                ret = 2;
                break;
            }
            sub->flag1 = src->s1d;
            sub->flag0 = src->s1c;
            sub->f04 = src->s04;
            sub->f08 = src->s08;
            sub->f0c = src->s0c * 48;
            sub->f10 = src->s10;
            sub->f14 = src->s14;
            sub->f18 = src->s18 * 48;
            sub->f00 = src->s00;
        } else {
            item.sub = 0;
        }

        vec = &self->vec;
        size = (unsigned int)(vec->last - vec->first);
        if (size >= vec->capacity) {
            if (!fn_82FB6C88(vec, 1)) {
                ret = 2;
                break;
            }
        }
        if (size >= vec->capacity) {
            ret = 2;
            break;
        }
        dst = vec->last;
        vec->last = dst + 1;
        if (dst == 0) {
            ret = 2;
            break;
        }
        *dst = item;
    }
    return ret;
}
