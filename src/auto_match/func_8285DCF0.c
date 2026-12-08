typedef struct Geometry_8285DCF0 {
    int id;
    float first[2];  /* 0x04 */
    float second[2]; /* 0x0c */
} Geometry_8285DCF0;

typedef struct Link_8285DCF0 {
    char pad00[0x3c];
    unsigned int id; /* 0x3c */
} Link_8285DCF0;

typedef struct Node_8285DCF0 {
    int id;
    char pad04[0x2c];
    Link_8285DCF0 **links; /* 0x30 */
} Node_8285DCF0;

typedef struct Camera_8285DCF0 {
    char pad00[0x80];
    float projection[16]; /* 0x80 */
    char padc0[0x14c];
    float scale[2];  /* 0x20c */
    float offset[2]; /* 0x214 */
    char pad21c[0x10];
    float bounds[4]; /* 0x22c */
    int filter;      /* 0x23c */
    char pad240[8];
    unsigned short count; /* 0x248 */
    char pad24a[6];
    void *vertices;       /* 0x250 */
    float *points;        /* 0x254 */
    unsigned char *table; /* 0x258 */
    char pad25c[9];
    unsigned char valid; /* 0x265 */
} Camera_8285DCF0;

extern Camera_8285DCF0 lbl_83211340;
extern unsigned char fn_828116B8(int table, unsigned int id);
extern void fn_828114A8(unsigned char *table, unsigned int id);
extern Geometry_8285DCF0 *fn_8285A7E8(Link_8285DCF0 *link, int filter);
extern int *fn_8285A818(Link_8285DCF0 *link, int filter);
extern void fn_8285C968(Node_8285DCF0 *self, Link_8285DCF0 *link, int *base, Node_8285DCF0 **other,
                        unsigned char **side, int *first, int *total);
extern void fn_8285CBC8(float plane, unsigned short *count);
extern void fn_8285CD58(void *vertices, float *projection, float *offset, float *scale, float *points);
extern int fn_8285D840(Node_8285DCF0 *self, Link_8285DCF0 *link, unsigned char *side, Node_8285DCF0 *owner,
                       int first, int total);
extern void fn_8285DF00(Node_8285DCF0 *self, float *position, float *a, float *b, char enable);
extern void fn_82862C60(float *points, unsigned short count, float *minimum, float *maximum);
extern unsigned char fn_82862D20(float *a, float *b, float *min, float *max, float *outA, float *outB,
                                 unsigned char *flags);
extern void fn_82862E08(float *a, float *b, unsigned char flags, float *src, float *scale, float *mid,
                        float *dst);
extern unsigned char fn_828632A8(void);
extern void fn_828632B8(Link_8285DCF0 *link, float *position, float *a, float *b);

void fn_8285DCF0(int index, Node_8285DCF0 *self, float *position, float *a, float *b)
{
    Link_8285DCF0 *link = self->links[index];
    Camera_8285DCF0 *camera = &lbl_83211340;
    Node_8285DCF0 *other;
    unsigned char *side;
    int first;
    int total;

    struct {
        unsigned char flags;
        unsigned short count;
    } clip;

    unsigned char draw;
    Geometry_8285DCF0 *geometry;
    int result;
    int *base;
    float clippedB[2];
    float clippedA[2];
    float clippedPosition[6];

    draw = 0;
    other = 0;
    side = 0;
    first = 0;
    total = 0;
    clip.count = 0;
    geometry = fn_8285A7E8(link, camera->filter);
    base = fn_8285A818(link, camera->filter);
    fn_8285C968(self, link, base, &other, &side, &first, &total);
    if (!camera->valid) {
        return;
    }
    result = fn_8285D840(other, link, side, self, first, total);
    if (!result) {
        return;
    }
    if (result == 2) {
        draw = fn_828632A8() && other->id == -1;
        if (draw) {
            fn_828632B8(link, position, a, b);
        }
        fn_8285DF00(other, position, a, b, 1);
    } else {
        if (!fn_828116B8((int)camera->table, link->id)) {
            fn_828114A8(camera->table, link->id);
            fn_8285CBC8(position[4], &clip.count);
            if (!clip.count) {
                return;
            }
            camera->count = clip.count;
            fn_8285CD58(camera->vertices, camera->projection, camera->offset, camera->scale, camera->points);
            fn_82862C60(camera->points, camera->count, geometry->first, geometry->second);
        }
        if (!fn_82862D20(a, b, geometry->first, geometry->second, clippedA, clippedB, &clip.flags)) {
            return;
        }
        fn_82862E08(clippedA, clippedB, clip.flags, position, camera->bounds, camera->offset,
                    clippedPosition);
        draw = fn_828632A8() && other->id == -1;
        if (draw) {
            fn_828632B8(link, clippedPosition, clippedA, clippedB);
        }
        fn_8285DF00(other, clippedPosition, clippedA, clippedB, 1);
    }
}
