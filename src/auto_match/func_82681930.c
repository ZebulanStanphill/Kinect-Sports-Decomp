/* Geometry data constructor: identity matrix, position 0, scales 100, rotation 0.
   The two double literals are the constants the split names lbl_82005710 (0.0)
   and lbl_82005708 (100.0). */
typedef struct Matrix_82681930 {
    float m[2][3];
} Matrix_82681930;

typedef struct GeomData_82681930 {
    int x;
    int y;
    double xScale;
    double yScale;
    double rotation;
    Matrix_82681930 origMatrix;
} GeomData_82681930;

extern void fn_8268CC00(Matrix_82681930 *m);

GeomData_82681930 *fn_82681930(GeomData_82681930 *self)
{
    fn_8268CC00(&self->origMatrix);
    self->x = self->y = 0;
    self->rotation = 0.0;
    self->xScale = self->yScale = 100.0;
    return self;
}
