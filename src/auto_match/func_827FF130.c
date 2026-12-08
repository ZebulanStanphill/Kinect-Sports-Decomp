typedef struct Quat_827FF130 {
    float x; /* 0x00 */
    float y; /* 0x04 */
    float z; /* 0x08 */
    float w; /* 0x0c */
} Quat_827FF130;

extern float fn_8280E318(const Quat_827FF130 *q);
extern void fn_8280E418(const Quat_827FF130 *q, Quat_827FF130 *out);
extern void fn_8280D8B0(const Quat_827FF130 *q, Quat_827FF130 *out);
extern void fn_8280DD50(Quat_827FF130 *q);
extern void fn_8280D8E0(const Quat_827FF130 *a, const Quat_827FF130 *b, Quat_827FF130 *out);
extern void fn_8280DB50(const Quat_827FF130 *q, Quat_827FF130 *out);

void fn_827FF130(Quat_827FF130 *out, const Quat_827FF130 *from, const Quat_827FF130 *to,
                 const Quat_827FF130 *step, int count, unsigned char mirror, Quat_827FF130 *current)
{
    Quat_827FF130 rotation;
    Quat_827FF130 combined;
    Quat_827FF130 normalized;
    Quat_827FF130 inverseTo;
    Quat_827FF130 inverseCurrent;
    Quat_827FF130 startInverse;
    Quat_827FF130 start;
    float y;
    float z;
    int i;

    if (fn_8280E318(to) > 0.0f) {
        fn_8280E418(to, &normalized);
        fn_8280D8B0(&normalized, &inverseTo);
    } else {
        fn_8280DD50(&inverseTo);
    }
    if (count != 0) {
        rotation.x = step->x;
        rotation.w = step->w;
        y = step->y;
        z = step->z;
        if (mirror) {
            y = -y;
            z = -z;
        }
        rotation.z = z;
        rotation.y = y;
        if (fn_8280E318(&rotation) > 0.0f) {
            fn_8280E418(&rotation, &rotation);
        } else {
            fn_8280DD50(&rotation);
        }
        if (count < 0) {
            fn_8280D8B0(&rotation, &rotation);
        }
        fn_8280DB50(current, &start);
        fn_8280D8B0(current, &startInverse);
        for (i = 0; i < (count < 0 ? -count : count); i++) {
            fn_8280D8E0(&rotation, current, current);
        }
        fn_8280D8B0(current, &inverseCurrent);
        fn_8280D8E0(&rotation, &inverseTo, &combined);
        fn_8280D8E0(&combined, &startInverse, &combined);
        fn_8280D8E0(&start, &combined, &combined);
        fn_8280D8E0(from, &inverseCurrent, &normalized);
        fn_8280D8E0(current, &normalized, &normalized);
        fn_8280D8E0(&normalized, &combined, out);
    } else {
        fn_8280D8E0(from, &inverseTo, out);
        fn_8280D8B0(current, &inverseCurrent);
        fn_8280D8E0(out, &inverseCurrent, out);
        fn_8280D8E0(current, out, out);
    }
    if (fn_8280E318(out) > 0.0f) {
        fn_8280E418(out, out);
    } else {
        fn_8280DD50(out);
    }
}
