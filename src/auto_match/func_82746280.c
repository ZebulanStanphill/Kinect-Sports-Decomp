typedef struct Call_82746280 {
    int pad0;
    void *result;  /* 0x4 */
    char *thisPtr; /* 0x8 */
    char padC[0xc];
    char *ctx;    /* 0x18 */
    int argCount; /* 0x1c */
} Call_82746280;

typedef struct Rect_82746280 {
    double left;   /* 0x0 */
    double top;    /* 0x8 */
    double right;  /* 0x10 */
    double bottom; /* 0x18 */
} Rect_82746280;

typedef struct Point_82746280 {
    double x; /* 0x0 */
    double y; /* 0x8 */
} Point_82746280;

extern const double lbl_82005710;
extern char lbl_831F1308[];
extern unsigned char fn_82695468(Call_82746280 *call, int kind);
extern void fn_826954C0(Call_82746280 *call, const char *name, int a, int b);
extern void *fn_826957D0(Call_82746280 *call, int index);
extern void *fn_82696958(void *value, char *ctx);
extern void fn_82745128(char *obj, char *name, void *value);
extern void fn_827459D8(char *obj, char *ctx, Rect_82746280 *rect);
extern void fn_82743C08(char *ctx, void *pointObject, Point_82746280 *point);
extern void fn_827451A8(char *obj, char *ctx, Rect_82746280 *rect);

void fn_82746280(Call_82746280 *call)
{
    char *obj;
    char *ctx;
    void *pointObject;
    Rect_82746280 rect;
    Point_82746280 point;

    if (call->argCount <= 0) {
        return;
    }
    if (fn_82695468(call, 0x11) == 0) {
        fn_826954C0(call, "Rectangle", 0, 0);
        return;
    }
    obj = call->thisPtr ? call->thisPtr - 0x10 : 0;
    ctx = call->ctx;
    pointObject = fn_82696958(fn_826957D0(call, 0), ctx);
    if (pointObject == 0) {
        fn_82745128(obj, call->ctx + 0x78, lbl_831F1308);
        return;
    }
    rect.left = lbl_82005710;
    rect.top = lbl_82005710;
    rect.right = lbl_82005710;
    rect.bottom = lbl_82005710;
    fn_827459D8(obj, call->ctx, &rect);
    fn_82743C08(call->ctx, pointObject, &point);
    rect.left -= point.x;
    rect.right += point.x;
    rect.top -= point.y;
    rect.bottom += point.y;
    fn_827451A8(obj, call->ctx, &rect);
}
