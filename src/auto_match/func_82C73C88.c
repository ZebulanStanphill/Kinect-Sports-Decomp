typedef struct Filter_82C73C88 {
    int width;
    int height;
    int x;
    int y;
    int direction;
    int *left;
    int *top;
    int *right;
    int *bottom;
    int red;
    int green;
    int blue;
    float opacity;
    float start;
    float end;
} Filter_82C73C88;

extern const float lbl_82005CCC;
extern int fn_82C6FAD0(Filter_82C73C88 *filter, int width, int height);
extern int fn_82C70F58(Filter_82C73C88 *filter, float x, float y, float extent, float width);
extern int fn_82C71518(Filter_82C73C88 *filter, float x, float y, float extent);
extern int fn_82C71868(Filter_82C73C88 *filter, float x, float y, float extent, float width);
extern int fn_82C71E48(Filter_82C73C88 *filter, float x, float y, float extent, float width);
extern int fn_82C72180(Filter_82C73C88 *filter, float x, float y, float extent, float width);
extern void fn_82C72540(Filter_82C73C88 *filter, float x, float y, float extent);
extern int fn_82C73070(Filter_82C73C88 *filter, float x, float y, float extent);

extern int fn_82C6FD68(Filter_82C73C88 *, const unsigned char *, const unsigned char *, const unsigned char *,
                       const unsigned char *, const unsigned char *, const unsigned char *, unsigned char *,
                       unsigned char *, unsigned char *);
extern int fn_82C709D8(Filter_82C73C88 *, const unsigned char *, const unsigned char *, const unsigned char *,
                       const unsigned char *, const unsigned char *, const unsigned char *, unsigned char *,
                       unsigned char *, unsigned char *);
extern int fn_82C70D58(Filter_82C73C88 *, const unsigned char *, const unsigned char *, const unsigned char *,
                       const unsigned char *, const unsigned char *, const unsigned char *, unsigned char *,
                       unsigned char *, unsigned char *);

static __forceinline int ColorChannel(float value, float maxValue)
{
    if (value < 0.0f)
        return 0;
    if (value > maxValue)
        return 255;
    return (int)value;
}

int fn_82C73C88(Filter_82C73C88 *filter, int width, int height, int mode, int count, const float *params,
                const unsigned char *plane0, const unsigned char *plane1, const unsigned char *plane2,
                const unsigned char *plane3, const unsigned char *plane4, const unsigned char *plane5,
                unsigned char *plane6, unsigned char *plane7, unsigned char *plane8)
{
    int status;

    if (width <= 0 || height <= 0 || (count > 0 && !params) || !plane0 || !plane1 || !plane2 || !plane3 ||
        !plane4 || !plane5 || !plane6 || !plane7 || !plane8)
        return -3;

    status = fn_82C6FAD0(filter, width, height);
    if (status)
        return status;

    filter->width = width;
    filter->height = height;
    switch (mode) {
    case 11:
        fn_82C70F58(filter, params[0], params[1], params[2], params[3]);
        filter->x = (int)params[0];
        filter->y = (int)params[1];
        filter->direction = (int)params[4];
        break;
    case 12:
        fn_82C71518(filter, params[0], params[1], params[2]);
        filter->x = (int)params[0];
        filter->y = (int)params[1];
        filter->direction = (int)params[3];
        break;
    case 14:
    case 15:
    case 17:
        fn_82C71868(filter, params[0], params[1], params[2], params[3]);
        filter->x = (int)params[0];
        filter->y = (int)params[1];
        filter->direction = (int)params[4];
        break;
    case 16: {
        float upper = lbl_82005CCC;
        filter->red = ColorChannel(params[0], upper);
        filter->green = ColorChannel(params[1], upper);
        filter->blue = ColorChannel(params[2], upper);
        filter->opacity = params[3];
        filter->direction = (int)params[4];
        break;
    }
    case 18:
        filter->x = (int)params[0];
        filter->y = (int)params[1];
        filter->start = params[2];
        filter->end = params[3];
        filter->direction = (int)params[4];
        break;
    case 20:
        fn_82C71E48(filter, params[0], params[1], params[2], params[3]);
        filter->x = (int)params[0];
        filter->y = (int)params[1];
        filter->direction = (int)params[4];
        break;
    case 19:
    case 23:
    case 24:
    case 27:
    case 29:
        fn_82C72180(filter, params[0], params[1], params[2], params[3]);
        filter->x = (int)params[0];
        filter->y = (int)params[1];
        filter->direction = (int)params[4];
        break;
    case 30:
        fn_82C72540(filter, params[0], params[1], params[2]);
        filter->x = (int)params[0];
        filter->y = (int)params[1];
        filter->direction = (int)params[3];
        break;
    case 31:
        fn_82C73070(filter, params[0], params[1], params[2]);
        filter->x = (int)params[0];
        filter->y = (int)params[1];
        filter->direction = (int)params[3];
        break;
    default:
        return -3;
    }

    switch (mode) {
    case 11:
    case 12:
    case 14:
    case 15:
    case 17:
    case 19:
    case 20:
    case 23:
    case 24:
    case 29:
    case 30:
    case 31:
        if (filter->direction != 1) {
            fn_82C6FD68(filter, plane0, plane1, plane2, plane3, plane4, plane5, plane6, plane7, plane8);
            return 0;
        }
        fn_82C6FD68(filter, plane3, plane4, plane5, plane0, plane1, plane2, plane6, plane7, plane8);
        return 0;

    case 18:
        if (filter->direction != 1) {
            fn_82C709D8(filter, plane0, plane1, plane2, plane3, plane4, plane5, plane6, plane7, plane8);
            return 0;
        }
        fn_82C709D8(filter, plane3, plane4, plane5, plane0, plane1, plane2, plane6, plane7, plane8);
        return 0;

    case 16:
        if (filter->direction != 1) {
            fn_82C70D58(filter, plane0, plane1, plane2, plane3, plane4, plane5, plane6, plane7, plane8);
            return 0;
        }
        fn_82C70D58(filter, plane3, plane4, plane5, plane0, plane1, plane2, plane6, plane7, plane8);
        return 0;

    default:
        return -3;
    }
}
