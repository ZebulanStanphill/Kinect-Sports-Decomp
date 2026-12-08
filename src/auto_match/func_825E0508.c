extern const float lbl_821CA45C[];
extern float fn_82621800(float a, float b, float t, float c);

void fn_825E0508(int *p, float t)
{
    *(float *)(p[3] + 4) =
        ((*(float *)(p[8] + 0xf4) * *(float *)(p[0xc] + 0x194) + *(float *)(p[2] + 4))
         - *(float *)(p[7] + 4)) * *(float *)(p[0xc] + 4) + *(float *)(p[7] + 4);
    *(float *)(p[1] + 0x38) =
        fn_82621800(*(float *)(p[1] + 0x38),
                    (lbl_821CA45C[1] - *(float *)(p[0xc] + 0xcc)) * *(float *)(p[3] + 4)
                        + *(float *)(p[0] + 0xc0),
                    t, lbl_821CA45C[1]);
}
