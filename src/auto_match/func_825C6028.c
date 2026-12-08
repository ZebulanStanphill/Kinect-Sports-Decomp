typedef struct Matrix_825C6028 {
    float m[4][4];
} Matrix_825C6028;

typedef struct DefaultMatrices_825C6028 {
    Matrix_825C6028 first;
    Matrix_825C6028 second;
} DefaultMatrices_825C6028;

typedef struct Matrices_825C6028 {
    Matrix_825C6028 second;
    Matrix_825C6028 first;
    char pad80[0x20];
    int enabled;
    char padA4[12];
} Matrices_825C6028;

typedef struct Device_825C6028 {
    char pad0[8];
    unsigned __int64 dirty;
    char pad10[0x2370];
    float plane[4];
} Device_825C6028;

extern const float lbl_82192604;
extern Device_825C6028 *lbl_8320A898;
extern DefaultMatrices_825C6028 lbl_83296890;
extern Matrices_825C6028 lbl_83296BE0[2];
extern void fn_828F1160(Matrix_825C6028 *, const Matrix_825C6028 *, const Matrix_825C6028 *);
extern void fn_828F12D8(Matrix_825C6028 *, const Matrix_825C6028 *);
extern void fn_826310E0(Device_825C6028 *, int, const Matrix_825C6028 *, unsigned int, unsigned int);

void fn_825C6028(float scale, int index)
{
    Matrix_825C6028 first;
    Matrix_825C6028 second;
    Matrix_825C6028 product;
    int enabled = lbl_83296BE0[index].enabled;
    Device_825C6028 *device;
    float y, z, w;

    first = enabled ? lbl_83296BE0[index].first : lbl_83296890.first;
    second = enabled ? lbl_83296BE0[index].second : lbl_83296890.second;
    fn_828F1160(&product, &first, &second);
    fn_828F12D8(&first, &first);
    fn_828F12D8(&second, &second);
    fn_828F12D8(&product, &product);
    fn_826310E0(lbl_8320A898, 0xc0, &first, 4, 0x8000);
    fn_826310E0(lbl_8320A898, 0xc4, &second, 4, 0x4000);
    fn_826310E0(lbl_8320A898, 0xc8, &product, 4, 0x2000);
    device = lbl_8320A898;
    y = first.m[0][1];
    z = first.m[0][2];
    w = first.m[0][3];
    device->plane[0] = scale * lbl_82192604;
    device->plane[1] = y;
    device->plane[2] = z;
    device->plane[3] = w;
    device->dirty |= 0x8000;
}
