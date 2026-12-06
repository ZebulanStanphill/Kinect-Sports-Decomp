typedef struct Quat_8280E618 {
    float x;
    float y;
    float z;
    float w;
} Quat_8280E618;

extern float fn_8280DED0(const Quat_8280E618 *q, const Quat_8280E618 *r, Quat_8280E618 *out);

/* Returns whether q, flipped onto r's hemisphere, lies within the squared distance tolerance of r. */
int fn_8280E618(const Quat_8280E618 *q, const Quat_8280E618 *r, float tolerance)
{
    Quat_8280E618 aligned;
    float dx;
    float dy;
    float dz;
    float dw;

    if (q != &aligned) {
        aligned.x = q->x;
        aligned.y = q->y;
        aligned.z = q->z;
        aligned.w = q->w;
    }
    fn_8280DED0(q, r, &aligned);
    dz = aligned.z - r->z;
    dw = aligned.w - r->w;
    dy = aligned.y - r->y;
    dx = aligned.x - r->x;
    return dx * dx + (dy * dy + (dw * dw + dz * dz)) <= tolerance;
}
