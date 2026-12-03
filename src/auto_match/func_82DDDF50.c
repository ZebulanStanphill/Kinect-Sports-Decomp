/* Clips a range against a plane (fn_82DDDED0) starting from [1e-7, HK_REAL_MAX], stores the clip result
   in the plane object and, when the range survives, continues with fn_82DE2BC8. */

typedef struct Plane_82DDDF50 {
    char pad[0x44];
    int result; /* 0x44 */
} Plane_82DDDF50;

extern int fn_82DDDED0(Plane_82DDDF50 *plane, const void *point, float *minimum, float *maximum);
extern int fn_82DE2BC8(float *range, Plane_82DDDF50 *plane, const void *point, int *out1, int *out2);

int fn_82DDDF50(float *range, Plane_82DDDF50 *plane, const void *point, int *out1, int *out2)
{
    int result;
    float minimum;
    float maximum;
    *out2 = 0;
    minimum = 1e-7f;
    maximum = 3.40282e38f;
    *out1 = 0;
    range[0] = minimum;
    range[1] = maximum;
    result = fn_82DDDED0(plane, point, &range[0], &range[1]);
    plane->result = result;
    if (result == 1) {
        return fn_82DE2BC8(range, plane, point, out1, out2);
    }
    return 2;
}
