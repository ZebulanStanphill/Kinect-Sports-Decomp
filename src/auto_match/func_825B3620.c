extern void fn_8253FDC8(float angle, float *sine, float *cosine);

void fn_825B3620(float angle, float *out)
{
    float sine;
    float cosine;

    fn_8253FDC8(angle * 0.5f, &sine, &cosine);
    out[0] = cosine * 0.25f;
    out[3] = cosine * 0.25f;
    out[6] = 0.0f;
    out[7] = 0.0f;
    out[1] = sine * 0.25f;
    out[2] = sine * -0.25f;
    out[4] = sine * 0.125f + cosine * 0.125f + 0.5f;
    out[5] = sine * -0.125f + cosine * 0.125f + 0.5f;
}
