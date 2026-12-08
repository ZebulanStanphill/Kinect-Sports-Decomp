#include "xdk/vectorintrinsics.h"

typedef struct Buffer_826310E0 Buffer_826310E0;

typedef struct Matrix_825415F8 {
    __vector4 rows[4];
} Matrix_825415F8;

typedef struct State_825415F8 {
    Buffer_826310E0 *buffer;
    char padding[0xa87c];
    Matrix_825415F8 view;
    char paddingA8C0[0x40];
    Matrix_825415F8 projection;
    char paddingA940[0x40];
    Matrix_825415F8 combined;
    Matrix_825415F8 upload;
} State_825415F8;

extern void fn_826310E0(Buffer_826310E0 *buffer, int index, const char *input, unsigned int length,
                        unsigned __int64 mask);

static __forceinline void Transpose(Matrix_825415F8 *out, const Matrix_825415F8 *in)
{
    __vector4 row0 = in->rows[0];
    __vector4 row1 = in->rows[1];
    __vector4 row2 = in->rows[2];
    __vector4 row3 = in->rows[3];
    __vector4 x = __vmrghw(row0, row2);
    __vector4 y = __vmrghw(row1, row3);
    __vector4 z = __vmrglw(row0, row2);
    __vector4 w = __vmrglw(row1, row3);
    out->rows[0] = __vmrghw(x, y);
    out->rows[1] = __vmrglw(x, y);
    out->rows[2] = __vmrghw(z, w);
    out->rows[3] = __vmrglw(z, w);
}

void fn_825415F8(State_825415F8 *self)
{
    const Matrix_825415F8 *projection = &self->projection;
    const Matrix_825415F8 *view = &self->view;
    Matrix_825415F8 *combined = &self->combined;
    Matrix_825415F8 *upload = &self->upload;
    Matrix_825415F8 columns;
    Matrix_825415F8 temporary;
    __vector4 row0;
    __vector4 row1;
    __vector4 row2;
    __vector4 row3;
    __vector4 dot00;
    __vector4 dot01;
    __vector4 dot02;
    __vector4 dot03;
    __vector4 dot10;
    __vector4 dot11;
    __vector4 dot12;
    __vector4 dot13;
    __vector4 dot20;
    __vector4 dot21;
    __vector4 dot22;
    __vector4 dot23;
    __vector4 dot30;
    __vector4 dot31;
    __vector4 dot32;
    __vector4 dot33;
    Transpose(&columns, projection);
    row0 = view->rows[0];
    row2 = view->rows[2];
    row1 = view->rows[1];
    row3 = view->rows[3];
    dot00 = __vmsum4fp(row0, columns.rows[0]);
    dot01 = __vmsum4fp(row0, columns.rows[1]);
    dot02 = __vmsum4fp(row0, columns.rows[2]);
    dot03 = __vmsum4fp(row0, columns.rows[3]);
    dot13 = __vmsum4fp(row1, columns.rows[3]);
    dot23 = __vmsum4fp(row2, columns.rows[3]);
    dot11 = __vmsum4fp(row1, columns.rows[1]);
    dot21 = __vmsum4fp(row2, columns.rows[1]);
    dot12 = __vmsum4fp(row1, columns.rows[2]);
    dot22 = __vmsum4fp(row2, columns.rows[2]);
    dot33 = __vmsum4fp(row3, columns.rows[3]);
    dot31 = __vmsum4fp(row3, columns.rows[1]);
    dot32 = __vmsum4fp(row3, columns.rows[2]);
    dot10 = __vmsum4fp(row1, columns.rows[0]);
    dot20 = __vmsum4fp(row2, columns.rows[0]);
    dot30 = __vmsum4fp(row3, columns.rows[0]);
    combined->rows[0] = __vmrghw(__vmrghw(dot00, dot02), __vmrghw(dot01, dot03));
    combined->rows[1] = __vmrghw(__vmrghw(dot10, dot12), __vmrghw(dot11, dot13));
    combined->rows[2] = __vmrghw(__vmrghw(dot20, dot22), __vmrghw(dot21, dot23));
    combined->rows[3] = __vmrghw(__vmrghw(dot30, dot32), __vmrghw(dot31, dot33));
    Transpose(upload, combined);
    fn_826310E0(self->buffer, 0x72, (const char *)upload, 4, 0xc00000000ULL);
    Transpose(&temporary, projection);
    fn_826310E0(self->buffer, 0x6e, (const char *)&temporary, 4, 0x1800000000ULL);
}
