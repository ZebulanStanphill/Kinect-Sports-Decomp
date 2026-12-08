extern float fn_82809950(float x);
extern float lbl_8218E8E8;     /* 0.5f */
extern float lbl_82193E50;     /* pi */
extern float lbl_831E4E38;
extern float lbl_821CA45C[2];  /* 1.0f, 1.0f */

float fn_825395B8(float t)
{
    return (fn_82809950(t * lbl_82193E50 - lbl_831E4E38) + lbl_821CA45C[1]) * lbl_8218E8E8;
}
