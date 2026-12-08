typedef union Corner_8308ACE0 {
    unsigned int packed;
    struct {
        unsigned short x;
        unsigned short y;
    } xy;
} Corner_8308ACE0;

typedef struct Box_8308ACE0 {
    Corner_8308ACE0 min;   /* 0x0 */
    Corner_8308ACE0 max;   /* 0x4 */
    unsigned short minZ;   /* 0x8 */
    unsigned short maxZ;   /* 0xa */
    int padc;
} Box_8308ACE0;

typedef struct Scene_8308ACE0 {
    char pad0[0xa0];
    Box_8308ACE0 *boxes; /* 0xa0 */
} Scene_8308ACE0;

int fn_8308ACE0(Scene_8308ACE0 *scene, int *indexA, int *indexB)
{
    Box_8308ACE0 *a;
    Box_8308ACE0 *b;

    a = &scene->boxes[*indexA];
    b = &scene->boxes[*indexB];
    if ((((a->maxZ - b->minZ) | (b->maxZ - a->minZ) | (a->max.xy.x - b->min.xy.x) |
          (b->max.xy.x - a->min.xy.x)) &
         0x8000U) == 0 &&
        (((a->max.packed - b->min.packed) | (b->max.packed - a->min.packed)) & 0x80008000U) == 0) {
        return 1;
    }
    return 0;
}
