extern float lbl_83264AA8[256];

static __forceinline void AddLevels(float *first, float *second, float a, float b)
{
    *first += a;
    *second += b;
}

void fn_830254E8(int index, float blend, float *out)
{
    if (index >= 256) {
        float weight = lbl_83264AA8[index - 256];
        float complement = 1.0f - weight;
        if (index >= 384) {
            AddLevels(&out[1], &out[4], complement, weight);
        } else {
            AddLevels(&out[3], &out[4], complement, weight);
        }
    } else {
        float weight = lbl_83264AA8[index];
        float complement = 1.0f - weight;
        if (index >= 128) {
            float first = complement + out[3];
            float last = out[0] + weight;
            out[3] = first;
            out[0] = last;
        } else if (blend > 0.0f) {
            float side = lbl_83264AA8[index * 2];
            float right = out[1];
            float left;
            float cross;
            float remaining;

            out[2] = side * blend + out[2];
            cross = 1.0f - side;
            left = out[0];
            remaining = 1.0f - blend;
            cross *= blend;
            if (index >= 64) {
                float leftWeight = remaining * weight + cross;
                out[1] = remaining * complement + right;
                out[0] = leftWeight + left;
            } else {
                float rightWeight = remaining * complement + cross;
                out[0] = remaining * weight + left;
                out[1] = rightWeight + right;
            }
        } else {
            float first = complement + out[1];
            float last = out[0] + weight;
            out[1] = first;
            out[0] = last;
        }
    }
}
