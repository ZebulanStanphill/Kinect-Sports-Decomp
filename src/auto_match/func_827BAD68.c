typedef struct Shape_827BAD68 {
    int count;
    char pad4[0x58 - 0x4];
    short left;
    short top;
    short right;
    short bottom;
    char pad60[0x64 - 0x60];
    int columnStep;
    int rowStep;
    int rowLimit;
} Shape_827BAD68;

extern void fn_827BA110(Shape_827BAD68 *shape);
extern void fn_827BA1C0(Shape_827BAD68 *shape);
extern void fn_827BA4E8(Shape_827BAD68 *shape, int axis);
extern void fn_827BA938(Shape_827BAD68 *shape, int axis, int step, int split, int arg4, int arg5);

/* Splits the shape into rows and columns of the given counts. */
void fn_827BAD68(Shape_827BAD68 *shape, int rows, int columns, int arg4, int arg5)
{
    shape->columnStep = columns != 0 ? shape->count / columns : 1;
    shape->rowStep = rows != 0 ? shape->count / rows : 1;
    shape->rowLimit = shape->count / shape->rowStep * shape->rowStep;
    if (rows != 0 || columns != 0) {
        fn_827BA110(shape);
        fn_827BA1C0(shape);
        if (rows != 0 && shape->bottom > shape->top) {
            fn_827BA4E8(shape, 2);
            fn_827BA938(shape, 2, shape->rowStep, shape->top + (shape->bottom - shape->top) / 3, arg4, arg5);
        }
        if (columns != 0 && shape->bottom > shape->top) {
            fn_827BA4E8(shape, 1);
            fn_827BA938(shape, 1, shape->columnStep, shape->left + (shape->right - shape->left) / 3, 0, 0);
        }
    }
}
