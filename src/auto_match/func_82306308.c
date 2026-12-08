typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float v[4];
} __vector4;

typedef struct Hooks_82306308 {
    unsigned char pad0[0x24];
    int (*query)(void); /* 0x24 */
} Hooks_82306308;

typedef struct Point_82306308 {
    float x;
    float y;
} Point_82306308;

extern Hooks_82306308 lbl_83276774;

extern __vector4 fn_82306238(__vector4 min, __vector4 max);
extern int fn_82531F18(const __vector4 *position, Point_82306308 *screen, int *visible, float halfWidth,
                       float halfHeight);

static int Query(void)
{
    if (lbl_83276774.query != 0) {
        return lbl_83276774.query();
    }
    return 0;
}

static __forceinline unsigned char IsOne(int value)
{
    return value == 1;
}

static __forceinline int IsVisible(__vector4 position)
{
    Point_82306308 screen;
    int visible;

    return fn_82531F18(&position, &screen, &visible, 0.9f, 0.9f) != 0 && (IsOne(visible) & 1);
}

__vector4 fn_82306308(__vector4 min, __vector4 max, int onScreen)
{
    __vector4 point;
    unsigned int attempt;

    if ((Query() ? onScreen : 0) == 0) {
        point = fn_82306238(min, max);
    } else {
        for (attempt = 0; attempt < 20; attempt++) {
            point = fn_82306238(min, max);
            if (IsVisible(point)) {
                break;
            }
        }
    }
    return point;
}
