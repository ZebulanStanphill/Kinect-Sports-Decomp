typedef struct Record_8276F988 {
    unsigned int data[4];
    float x, y, z, w;
    float u, v;
} Record_8276F988;

void fn_8276F988(Record_8276F988 *dest, const Record_8276F988 *src)
{
    if (dest) {
        float x, y, z, w, u, v;
        dest->data[0] = src->data[0];
        dest->data[1] = src->data[1];
        dest->data[2] = src->data[2];
        dest->data[3] = src->data[3];
        x = src->x;
        w = src->w;
        z = src->z;
        y = src->y;
        dest->x = x;
        dest->y = y;
        dest->z = z;
        dest->w = w;
        v = src->v;
        u = src->u;
        dest->u = u;
        dest->v = v;
    }
}
