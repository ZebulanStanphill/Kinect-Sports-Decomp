extern void *fn_8265C940(int size, unsigned int tag);
extern void fn_8265C990(void *mem, unsigned int tag);
extern void fn_82EDBF50(void *buf);
extern void fn_82EDD308(void *buf, int srcW, int srcH, int w, int h);
extern void fn_82EDD678(void *img, void **out, int w, int h, int a5, int a6, int srcW, int srcH, int a9,
                        int a10, int a11, int a12, int a13, int a14);

typedef struct Img_82EDAD28 {
    int pad;
    int w;
    int h;
} Img_82EDAD28;

typedef struct Ctx_82EDAD28 {
    char pad0000[0x4aa8];
    Img_82EDAD28 *img; /* 0x4aa8 */
    Img_82EDAD28 src;  /* 0x4aac */
    char pad4ab8[0x08];
    int buf2Size; /* 0x4ac0 */
    char pad4ac4[0x14];
    int dstW; /* 0x4ad8 */
    int dstH; /* 0x4adc */
    char pad4ae0[0x08];
    int buf1Size; /* 0x4ae8 */
    char pad4aec[0x14];
    void *buf0; /* 0x4b00 */
    void *buf1; /* 0x4b04 */
    void *buf2; /* 0x4b08 */
    char pad4b0c[0x2c94];
    int useSrc; /* 0x77a0 */
    int useImg; /* 0x77a4 */
} Ctx_82EDAD28;

int fn_82EDAD28(Ctx_82EDAD28 *p, int param_2)
{
    if (p->src.w > 0 && p->src.h > 0 && p->dstW > 0 && p->dstH > 0) {
        if (p->buf0 == 0) {
            if (p->useSrc != 0) {
                fn_82EDD678(&p->src, &p->buf0, p->dstW, p->dstH, 0, 0, p->src.w, p->src.h, 0, 0, p->dstW,
                            p->dstH, 0, param_2);
            } else if (p->useImg != 0) {
                Img_82EDAD28 *img = p->img;
                fn_82EDD678(img, &p->buf0, p->dstW, p->dstH, 0, 0, img->w, img->h, 0, 0, p->dstW, p->dstH, 0,
                            param_2);
            }
            if (p->buf0 == 0) {
                return -100;
            }
        } else {
            fn_82EDD308(p->buf0, p->src.w, p->src.h, p->dstW, p->dstH);
        }
        if (p->buf1 == 0) {
            p->buf1 = fn_8265C940(p->buf1Size, 0x248c8000);
            if (p->buf1 == 0) {
                if (p->buf0 != 0) {
                    fn_82EDBF50(p->buf0);
                }
                return -100;
            }
        }
        if (p->buf2 == 0) {
            p->buf2 = fn_8265C940(p->buf2Size, 0x248c8000);
            if (p->buf2 == 0) {
                if (p->buf0 != 0) {
                    fn_82EDBF50(p->buf0);
                }
                if (p->buf1 != 0) {
                    fn_8265C990(p->buf1, 0x248c8000);
                    p->buf1 = 0;
                }
                return -100;
            }
        }
    }
    return 0;
}
