void fn_82810628(const float *a, const float *b, const float *c, float *out)
{
    float ab;
    float ac;

    ac = c[0] * a[0];
    ac += c[2] * a[2];
    ac += c[1] * a[1];
    ab = b[1] * a[1];
    ab += b[0] * a[0];
    ab += b[2] * a[2];

    out[0] = b[0] * ac - c[0] * ab;
    out[1] = b[1] * ac - c[1] * ab;
    out[2] = b[2] * ac - c[2] * ab;
}
