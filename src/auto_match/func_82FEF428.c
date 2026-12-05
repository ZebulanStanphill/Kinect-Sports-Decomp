/* Builds a ray from a direction at +0x0 and a position at +0x18: the start is nudged 0.001 along the
   direction and the stored direction is reversed. */
void fn_82FEF428(const float *in, float *out)
{
    out[0] = in[0] * 0.001f + in[6];
    out[1] = in[1] * 0.001f + in[7];
    out[2] = in[2] * 0.001f + in[8];
    out[3] = -in[0];
    out[4] = -in[1];
    out[5] = -in[2];
}
