typedef struct Filter {
    int width, height, x, y, direction;
    int *outerLeft, *innerLeft, *outerRight, *innerRight;
} Filter;

extern const double lbl_820FC430, lbl_820FC428, lbl_820FC420, lbl_820FC418;
extern const double lbl_820FC410, lbl_820FC408, lbl_820FC400, lbl_820FC3F8;

int fn_82C72540(Filter *f, float x, float y, float extent)
{
    int i, end;
    if (extent <= 0.0f) {
        for (i = 0; i < f->height; i++) {
            f->outerLeft[i] = (int)((x + 1.0f) + 0.5);
            f->innerLeft[i] = (int)(x + 0.5);
            f->outerRight[i] = (int)((x - 1.0f) + 0.5);
            f->innerRight[i] = (int)(x + 0.5);
        }
        return 0;
    }
    {
        /* A five-point star. Coordinates on the left are mirrored about x below. */
        float inner = (float)(-extent * lbl_820FC428);
        float foot = (float)(-extent * lbl_820FC408);
        float upper = (float)(extent * lbl_820FC430);
        float x0 = (float)(int)(x + 0.5);
        float arm = (float)(-extent * lbl_820FC410);
        float notch = (float)(-extent * lbl_820FC400);
        float x5 = (float)(int)(x + 0.5);
        float x2 = (float)(int)(x + 0.5) + arm;
        float x4 = (float)(int)(x + 0.5) + foot;
        float lower = (float)(-extent * lbl_820FC418);
        float mid = (lower + extent) * 0.5f;
        float y5 = (mid - notch) + y;
        float y4 = (mid - lower) + y;
        float y3 = (mid - inner) + y;
        float y2 = (mid - upper) + y;
        float y1 = (mid - upper) + y;
        float y0 = (mid - extent) + y;
        float waist = (float)(-extent * lbl_820FC3F8);
        float x3 = (float)(int)(x + 0.5) + waist;
        float neck = (float)(-extent * lbl_820FC420);
        float x1 = (float)(int)(x + 0.5) + neck;
        float slope;
        end = (int)(y0 > f->height ? f->height : y0);
        for (i = 0; i < end; i++)
            f->outerLeft[i] = (int)((x + 1.0f) + 0.5);
        end = (int)(y1 > f->height ? f->height : y1);
        slope = (x1 - x0) / (y1 - y0);
        for (; i < end; i++)
            f->outerLeft[i] = (int)(((i - y0) * slope + x0) + 0.5);
        end = (int)(y3 > f->height ? f->height : y3);
        slope = (x3 - x2) / (y3 - y2);
        for (; i < end; i++)
            f->outerLeft[i] = (int)(((i - y2) * slope + x2) + 0.5);
        slope = (x4 - x3) / (y4 - y3);
        end = (int)(y4 > f->height ? f->height : y4);
        for (; i < end; i++)
            f->outerLeft[i] = (int)(((i - y3) * slope + x3) + 0.5);
        for (; i < f->height; i++)
            f->outerLeft[i] = (int)((x + 1.0f) + 0.5);
        end = (int)(y5 > f->height ? f->height : y5);
        for (i = 0; i < end; i++)
            f->innerLeft[i] = (int)(x + 0.5);
        slope = (x5 - x4) / (y5 - y4);
        end = (int)(y4 > f->height ? f->height : y4);
        for (; i < end; i++)
            f->innerLeft[i] = (int)(((i - y4) * slope + x4) + 0.5);
        for (; i < f->height; i++)
            f->innerLeft[i] = (int)(x + 0.5);
        for (i = 0; i < f->height; i++) {
            f->outerRight[i] = (int)((x * 2.0f - f->outerLeft[i]) + 0.5);
            f->innerRight[i] = (int)((x * 2.0f - f->innerLeft[i]) + 0.5);
        }
    }
    return 0;
}
