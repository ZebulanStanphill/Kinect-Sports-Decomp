#include <string.h>

typedef float Matrix_8285D080[4][4];

typedef struct Camera_8285D080 {
    Matrix_8285D080 view;             /* 0x000 */
    Matrix_8285D080 projection;       /* 0x040 */
    Matrix_8285D080 world;            /* 0x080 */
    const Matrix_8285D080 *parent;    /* 0x0c0 */
    const Matrix_8285D080 *transform; /* 0x0c4 */
    char frustum[0xc0];               /* 0x0c8 */
    char planes[0x60];                /* 0x188 */
    unsigned int position[3];         /* 0x1e8 */
    char pad1f4[0x20c - 0x1f4];
    char halfSize[8];    /* 0x20c */
    char centre[0x18];   /* 0x214 */
    char viewport[0x10]; /* 0x22c */
    const void *key;     /* 0x23c */
    int mode;            /* 0x240 */
    float time;          /* 0x244 */
    char pad248[4];
    int bounds[5];         /* 0x24c */
    int layer;             /* 0x260 */
    unsigned char dirty;   /* 0x264 */
    unsigned char active;  /* 0x265 */
    unsigned char clipped; /* 0x266 */
    void *state;           /* 0x268 */
} Camera_8285D080;

typedef struct Owner_8285D080 {
    char pad00[0x2c];
    int mode;   /* 0x2c */
    float time; /* 0x30 */
    char pad34[0x6c - 0x34];
    char state[4]; /* 0x6c */
} Owner_8285D080;

typedef struct Node_8285D080 {
    char pad00[0x10];
    Matrix_8285D080 transform; /* 0x10 */
    char pad50[0x94 - 0x50];
    const Matrix_8285D080 *parent; /* 0x94 */
    char pad98[4];
    int bounds[5]; /* 0x9c */
} Node_8285D080;

typedef struct Layer_8285D080 {
    char pad00[4];
    unsigned int position[3]; /* 0x04 */
    char pad10[0x2c - 0x10];
    int layer; /* 0x2c */
} Layer_8285D080;

extern Camera_8285D080 lbl_83211340;
extern Node_8285D080 *fn_8285A808(Owner_8285D080 *, const void *);
extern Layer_8285D080 *fn_8285A830(Owner_8285D080 *, const void *);
extern void fn_82810360(unsigned int *, unsigned int *);
extern void fn_8280AC48(const float (*)[4], float (*)[4]);
extern void fn_8280CB70(const Matrix_8285D080 *, const Matrix_8285D080 *, Matrix_8285D080 *);
extern void fn_82861370(const float *, void *, void *);
extern void fn_8306BA08(void *, void *);
extern void fn_8285CF40(const void *, const float *, void *, void *, void *);

void fn_8285D080(Owner_8285D080 *self, const void *key, const void *rect, const float (*projection)[4],
                 const float (*view)[4], const float (*world)[4], const float *clip, const void *frustum)
{
    int layerIndex;
    Node_8285D080 *node = fn_8285A808(self, key);
    Layer_8285D080 *layer = fn_8285A830(self, key);
    Camera_8285D080 *camera = &lbl_83211340;

    fn_82810360(layer->position, camera->position);
    camera->key = key;
    camera->mode = self->mode;
    camera->time = self->time;
    camera->bounds[0] = node->bounds[0];
    camera->bounds[1] = node->bounds[1];
    camera->bounds[2] = node->bounds[2];
    camera->bounds[3] = node->bounds[3];
    camera->bounds[4] = node->bounds[4];
    layerIndex = layer->layer;
    camera->active = 1;
    camera->clipped = 0;
    camera->parent = 0;
    camera->transform = 0;
    camera->layer = layerIndex;
    fn_8280AC48(view, camera->view);
    fn_8280AC48(projection, camera->projection);
    if (node->parent != 0) {
        camera->parent = node->parent;
        camera->transform = &node->transform;
        fn_8280CB70(&camera->view, node->parent, &camera->view);
        fn_8280CB70(&node->transform, &camera->projection, &camera->projection);
        fn_82861370(clip, &camera->projection, camera->frustum);
    } else {
        memcpy(camera->frustum, frustum, 0xa8);
    }
    fn_8280AC48(world, camera->world);
    fn_8306BA08(camera->frustum, camera->planes);
    fn_8285CF40(rect, clip, camera->halfSize, camera->centre, camera->viewport);
    camera->dirty = 1;
    camera->state = self->state;
}
