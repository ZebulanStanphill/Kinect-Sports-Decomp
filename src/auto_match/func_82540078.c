/* pow */
extern double fn_82F655D8(double x, double y);

float fn_82540078(float rate, float elapsed)
{
    float above = elapsed - 0.00001f;
    float blend = 1.0f - (float)fn_82F655D8(1.0f - rate, elapsed * 60.0f);

    return above >= 0.0f ? blend : 0.0f;
}
