float fn_82817360(float time, float first, float second, float third, float fourth)
{
    float halfThird = third * 0.5f;
    float halfFirst = first * 0.5f;
    float scaledFirst = first * 0.1666666716337204f;
    float scaledThird = third * 0.1666666716337204f;
    float cubic = fourth * 0.1666666716337204f + (second * 0.5f - halfThird) - scaledFirst;
    float quadratic = (halfFirst - second) + halfThird;
    float linear = halfThird - halfFirst;
    float constant = (second * 0.6666666865348816f + scaledThird) + scaledFirst;
    return ((cubic * time + quadratic) * time + linear) * time + constant;
}
