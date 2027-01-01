typedef struct Curve_830163C0 Curve_830163C0;
typedef float (*Callback_830163C0)(double);
extern void *lbl_831BC768;
extern void *fn_82FA5060(void *, int);
extern Curve_830163C0 *fn_8302A8C8(void *, Callback_830163C0, float, float, int);
extern int fn_8302A490(Curve_830163C0 *);
extern float fn_8302A640(double);
extern float fn_8302A670(double);
extern float fn_8302A978(double);
extern float fn_8302A6B8(double);
extern float fn_8302A6F8(double);
extern float fn_8302A728(double);
extern float fn_8302A7C8(double);

int fn_830163C0(Curve_830163C0 **curves, int count, int samples, int flags)
{
    unsigned char failed = 0;
    void *mem;
    if ((flags & 1)) {
        mem = fn_82FA5060(lbl_831BC768, 28);
        curves[2] = mem ? fn_8302A8C8(mem, fn_8302A640, 0.0f, 1.0f, count) : 0;
        failed = !curves[2] || fn_8302A490(curves[2]) != 1;
    }
    if (!failed && (flags & 2)) {
        mem = fn_82FA5060(lbl_831BC768, 28);
        curves[3] = mem ? fn_8302A8C8(mem, fn_8302A670, 0.0f, 1.0f, count) : 0;
        failed = !curves[3] || fn_8302A490(curves[3]) != 1;
    }
    if (!failed && (flags & 4)) {
        mem = fn_82FA5060(lbl_831BC768, 28);
        curves[4] = mem ? fn_8302A8C8(mem, fn_8302A978, 0.0f, 1.0f, count) : 0;
        failed = !curves[4] || fn_8302A490(curves[4]) != 1;
    }
    mem = fn_82FA5060(lbl_831BC768, 28);
    curves[0] = mem ? fn_8302A8C8(mem, fn_8302A6B8, -96.3f, 96.3f, samples) : 0;
    failed = failed || !curves[0] || fn_8302A490(curves[0]) != 1;
    mem = fn_82FA5060(lbl_831BC768, 28);
    curves[1] = mem ? fn_8302A8C8(mem, fn_8302A6F8, 1.0f, 10.0f, samples) : 0;
    failed = failed || !curves[1] || fn_8302A490(curves[1]) != 1;
    mem = fn_82FA5060(lbl_831BC768, 28);
    curves[5] = mem ? fn_8302A8C8(mem, fn_8302A728, 0.0f, 255.0f, 256) : 0;
    failed = failed || !curves[5] || fn_8302A490(curves[5]) != 1;
    mem = fn_82FA5060(lbl_831BC768, 28);
    curves[6] = mem ? fn_8302A8C8(mem, fn_8302A7C8, -96.3f, 96.3f, samples) : 0;
    failed = failed || !curves[6] || fn_8302A490(curves[6]) != 1;
    return failed ? 2 : 1;
}
