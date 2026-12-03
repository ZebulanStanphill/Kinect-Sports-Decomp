typedef struct Quat_827FA968 {
    float x;
    float y;
    float z;
    float w;
} Quat_827FA968;

typedef struct Vec3_827FA968 {
    float x;
    float y;
    float z;
} Vec3_827FA968;

typedef struct Key_827FA968 {
    Quat_827FA968 rotation;    /* 0x00 */
    Vec3_827FA968 translation; /* 0x10 */
    unsigned char flags;       /* 0x1c */
} Key_827FA968;

extern void fn_8280DD50(Quat_827FA968 *q);
extern void fn_8280E418(Quat_827FA968 *out, Quat_827FA968 *q);
extern void fn_8280E180(const Quat_827FA968 *a, const Quat_827FA968 *b, Quat_827FA968 *out, float t);

void fn_827FA968(const Key_827FA968 *first, const Key_827FA968 *second, Key_827FA968 *out, float weight)
{
    Quat_827FA968 firstRotation;
    Quat_827FA968 secondRotation;
    Quat_827FA968 rotation;
    float firstWeight = 1.0f - weight;

    fn_8280DD50(&firstRotation);
    fn_8280DD50(&secondRotation);
    if (first != 0) {
        firstRotation = first->rotation;
    }
    if (second != 0) {
        secondRotation = second->rotation;
    }
    fn_8280E418(&firstRotation, &firstRotation);
    fn_8280E418(&secondRotation, &secondRotation);
    fn_8280E180(&firstRotation, &secondRotation, &rotation, weight);
    out->rotation = rotation;
    if (first != 0) {
        if (second != 0) {
            out->translation.x = first->translation.x * firstWeight + second->translation.x * weight;
            out->translation.y = first->translation.y * firstWeight + second->translation.y * weight;
            out->translation.z = first->translation.z * firstWeight + second->translation.z * weight;
            out->flags = first->flags | second->flags;
        } else {
            out->translation.x = first->translation.x * firstWeight;
            out->translation.y = first->translation.y * firstWeight;
            out->translation.z = first->translation.z * firstWeight;
            out->flags = first->flags;
        }
    } else if (second != 0) {
        out->translation.x = second->translation.x * weight;
        out->translation.y = second->translation.y * weight;
        out->translation.z = second->translation.z * weight;
        out->flags = second->flags;
    }
}
