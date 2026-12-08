typedef struct Vector_8301EC10 {
    float x;
    float y;
    float z;
} Vector_8301EC10;

typedef struct Basis_8301EC10 {
    Vector_8301EC10 x;
    Vector_8301EC10 y;
    Vector_8301EC10 z;
} Basis_8301EC10;

typedef struct Entry_8301EC10 {
    Basis_8301EC10 basis;
    char pad24[0x3c];
    Basis_8301EC10 transformed;
    char pad84[0xc];
} Entry_8301EC10;

extern Entry_8301EC10 lbl_83264610[8];
extern Vector_8301EC10 lbl_831BC86C;
extern float fn_8301E1F8(const Vector_8301EC10 *, const Vector_8301EC10 *);
extern Vector_8301EC10 *fn_8301E220(Vector_8301EC10 *, const Vector_8301EC10 *, const Vector_8301EC10 *);
extern void fn_8301E2D8(const Vector_8301EC10 *, const Basis_8301EC10 *, Basis_8301EC10 *);
extern void fn_8301E638(Vector_8301EC10 *);

int fn_8301EC10(unsigned int index, const Basis_8301EC10 *input)
{
    Entry_8301EC10 *entry;
    Vector_8301EC10 x;
    Vector_8301EC10 y;
    Vector_8301EC10 z;
    Basis_8301EC10 basis;
    const Vector_8301EC10 *cross;
    float projection;

    if (index >= 8)
        return 31;
    entry = &lbl_83264610[index];
    x = input->x;
    y = input->y;
    entry->basis.z = input->z;
    projection = fn_8301E1F8(&x, &y);
    x.x -= y.x * projection;
    x.y -= y.y * projection;
    x.z -= y.z * projection;
    fn_8301E638(&x);
    fn_8301E638(&y);
    entry->basis.x = x;
    entry->basis.y = y;
    cross = fn_8301E220(&z, &y, &x);
    z = *cross;
    basis.y.x = entry->basis.y.x;
    basis.y.y = entry->basis.y.y;
    basis.y.z = entry->basis.y.z;
    basis.z.x = entry->basis.x.x;
    basis.z.y = entry->basis.x.y;
    basis.z.z = entry->basis.x.z;
    basis.x.x = z.x;
    basis.x.y = z.y;
    basis.x.z = z.z;
    fn_8301E2D8(&lbl_831BC86C, &basis, &entry->transformed);
    return 1;
}
