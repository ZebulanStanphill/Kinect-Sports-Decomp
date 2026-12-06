typedef struct Point_8237F4A8 {
    float x;
    float y;
} Point_8237F4A8;

extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);

float fn_8237F4A8(Point_8237F4A8 point, float width, float height)
{
    float edgeX;
    float edgeY;
    float lowX;
    float lowY;
    float weight;

    edgeX = width - 1.0f;
    edgeY = height - 1.0f;
    lowX = -edgeX;
    lowY = -edgeY;
    weight = 0.0f;
    if (point.x < edgeX)
        weight = fn_82539560(point.x, edgeX, 0.0f, 0.0f, 1.0f);
    if (point.x > lowX)
        weight = fn_82539560(point.x, lowX, 1.0f, 0.0f, 1.0f) + weight;
    if (point.y < edgeY)
        weight = fn_82539560(point.y, edgeY, 0.0f, 0.0f, 1.0f) + weight;
    if (point.y > lowY)
        weight = fn_82539560(point.y, lowY, 1.0f, 0.0f, 1.0f) + weight;
    return weight;
}
