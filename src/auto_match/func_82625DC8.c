extern unsigned int lbl_83265A28;

static __forceinline float RandomUnit(void)
{
    union {
        unsigned int bits;
        float value;
    } random;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    random.bits = lbl_83265A28 & 0x7fffff | 0x3f800000;
    return random.value - 1.0f;
}

static __forceinline float RandomRange(float minimum, float maximum)
{
    return (maximum - minimum) * RandomUnit() + minimum;
}

/* Picks a random point on the ground inside a size[0] x size[1] rectangle centred on the origin; with
   onEdge set, moves it onto one of the four edges. */
void fn_82625DC8(float *point, int onEdge, const float *size)
{
    float right = size[0] * 0.5f;
    float left = size[0] * -0.5f;
    float back = size[1] * -0.5f;
    float front = size[1] * 0.5f;
    float x;
    float z;

    x = RandomRange(left, right);
    z = RandomRange(back, front);
    point[1] = 0.0f;
    point[0] = x;
    point[2] = z;
    if (onEdge != 0) {
        switch ((int)(RandomUnit() * 5.0f)) {
        case 0:
            point[0] = left;
            break;
        case 1:
            point[0] = right;
            break;
        case 2:
            point[2] = back;
            break;
        case 3:
        case 4:
            point[2] = front;
            break;
        }
    }
}
