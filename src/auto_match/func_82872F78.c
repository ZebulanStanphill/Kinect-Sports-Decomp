typedef struct Vec3_82872F78 {
    float x;
    float y;
    float z;
} Vec3_82872F78;

extern Vec3_82872F78 *fn_8287AB90(void *self);
extern Vec3_82872F78 fn_828108B8(const Vec3_82872F78 *left, const Vec3_82872F78 *right);
extern float fn_82810280(const Vec3_82872F78 *left, const Vec3_82872F78 *right);
extern Vec3_82872F78 fn_82810A28(const Vec3_82872F78 *vector, float scale);
extern void fn_82835208(void *output, Vec3_82872F78 *vector);

int fn_82872F78(char *self, const Vec3_82872F78 *position, void *output)
{
    Vec3_82872F78 transformed;
    Vec3_82872F78 *direction;
    float projection;

    transformed = fn_828108B8(position, fn_8287AB90(self));
    direction = (Vec3_82872F78 *)(self + 0xf4);
    projection = fn_82810280(direction, &transformed);
    {
        Vec3_82872F78 result;
        {
            Vec3_82872F78 projected = fn_82810A28(direction, projection);
            result = fn_828108B8(position, &projected);
        }
        fn_82835208(output, &result);
    }
    return 0x20150000;
}
