extern double __fsqrts(double);

typedef struct Rect_82BF0438 {
    int left;
    int top;
    int right;
    int bottom;
} Rect_82BF0438;

extern int fn_82BE5240(void *context, int code, const char *format, ...);
extern int fn_82BE9200(void);
extern unsigned int fn_82BE94F0(void);
extern const double lbl_8200F038;
extern const float lbl_820EB318;
extern int lbl_831754D8;
extern float lbl_8322B270;
extern unsigned short lbl_8322B274;

float fn_82BF0438(void *context, unsigned short width, unsigned short height)
{
    unsigned int w = width;
    unsigned int h;
    float scale;
    Rect_82BF0438 *rect;

    if (w > 1 && (h = height) > 1) {
        float *cached = &lbl_8322B270;
        if (w != lbl_8322B274) {
            lbl_8322B274 = width;
            rect = (Rect_82BF0438 *)fn_82BE9200();
            if ((int)fn_82BE94F0() == 1 && rect) {
                int x = rect->right - rect->left;
                int y = rect->bottom - rect->top;
                scale = *cached = lbl_820EB318 / (float)__fsqrts((double)(unsigned int)(y * y + x * x));
            } else {
                scale = *cached = lbl_820EB318 / (float)__fsqrts((double)(int)(h * h + w * w));
            }
            lbl_831754D8 = (int)(float)(__fsqrts((double)(h * w)) * lbl_8200F038);
        } else {
            scale = *cached;
        }
    } else {
        fn_82BE5240(context, 0x19a, "Invalid ScreenSize width: %d  height %d", w, (unsigned int)height);
        scale = 0.0f;
    }
    return scale;
}
