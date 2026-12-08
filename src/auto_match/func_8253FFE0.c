/* pow */
extern double fn_82F655D8(double x, double y);

/* Frame-rate independent blend: the fraction covered after elapsed seconds when
   2% of the remainder is covered every 1/60 s. */
float fn_8253FFE0(float elapsed)
{
    float blend = 1.0f - (float)fn_82F655D8(0.9800000004470348, elapsed * 60.0f);

    return elapsed - 0.00001f >= 0.0f ? blend : 0.0f;
}
