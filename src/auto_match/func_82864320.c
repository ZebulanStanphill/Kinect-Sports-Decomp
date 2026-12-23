typedef struct Point_82864320 {
    float x;
    float y;
    float z;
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
    int flagOffset;      /* 0x00 */
    unsigned int format; /* 0x04 */
    float scale;         /* 0x08 */
} Settings_82864320;

extern Settings_82864320 lbl_832116B4;
extern void fn_828622E8(char *points, unsigned short count, unsigned int format, float scale, int index,
                        const Point_82864320 *point);
extern void fn_82862238(char *points, unsigned short count, unsigned int format, float scale, int index,
                        Point_82864320 *out);
extern const unsigned char *fn_82862120(const Edge_82864320 *edge, int offset);
extern int fn_82810380(const Point_82864320 *a, const Point_82864320 *b, float tolerance);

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
        if (path->count > 2) {
            do {
                int i;
                for (i = 0; i < start; ++i) {
                    Edge_82864320 *candidate = &mesh->edges[i];
                    if (*fn_82862120(candidate, lbl_832116B4.flagOffset)) {
                        Point_82864320 previous;
                        Point_82864320 current;
                        fn_82862238(path->points, path->count, lbl_832116B4.format, lbl_832116B4.scale,
                                    index - 2, &previous);
                        fn_82862238(path->points, path->count, lbl_832116B4.format, lbl_832116B4.scale,
                                    index - 1, &current);
                        if (!fn_82810380(&candidate->end, &previous, 0.0f) &&
                            fn_82810380(&candidate->start, &current, 0.0f)) {
                            fn_828622E8(path->points, path->count, lbl_832116B4.format, lbl_832116B4.scale,
                                        index, &candidate->end);
                            ++index;
                            break;
                        } else if (!fn_82810380(&candidate->start, &previous, 0.0f) &&
                                   fn_82810380(&candidate->end, &current, 0.0f)) {
                            fn_828622E8(path->points, path->count, lbl_832116B4.format, lbl_832116B4.scale,
                                        index, &candidate->start);
                            ++index;
                            break;
                        }
                    }
                }
            } while (index < path->count);
        }
    }
}
