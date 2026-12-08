typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float f[4];
} __vector4;

__vector4 __vmrghw(__vector4 a, __vector4 b);
__vector4 __vmrglw(__vector4 a, __vector4 b);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);

typedef struct Matrix_8255E428 {
    __vector4 row[4];
} Matrix_8255E428;

static __forceinline Matrix_8255E428 Transpose(const Matrix_8255E428 *matrix)
{
    Matrix_8255E428 result;
    __vector4 high02 = __vmrghw(matrix->row[0], matrix->row[2]);
    __vector4 high13 = __vmrghw(matrix->row[1], matrix->row[3]);
    __vector4 low02 = __vmrglw(matrix->row[0], matrix->row[2]);
    __vector4 low13 = __vmrglw(matrix->row[1], matrix->row[3]);

    result.row[0] = __vmrghw(high02, high13);
    result.row[1] = __vmrglw(high02, high13);
    result.row[2] = __vmrghw(low02, low13);
    result.row[3] = __vmrglw(low02, low13);
    return result;
}

static __forceinline __vector4 MergeDots(__vector4 a, __vector4 b, __vector4 c, __vector4 d)
{
    return __vmrghw(__vmrghw(a, c), __vmrghw(b, d));
}

static __forceinline void MultiplyTransposed(Matrix_8255E428 *out, const Matrix_8255E428 *left,
                                             const Matrix_8255E428 *columns)
{
    __vector4 row0 = left->row[0];
    __vector4 row1 = left->row[1];
    __vector4 row2 = left->row[2];
    __vector4 row3 = left->row[3];
    __vector4 dot00 = __vmsum4fp(row0, columns->row[0]);
    __vector4 dot01 = __vmsum4fp(row0, columns->row[1]);
    __vector4 dot02 = __vmsum4fp(row0, columns->row[2]);
    __vector4 dot03 = __vmsum4fp(row0, columns->row[3]);
    __vector4 dot11 = __vmsum4fp(row1, columns->row[1]);
    __vector4 dot13 = __vmsum4fp(row1, columns->row[3]);
    __vector4 dot21 = __vmsum4fp(row2, columns->row[1]);
    __vector4 dot23 = __vmsum4fp(row2, columns->row[3]);
    __vector4 dot12 = __vmsum4fp(row1, columns->row[2]);
    __vector4 dot22 = __vmsum4fp(row2, columns->row[2]);
    __vector4 dot33 = __vmsum4fp(row3, columns->row[3]);
    __vector4 dot31 = __vmsum4fp(row3, columns->row[1]);
    __vector4 dot32 = __vmsum4fp(row3, columns->row[2]);
    __vector4 dot10 = __vmsum4fp(row1, columns->row[0]);
    __vector4 dot30 = __vmsum4fp(row3, columns->row[0]);
    __vector4 dot20 = __vmsum4fp(row2, columns->row[0]);

    out->row[0] = MergeDots(dot00, dot10, dot20, dot30);
    out->row[1] = MergeDots(dot01, dot11, dot21, dot31);
    out->row[3] = MergeDots(dot03, dot13, dot23, dot33);
    out->row[2] = MergeDots(dot02, dot12, dot22, dot32);
}

typedef struct Model_8255E428 {
    char pad[0xf0];
    Matrix_8255E428 transform;
} Model_8255E428;

extern Matrix_8255E428 *fn_8255E530(Matrix_8255E428 *out, const Model_8255E428 *model, void *context);

Matrix_8255E428 *fn_8255E428(Matrix_8255E428 *out, const Model_8255E428 *model, void *context)
{
    Matrix_8255E428 transform = model->transform;
    Matrix_8255E428 left;
    Matrix_8255E428 *basis = fn_8255E530(&left, model, context);
    Matrix_8255E428 columns = Transpose(&transform);

    MultiplyTransposed(out, basis, &columns);
    return out;
}
