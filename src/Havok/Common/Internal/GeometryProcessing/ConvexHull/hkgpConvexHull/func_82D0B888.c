// hkgpConvexHull: the sphericity of the hull, pi^(1/3) * (6 * volume)^(2/3) / surface area
// (4.8359756 is pi^(1/3) * 6^(2/3)).
extern float fn_82D0B6F8(void *self);          // volume
extern float fn_82D0B7C0(void *self);          // surface area
extern double fn_82F655D8(double x, double y); // pow

float fn_82D0B888(void *self)
{
    float volume = fn_82D0B6F8(self);
    float p = (float)fn_82F655D8(volume, 2.0f / 3.0f);
    float area = fn_82D0B7C0(self);
    return (p * 4.835975646972656f) / area;
}
