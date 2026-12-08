/* Adds the cap of a stroke at p0 to the outline: a round cap as an arc of segments within the
   tolerance, a square cap pushed out by half the width, otherwise a butt cap. */
#include <math.h>
#include "game/Grow_826EB760.h"

struct Point_8277A4D8 {
    float x;
    float y;
};

struct Contour_8277A4D8 {
    int f0;
    int vertexCount;
};

struct Outline_8277A4D8 {
    float tolerance;
    int f4;
    V_826EB760 vertices;
    char pad18[0x28 - 0x18];
    Contour_8277A4D8 *contour;
};

struct Stroker_8277A4D8 {
    int f0;
    float halfWidth;
};

extern "C" void fn_826EBD10(V_826EB760 *a, Point_8277A4D8 *v);
extern "C" double fn_82F65018(double y, double x);
extern "C" double fn_82F65E18(double x);
extern "C" const float lbl_82015458;

static __forceinline void AddVertex_8277A4D8(Outline_8277A4D8 *outline, Point_8277A4D8 *p)
{
    fn_826EBD10(&outline->vertices, p);
    outline->contour->vertexCount++;
}

extern "C" void fn_8277A4D8(Stroker_8277A4D8 *stroker, Outline_8277A4D8 *outline, Point_8277A4D8 *p0,
                            Point_8277A4D8 *p1, float length, int cap)
{
    Point_8277A4D8 p;
    float dy = p1->y - p0->y;
    float dx = p0->x - p1->x;
    float ny = dy * (1.0f / length) * stroker->halfWidth;
    float ex = 0.0f;
    float ey = ex;
    float nx = dx * (1.0f / length) * stroker->halfWidth;

    if (cap != 2) {
        if (cap == 1) {
            ex = nx;
            ey = ny;
        }
        p.x = p0->x - ny + ex;
        p.y = p0->y - nx - ey;
        AddVertex_8277A4D8(outline, &p);
        p.x = (p0->x + ex) + ny;
        p.y = (p0->y + nx) - ey;
        AddVertex_8277A4D8(outline, &p);
    } else {
        float start = (float)fn_82F65018(-nx, -ny);
        float sweep = (lbl_82015458 + start) - start;
        float step = (float)fn_82F65E18(stroker->halfWidth
                                         / (outline->tolerance * 0.25f + stroker->halfWidth));
        int count;
        int i;

        p.x = p0->x - ny;
        p.y = p0->y - nx;
        count = (int)(sweep / (step * 2.0f));
        sweep = sweep / (float)(count + 1);
        start = sweep + start;
        AddVertex_8277A4D8(outline, &p);
        for (i = 0; i < count; i++) {
            float angle = start;
            float s = (float)sin(angle);
            float c = (float)cos(angle);
            p.x = stroker->halfWidth * c + p0->x;
            p.y = stroker->halfWidth * s + p0->y;
            AddVertex_8277A4D8(outline, &p);
            start = sweep + start;
        }
        p.x = p0->x + ny;
        p.y = p0->y + nx;
        AddVertex_8277A4D8(outline, &p);
    }
}
