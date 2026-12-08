typedef struct Vec3_83060EC8 {
    float x;
    float y;
    float z;
} Vec3_83060EC8;

typedef struct Node_83060EC8 {
    int f0;
    struct Node_83060EC8 *next;
} Node_83060EC8;

typedef struct Owner_83060EC8 {
    int f0;
    Node_83060EC8 *first;
} Owner_83060EC8;

extern int fn_8305D680(Node_83060EC8 *);
extern void fn_8305D688(Node_83060EC8 *, int, Vec3_83060EC8 *);
static const float lbl_82005C8C = -3.402823466e+38F;

void fn_83060EC8(Owner_83060EC8 *param_1, Vec3_83060EC8 *mn, Vec3_83060EC8 *mx)
{
    Node_83060EC8 *n;
    Vec3_83060EC8 p;
    int i;
    float lo;
    float hi;

    lo = lbl_82005C8C;
    hi = 3.402823466e+38F;
    mn->x = hi;
    mn->y = hi;
    mn->z = hi;
    mx->x = lo;
    mx->y = lo;
    mx->z = lo;
    n = param_1->first;
    if (n != 0) {
        fn_8305D688(n, 0, mn);
        *mx = *mn;
        do {
            for (i = 0; i < fn_8305D680(n); i++) {
                fn_8305D688(n, i, &p);
                if (p.x < mn->x)
                    mn->x = p.x;
                if (p.y < mn->y)
                    mn->y = p.y;
                if (p.z < mn->z)
                    mn->z = p.z;
                if (p.x > mx->x)
                    mx->x = p.x;
                if (p.y > mx->y)
                    mx->y = p.y;
                if (p.z > mx->z)
                    mx->z = p.z;
            }
        } while (n != 0 && (n = n->next) != 0);
    }
}
