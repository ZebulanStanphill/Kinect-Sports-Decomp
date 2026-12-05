typedef struct BitReader_828AC950 {
    int bitPos;
    int bytePos;
    void *buffer;
    int size;
    void *inlineBuffer;
    int inlineSize;
    void *heapBuffer;
    int unk1C;
    int unk20;
} BitReader_828AC950;

extern void fn_828E9D28(BitReader_828AC950 *r, void *buffer, int size);
extern void fn_828AC8F0(void *src, BitReader_828AC950 *r);
extern void fn_828E9D40(BitReader_828AC950 *r);
extern int fn_828E9DA8(BitReader_828AC950 *r);
extern int fn_828E9D90(BitReader_828AC950 *r);
extern unsigned int fn_828EA0D0(BitReader_828AC950 *r, int bits);
extern void fn_8265CA20(void *p);

unsigned int fn_828AC950(void *src)
{
    unsigned char storage[16];
    BitReader_828AC950 w;
    unsigned int value;
    w.heapBuffer = 0;
    w.unk1C = 0;
    w.unk20 = 0;
    w.inlineBuffer = storage;
    w.inlineSize = 2;
    fn_828E9D28(&w, storage, 2);
    fn_828AC8F0(src, &w);
    fn_828E9D40(&w);
    if (fn_828E9DA8(&w) - fn_828E9D90(&w) >= 0xc) {
        value = fn_828EA0D0(&w, 0xc);
    } else {
        value = 0;
    }
    if (w.heapBuffer != 0) {
        fn_8265CA20(w.heapBuffer);
    }
    return value;
}
