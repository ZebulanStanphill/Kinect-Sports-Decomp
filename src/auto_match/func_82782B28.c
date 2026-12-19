typedef struct Point_82782B28 {
    float x, y;
} Point_82782B28;

typedef struct Group_82782B28 {
    char pad[16];
    int style;
    int flags;
} Group_82782B28;

typedef struct Triangle_82782B28 {
    unsigned int a, b, c;
} Triangle_82782B28;

typedef struct Source_82782B28 {
    char pad0[0x104];
    unsigned int pointCount;
    char pad1[8];
    Point_82782B28 **points;
    char pad2[0x40];
    unsigned int groupCount;
    char pad3[8];
    Group_82782B28 **groups;
    char pad4[0x20];
    unsigned int triangleCount;
    char pad5[8];
    Triangle_82782B28 **triangles;
} Source_82782B28;

typedef struct Style_82782B28 {
    unsigned char enabled;
    char pad[39];
} Style_82782B28;

typedef struct Mesh_82782B28 {
    char pad[0x80];
    Style_82782B28 *styles;
    int styleCount;
    unsigned char hasEnabled;
    int flags;
} Mesh_82782B28;

extern void fn_82789940(Mesh_82782B28 *);
extern void fn_82789DC8(Mesh_82782B28 *, Point_82782B28 *);
extern void fn_82781F48(Source_82782B28 *, unsigned int);
extern void fn_82789E08(Mesh_82782B28 *, unsigned int, unsigned int, unsigned int, int);
extern void fn_8278A2F0(Mesh_82782B28 *, float, int);
extern void fn_82789AA0(Mesh_82782B28 *);

void fn_82782B28(Mesh_82782B28 *self, Source_82782B28 *src, Style_82782B28 *styles, unsigned int count,
                 float scale, int mode, int flags)
{
    unsigned int i, j;
    int limit;
    fn_82789940(self);
    self->flags = flags;
    self->styles = styles;
    self->styleCount = count;
    if (styles && !count)
        self->styles = 0;
    self->hasEnabled = 0;
    for (i = 0; i < src->pointCount; ++i)
        fn_82789DC8(self, &src->points[i >> 10][i & 1023]);
    limit = self->styles ? self->styleCount : 0;
    for (i = 0; i < src->groupCount; ++i) {
        /* Group style IDs start at one. The original only tests the upper bound. */
        int index = src->groups[i >> 6][i & 63].style - 1;
        unsigned int triangles;
        if (index < limit && self->styles[index].enabled) {
            index |= 0x40000000;
            self->hasEnabled = 1;
        }
        fn_82781F48(src, i);
        triangles = src->triangleCount;
        for (j = 0; j < triangles; ++j) {
            Triangle_82782B28 *t = &src->triangles[j >> 10][j & 1023];
            fn_82789E08(self, t->a, t->b, t->c, index);
        }
    }
    fn_8278A2F0(self, scale, mode);
    if (self->hasEnabled)
        fn_82789AA0(self);
}
