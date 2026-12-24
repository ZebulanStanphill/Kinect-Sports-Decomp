typedef struct Rect_82639DB0 {
    int left;
    int top;
    int right;
    int bottom;
} Rect_82639DB0;

typedef struct Surface_82637840 {
    char pad0[0x24];
    unsigned int size; /* 0x24 */
} Surface_82637840;

typedef struct Device_82639DB0 {
    char pad0[0x10];
    unsigned __int64 dirty; /* 0x10 */
    char pad18[0x28f0];
    float halfWidth;     /* 0x2908 */
    float centerX;       /* 0x290c */
    float negHalfHeight; /* 0x2910 */
    float centerY;       /* 0x2914 */
    float depthRange;    /* 0x2918 */
    float depthStart;    /* 0x291c */
    char pad2920[0x19c];
    unsigned char flags; /* 0x2abc */
    char pad2abd[0x68b];
    Surface_82637840 *color0; /* 0x3148 */
    Surface_82637840 *color1; /* 0x314c */
    Surface_82637840 *color2; /* 0x3150 */
    Surface_82637840 *color3; /* 0x3154 */
    Surface_82637840 *depth;  /* 0x3158 */
    char pad315c[0xbc];
    float x;               /* 0x3218 */
    float y;               /* 0x321c */
    float width;           /* 0x3220 */
    float height;          /* 0x3224 */
    float minZ;            /* 0x3228 */
    float maxZ;            /* 0x322c */
    int viewportFlags;     /* 0x3230 */
    Rect_82639DB0 scissor; /* 0x3234 */
    char pad3244[0x24];
    Surface_82637840 *cachedColor0; /* 0x3268 */
    Surface_82637840 *cachedColor1; /* 0x326c */
    Surface_82637840 *cachedColor2; /* 0x3270 */
    Surface_82637840 *cachedColor3; /* 0x3274 */
    Surface_82637840 *cachedDepth;  /* 0x3278 */
    char pad327c[0x1b0];
    int maxWidth;  /* 0x342c */
    int maxHeight; /* 0x3430 */
} Device_82639DB0;

extern void fn_82639DB0(Device_82639DB0 *, const Rect_82639DB0 *);

static __forceinline void SetDirty(unsigned __int64 *bits, unsigned __int64 mask)
{
    *bits |= mask;
}

void fn_82637840(Device_82639DB0 *self, float x, float y, float width, float height, float minZ, float maxZ)
{
    Surface_82637840 *surface = self->color0;
    int maxWidth;
    int maxHeight;
    int left;
    int top;
    int right;
    int bottom;
    int clampedRight;
    int clampedBottom;
    int clippedW;
    int clippedH;
    float clippedWidth;
    float clippedHeight;
    float halfWidth;
    float halfHeight;
    unsigned char cached;

    if (surface != 0 || (surface = self->depth) != 0) {
        if (self->flags & 0x10) {
            cached = 1;
        } else {
            cached = (self->flags & 0x20) != 0 && (self->cachedColor0 == self->color0 || self->color0 == 0) &&
                     (self->cachedColor1 == self->color1 || self->color1 == 0) &&
                     (self->cachedColor2 == self->color2 || self->color2 == 0) &&
                     (self->cachedColor3 == self->color3 || self->color3 == 0) &&
                     (self->cachedDepth == self->depth || self->depth == 0);
        }

        if (cached) {
            maxWidth = self->maxWidth;
            maxHeight = self->maxHeight;
        } else {
            unsigned int size = surface->size;
            maxWidth = (size >> 18) + 1;
            maxHeight = ((size >> 3) & 0x7fff) + 1;
        }

        left = (int)x;
        right = (int)width + left;
        top = (int)y;
        clampedRight = (right < maxWidth) ? right : maxWidth;
        bottom = (int)height + top;
        clampedBottom = (bottom >= maxHeight) ? maxHeight : bottom;
        clippedW = clampedRight - left;
        clippedH = clampedBottom - top;
        if (clippedW < 0 || clippedH < 0) {
            clippedW = 0;
            clippedH = 0;
        }

        self->x = x;
        self->y = y;
        clippedWidth = (float)clippedW;
        clippedHeight = (float)clippedH;
        self->minZ = minZ;
        self->maxZ = maxZ;
        self->height = clippedHeight;
        self->viewportFlags = 0;
        self->width = clippedWidth;
        fn_82639DB0(self, &self->scissor);
        self->depthRange = maxZ - minZ;
        self->depthStart = minZ;
        halfWidth = clippedWidth * 0.5f;
        self->halfWidth = halfWidth;
        halfHeight = clippedHeight * 0.5f;
        self->centerX = halfWidth + x;
        self->negHalfHeight = -halfHeight;
        self->centerY = halfHeight + y;
        SetDirty(&self->dirty, 0x04000000);
        SetDirty(&self->dirty, 0x02000000);
        SetDirty(&self->dirty, 0x01000000);
        SetDirty(&self->dirty, 0x00800000);
        SetDirty(&self->dirty, 0x00400000);
        SetDirty(&self->dirty, 0x00200000);
    }
}
