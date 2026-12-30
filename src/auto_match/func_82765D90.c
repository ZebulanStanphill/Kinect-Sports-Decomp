typedef struct Rect_82765D90 {
    int x0;
    int y0;
    int x1;
    int y1;
} Rect_82765D90;

typedef struct RectF_82765D90 {
    float x0;
    float y0;
    float x1;
    float y1;
} RectF_82765D90;

typedef struct ImageInfoVtbl_82765D90 {
    void *pad[5];
    Rect_82765D90 *(*getRect)(Rect_82765D90 *out, void *self); /* 0x14 */
} ImageInfoVtbl_82765D90;

typedef struct ImageInfo_82765D90 {
    ImageInfoVtbl_82765D90 *vt;
} ImageInfo_82765D90;

typedef struct Image_82765D90 {
    int pad0[3];
    ImageInfo_82765D90 *info; /* 0x0c */
} Image_82765D90;

typedef struct FillStyle_82765D90 {
    char data[0x28];
} FillStyle_82765D90;

typedef struct FillArray_82765D90 {
    FillStyle_82765D90 *data;
    unsigned int size;
} FillArray_82765D90;

typedef struct PathAlloc_82765D90 {
    void *data; /* 0x00 */
    int pad04;
    short pad08;
    unsigned short granularity; /* 0x0a */
} PathAlloc_82765D90;

typedef struct Shape_82765D90 Shape_82765D90;

typedef struct ShapeVtbl_82765D90 {
    void *pad0;
    void *pad1;
    void (*setRect)(Shape_82765D90 *self, RectF_82765D90 *bounds); /* 0x08 */
} ShapeVtbl_82765D90;

struct Shape_82765D90 {
    ShapeVtbl_82765D90 *vt; /* 0x00 */
    RectF_82765D90 bounds;  /* 0x04 */
    char pad14[0x10];
    unsigned char flags; /* 0x24 */
    char pad25[0x0f];
    char stats[0x10];         /* 0x34 */
    PathAlloc_82765D90 paths; /* 0x44 */
    FillArray_82765D90 fill;  /* 0x50 */
    char pad58[0x10];
    float f68; /* 0x68 */
};

typedef struct Matrix_82765D90 {
    float m[8];
} Matrix_82765D90;

typedef struct PathPacker_82765D90 {
    unsigned int fill0;      /* 0x00 */
    unsigned int fill1;      /* 0x04 */
    unsigned int line;       /* 0x08 */
    int startX;              /* 0x0c */
    int startY;              /* 0x10 */
    int curX;                /* 0x14 */
    int curY;                /* 0x18 */
    void *edgesData;         /* 0x1c */
    unsigned int capacity;   /* 0x20 */
    unsigned int pad24;      /* 0x24 */
    unsigned int size;       /* 0x28 */
    unsigned int curveCount; /* 0x2c */
    unsigned int lineCount;  /* 0x30 */
    unsigned char bits;      /* 0x34 */
    unsigned char empty;     /* 0x35 */
} PathPacker_82765D90;

extern void fn_8267BE38(void *ptr);
extern void fn_8268CC00(Matrix_82765D90 *mat);
extern void fn_82758858(FillArray_82765D90 *arr, void *heap, unsigned int newSize);
extern void fn_82759900(FillStyle_82765D90 *style, unsigned int fillType, Image_82765D90 *image,
                        Matrix_82765D90 *mat);
extern void fn_8275F338(PathPacker_82765D90 *packer, PathAlloc_82765D90 *alloc, void *stats);
extern void fn_8275FA28(PathPacker_82765D90 *packer, int x, int y, unsigned int bits);
extern void fn_827601F0(FillStyle_82765D90 *ptr, unsigned int count);
extern void fn_82763948(PathPacker_82765D90 *packer, int dx, int dy, unsigned int bits);

void fn_82765D90(Shape_82765D90 *self, Image_82765D90 *image, unsigned char smooth)
{
    Rect_82765D90 rect;
    Matrix_82765D90 mat;
    PathPacker_82765D90 packer;
    int width;
    int height;
    int widthTwips;
    int heightTwips;
    float widthF;
    float heightF;
    FillArray_82765D90 *fills;
    unsigned int oldSize;
    PathAlloc_82765D90 *paths;

    image->info->vt->getRect(&rect, image->info);
    width = rect.x1 - rect.x0;
    widthTwips = width * 20;
    widthF = (float)widthTwips;
    height = rect.y1 - rect.y0;
    heightTwips = height * 20;
    heightF = (float)heightTwips;

    fills = &self->fill;
    oldSize = fills->size;
    fn_82758858(fills, fills, 1);
    if (oldSize < 1) {
        fn_827601F0(fills->data + oldSize, 1 - oldSize);
    }

    fn_8268CC00(&mat);
    fn_82759900(fills->data, smooth ? 0x41 : 0x43, image, &mat);

    self->flags |= 1;
    {
        RectF_82765D90 *b = &self->bounds;
        b->x0 = 0.0f;
        b->y0 = 0.0f;
        b->x1 = widthF;
        b->y1 = heightF;
        self->vt->setRect(self, b);
    }
    self->f68 = 0.0f;
    self->flags |= 0x10;

    paths = &self->paths;
    if (paths->data == 0) {
        paths->granularity = 0x20;
    }

    packer.edgesData = 0;
    packer.capacity = 0;
    packer.pad24 = 0;
    packer.curY = 0;
    packer.curX = 0;
    packer.startY = 0;
    packer.startX = 0;
    packer.size = 0;
    packer.curveCount = 0;
    packer.lineCount = 0;
    packer.bits = 0;
    packer.empty = 0;
    packer.fill0 = 0;
    packer.fill1 = 1;
    packer.line = 0;
    self->flags |= 4;

    fn_8275FA28(&packer, 0, 0, 0);
    fn_82763948(&packer, widthTwips, 0, 0);
    fn_82763948(&packer, 0, heightTwips, 0);
    fn_82763948(&packer, width * -20, 0, 0);
    fn_82763948(&packer, 0, height * -20, 0);
    fn_8275F338(&packer, paths, self->stats);
    fn_8267BE38(packer.edgesData);
}
