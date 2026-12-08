extern void *fn_8265C940(int size, unsigned int tag);
extern void fn_8265C990(void *mem, unsigned int tag);
extern void fn_82EDBF50(void *buf);
extern void fn_82EDD308(void *buf, int srcW, int srcH, int w, int h);
extern void fn_82EDD678(void *img, void **out, int w, int h, int a5, int a6,
                        int srcW, int srcH, int a9, int a10, int a11, int a12,
                        int a13, int a14);

typedef struct Img_82EDAD28 {
    int pad;
    int w;
    int h;
} Img_82EDAD28;

int fn_82EDAD28(char *p, int param_2)
{
    int w;
    int h;
    void **pbuf;
    Img_82EDAD28 *src;
    Img_82EDAD28 *img;

    src = (Img_82EDAD28 *)(p + 0x4aac);
    if (src->w > 0 && src->h > 0 &&
        (w = *(int *)(p + 0x4ad8)) > 0 && (h = *(int *)(p + 0x4adc)) > 0) {
        pbuf = (void **)(p + 0x4b00);
        if (*pbuf == 0) {
            if (*(int *)(p + 0x77a0) != 0) {
                fn_82EDD678(src, pbuf, w, h, 0, 0, src->w, src->h, 0, 0, w, h, 0, param_2);
            } else if (*(int *)(p + 0x77a4) != 0) {
                img = *(Img_82EDAD28 **)(p + 0x4aa8);
                fn_82EDD678(img, pbuf, w, h, 0, 0, img->w, img->h, 0, 0, w, h, 0, param_2);
            }
            if (*pbuf == 0) {
                return -100;
            }
        } else {
            fn_82EDD308(*pbuf, src->w, src->h, w, h);
        }
        if (*(void **)(p + 0x4b04) == 0) {
            *(void **)(p + 0x4b04) = fn_8265C940(*(int *)(p + 0x4ae8), 0x248c8000);
            if (*(void **)(p + 0x4b04) == 0) {
                if (*pbuf != 0) {
                    fn_82EDBF50(*pbuf);
                }
                return -100;
            }
        }
        if (*(void **)(p + 0x4b08) == 0) {
            *(void **)(p + 0x4b08) = fn_8265C940(*(int *)(p + 0x4ac0), 0x248c8000);
            if (*(void **)(p + 0x4b08) == 0) {
                if (*pbuf != 0) {
                    fn_82EDBF50(*pbuf);
                }
                if (*(void **)(p + 0x4b04) != 0) {
                    fn_8265C990(*(void **)(p + 0x4b04), 0x248c8000);
                    *(void **)(p + 0x4b04) = 0;
                }
                return -100;
            }
        }
    }
    return 0;
}
