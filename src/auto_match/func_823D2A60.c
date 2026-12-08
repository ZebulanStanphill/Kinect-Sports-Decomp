extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);

/* Returns the amount for the given kind at the given strength. */
float fn_823D2A60(int kind, float strength)
{
    float result;

    result = 0.0f;
    if (kind != 3 && kind != 2) {
        switch (kind) {
        case 1:
            result = strength * 0.2f;
            break;
        case 5:
        case 6:
            result = fn_82539560(strength, 10.0f, 20.0f, 0.09f, 0.11f) * strength;
            break;
        case 7:
        case 8:
            result = strength * 0.3f;
            result = result < 3.0f ? result : 3.0f;
            break;
        case 11:
            result = strength * 0.1f;
            break;
        case 12:
        case 13:
        case 14:
        case 15:
            result = 3.402823466e+38f;
            break;
        }
    }
    return result;
}
