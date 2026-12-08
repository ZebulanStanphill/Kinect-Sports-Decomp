typedef struct Shape_82DE5CE0 {
    char pad00[0x64];
    float weight;        /* 0x64 */
    float weighted[3];   /* 0x68 */
    float diagonal[3];   /* 0x74 */
    float offDiagonal[3]; /* 0x80 */
} Shape_82DE5CE0;

static __forceinline float *Element(float *matrix, int row, int column)
{
    return &matrix[row * 4 + column];
}

void fn_82DE5CE0(const Shape_82DE5CE0 *shape, float mass, float scale, float *center, float *inertia)
{
    const Shape_82DE5CE0 *self = shape;
    float weight = self->weight;
    float value;
    float centerElem;

    center[2] = shape->weighted[2] / weight;
    center[1] = self->weighted[1] / self->weight;
    center[0] = self->weighted[0] / self->weight;
    inertia[0] = (self->diagonal[1] + shape->diagonal[2]) * scale;
    inertia[5] = (self->diagonal[0] + self->diagonal[2]) * scale;
    inertia[10] = (self->diagonal[0] + self->diagonal[1]) * scale;
    value = -(self->offDiagonal[0] * scale);
    inertia[1] = value;
    inertia[4] = value;
    value = -(self->offDiagonal[1] * scale);
    inertia[6] = value;
    inertia[9] = value;
    value = -(self->offDiagonal[2] * scale);
    inertia[8] = value;
    inertia[2] = value;
    centerElem = center[1];
    *Element(inertia, 0, 0) -= (center[1] * center[1] + center[2] * center[2]) * mass;
    *Element(inertia, 1, 1) -= (center[0] * center[0] + center[2] * center[2]) * mass;
    *Element(inertia, 2, 2) -= (center[0] * center[0] + center[1] * centerElem) * mass;
    value = *Element(inertia, 0, 1) + mass * (center[0] * center[1]);
    *Element(inertia, 0, 1) = value;
    *Element(inertia, 1, 0) = value;
    value = *Element(inertia, 1, 2) + center[2] * center[1] * mass;
    *Element(inertia, 1, 2) = value;
    *Element(inertia, 2, 1) = value;
    value = *Element(inertia, 2, 0) + center[2] * center[0] * mass;
    *Element(inertia, 2, 0) = value;
    *Element(inertia, 0, 2) = value;
}
