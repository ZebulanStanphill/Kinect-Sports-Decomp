typedef struct Point_82864320 {
    float xyz[3];
} Point_82864320;

typedef struct Edge_82864320 {
    Point_82864320 start; /* 0x00 */
    Point_82864320 end;   /* 0x0c */
    char pad18[0x1c];
} Edge_82864320;

typedef struct Mesh_82864320 {
    char pad0[4];
    Edge_82864320 *edges; /* 0x04 */
} Mesh_82864320;

typedef struct Path_82864320 {
    char pad0[4];
    char *points;         /* 0x04 */
    unsigned short count; /* 0x08 */
} Path_82864320;

typedef struct Settings_82864320 {
    int flagOffset; /* 0x00 */
    int format;     /* 0x04 */
    float scale;    /* 0x08 */
} Settings_82864320;

extern Settings_82864320 lbl_832116B4;
extern void fn_828622E8(char *points, unsigned short count, int format, float scale, int index,
                        const Point_82864320 *point);
extern void fn_82862238(char *points, int count, unsigned int format, float scale, int index, float *out);
extern const unsigned char *fn_82862120(const Edge_82864320 *edge, int offset);
extern int fn_82810380(const float *a, const float *b, float tolerance);

void fn_82864320(Mesh_82864320 *mesh, Path_82864320 *path, unsigned short count, int start)
{
    if (count != 0) {
        Edge_82864320 *edge;
        int index;
        path->count = count;
        edge = &mesh->edges[start];
        fn_828622E8(path->points, count, lbl_832116B4.format, lbl_832116B4.scale, 0, &edge->start);
        fn_828622E8(path->points, path->count, lbl_832116B4.format, lbl_832116B4.scale, 1, &edge->end);
        index = 2;
        if (path->count > 2)
            do {
                int i;
                for (i = 0; i < start; ++i) {
                    Edge_82864320 *candidate = &mesh->edges[i];
                    if (*fn_82862120(candidate, lbl_832116B4.flagOffset)) {
                        Point_82864320 previous;
                        Point_82864320 current;
                        const Point_82864320 *next;
                        fn_82862238(path->points, path->count, lbl_832116B4.format, lbl_832116B4.scale,
                                    index - 2, previous.xyz);
                        fn_82862238(path->points, path->count, lbl_832116B4.format, lbl_832116B4.scale,
                                    index - 1, current.xyz);
                        if (!fn_82810380(candidate->end.xyz, previous.xyz, 0.0f) &&
                            fn_82810380(candidate->start.xyz, current.xyz, 0.0f)) {
                            next = &candidate->end;
                        } else if (!fn_82810380(candidate->start.xyz, previous.xyz, 0.0f) &&
                                   fn_82810380(candidate->end.xyz, current.xyz, 0.0f)) {
                            next = &candidate->start;
                        } else {
                            continue;
                        }
                        fn_828622E8(path->points, path->count, lbl_832116B4.format, lbl_832116B4.scale, index,
                                    next);
                        ++index;
                        break;
                    }
                }
            } while (index < path->count);
    }
}
