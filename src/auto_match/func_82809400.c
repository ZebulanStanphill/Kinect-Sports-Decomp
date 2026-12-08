extern const float lbl_8201DD70; /* pi / 2 */
extern const float lbl_8201DF1C;
extern const float lbl_8201DF20;
extern const float lbl_8201DF24;
extern const float lbl_8201DF28;
extern const float lbl_8201DF2C;
extern const float lbl_8201DF30;
extern const float lbl_8201DF34;

static __forceinline float AtanUnit(float t)
{
    float s = t * t;

    return (((((((t * t) * lbl_8201DF24 - lbl_8201DF34) * s + lbl_8201DF30) * s - lbl_8201DF2C) * s +
              lbl_8201DF28) *
                 s -
             lbl_8201DF20) *
                s +
            lbl_8201DF1C) *
           t;
}

float fn_82809400(float x)
{
    if (x * x <= 1.0f) {
        return AtanUnit(x);
    }
    if (x > 1.0f) {
        return lbl_8201DD70 - AtanUnit(1.0f / x);
    }
    return -(lbl_8201DD70 + AtanUnit(1.0f / x));
}
