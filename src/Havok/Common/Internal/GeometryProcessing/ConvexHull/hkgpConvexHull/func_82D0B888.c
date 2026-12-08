extern float fn_82D0B6F8(void *self);
extern float fn_82D0B7C0(void *self);
extern double fn_82F655D8(double x, double y);
extern double lbl_821345B0;
extern float lbl_821345AC;

float fn_82D0B888(void *self)
{
    float b = fn_82D0B6F8(self);
    float p = (float)fn_82F655D8(b, lbl_821345B0);
    float d = fn_82D0B7C0(self);
    float n = p * lbl_821345AC;
    return n / d;
}
