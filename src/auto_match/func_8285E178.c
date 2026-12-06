typedef float Matrix_8285E178[4][4];

typedef struct Camera_8285E178 {
    Matrix_8285E178 view;             /* 0x000 */
    Matrix_8285E178 projection;       /* 0x040 */
    Matrix_8285E178 world;            /* 0x080 */
    const Matrix_8285E178 *parent;    /* 0x0c0 */
    const Matrix_8285E178 *transform; /* 0x0c4 */
    char frustum[0xc0];               /* 0x0c8 */
    char planes[0x60];                /* 0x188 */
    float position[3];                /* 0x1e8 */
    char pad1f4[0x23c - 0x1f4];
    const void *key; /* 0x23c */
    int mode;        /* 0x240 */
    float time;      /* 0x244 */
    char pad248[4];
    int bounds[5];        /* 0x24c */
    int layer;            /* 0x260 */
    unsigned char dirty;  /* 0x264 */
    unsigned char active; /* 0x265 */
} Camera_8285E178;

typedef struct Owner_8285E178 {
    char pad00[0x2c];
    int mode;   /* 0x2c */
    float time; /* 0x30 */
} Owner_8285E178;

typedef struct Node_8285E178 {
    char pad00[0x10];
    Matrix_8285E178 transform; /* 0x10 */
    char pad50[0x94 - 0x50];
    const Matrix_8285E178 *parent; /* 0x94 */
    char pad98[4];
    int bounds[5]; /* 0x9c */
} Node_8285E178;

typedef struct Layer_8285E178 {
    char pad00[4];
    float position[3]; /* 0x04 */
    char pad10[0x2c - 0x10];
    int layer; /* 0x2c */
} Layer_8285E178;

typedef struct Shape_8285E178 {
    float origin[3];    /* 0x00 */
    float direction[3]; /* 0x0c */
    float radius;       /* 0x18 */
    float angle;        /* 0x1c */
} Shape_8285E178;

typedef struct Rect6_8285E178 {
    float values[6];
} Rect6_8285E178;

extern Camera_8285E178 lbl_83211340;
extern Shape_8285E178 lbl_832115B0;
extern const float lbl_8201F840;

extern Node_8285E178 *fn_8285A808(Owner_8285E178 *self, const void *key);
extern Layer_8285E178 *fn_8285A830(Owner_8285E178 *self, const void *key);
extern void fn_82862A08(Shape_8285E178 *shape, float **origin);
extern void fn_82862A00(Shape_8285E178 *shape, float **direction);
extern void fn_82810360(const float *src, float *dst);
extern Shape_8285E178 *fn_82862B18(Shape_8285E178 *self, const float *origin, const float *direction,
                                   float radius, float angle);
extern unsigned char fn_82862A28(Shape_8285E178 *shape);
extern float fn_82862A20(Shape_8285E178 *shape);
extern float fn_82862A18(Shape_8285E178 *shape);
extern float fn_82809950(float value);
extern void fn_828106B8(const float *src, float *dst, int flags);
extern void fn_82810558(const float *a, const float *b, float scale, float *out);
extern void fn_8285DA18(const float *eye, const float *at, const float *up, Rect6_8285E178 *viewport,
                        Rect6_8285E178 *screen);

void fn_8285E178(Owner_8285E178 *self, const void *key, const float *position, float radius, float angle,
                 const float *direction)
{
    Node_8285E178 *node = fn_8285A808(self, key);
    Layer_8285E178 *layer = fn_8285A830(self, key);
    Camera_8285E178 *camera = &lbl_83211340;
    float *origin;
    float *axis;
    int layerIndex;

    fn_82862A08(&lbl_832115B0, &origin);
    fn_82862A00(&lbl_832115B0, &axis);
    fn_82810360(position, layer->position);
    fn_82810360(position, camera->position);
    camera->key = key;
    camera->mode = self->mode;
    camera->time = self->time;
    camera->bounds[0] = node->bounds[0];
    camera->bounds[1] = node->bounds[1];
    camera->bounds[2] = node->bounds[2];
    camera->bounds[3] = node->bounds[3];
    camera->bounds[4] = node->bounds[4];
    layerIndex = layer->layer;
    camera->parent = 0;
    camera->transform = 0;
    camera->layer = layerIndex;
    if (node->parent != 0) {
        camera->parent = node->parent;
        camera->transform = &node->transform;
    }
    camera->active = 0;
    {
        Shape_8285E178 shape;

        lbl_832115B0 = *fn_82862B18(&shape, position, direction, radius, angle);
    }
    if (fn_82862A28(&lbl_832115B0)) {
        float halfWidth;
        float range;
        float at[3];
        float up[3];

        halfWidth = fn_82809950(fn_82862A20(&lbl_832115B0) * 0.5f) * fn_82862A18(&lbl_832115B0);
        fn_828106B8(origin, at, 0);
        fn_82810558(origin, axis, 2.0f, up);
        range = fn_82862A18(&lbl_832115B0);
        {
            Rect6_8285E178 viewport = {halfWidth, -halfWidth,   -halfWidth,
                                       halfWidth, lbl_8201F840, range + 1e-5f};
            Rect6_8285E178 screen = {0.0f, 0.0f, 1.0f, 1.0f, 0.0f, 1.0f};

            fn_8285DA18(axis, at, up, &viewport, &screen);
        }
        camera->active = 1;
    }
    camera->dirty = 1;
}
