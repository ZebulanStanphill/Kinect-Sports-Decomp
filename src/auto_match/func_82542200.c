typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float f[4];
} __vector4;

__vector4 __vmrghw(__vector4 a, __vector4 b);
__vector4 __vmrglw(__vector4 a, __vector4 b);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);

typedef struct Matrix_82542200 {
    __vector4 row[4];
} Matrix_82542200;

typedef struct Buffer_826310E0 Buffer_826310E0;
extern void fn_826310E0(Buffer_826310E0 *buffer, int index, const char *input, unsigned int length,
                        unsigned __int64 mask);

typedef struct RenderState_82542200 {
    Buffer_826310E0 *buffer;
    char pad[0x2c];
    int activeIndex;
    char pad2[0xa94c];
    Matrix_82542200 projection;
} RenderState_82542200;

void fn_82542200(RenderState_82542200 *self, const Matrix_82542200 *transforms, int index)
{
    if (self->activeIndex != index) {
        Matrix_82542200 upload[2];
        const Matrix_82542200 *transform = &transforms[index];
        const Matrix_82542200 *projection = &self->projection;
        Buffer_826310E0 *buffer;
        __vector4 transformRow2;
        __vector4 transformRow1;
        __vector4 transformRow3;
        __vector4 transformRow0;
        __vector4 projectionRow0;
        __vector4 projectionRow1;
        __vector4 projectionRow2;
        __vector4 mergedHigh;
        __vector4 projectionRow3;
        __vector4 mergedHigh2;
        __vector4 mergedHigh3;
        __vector4 mergedLow;
        __vector4 mergedLow2;
        __vector4 mergedLow3;
        __vector4 mergedHigh4;
        __vector4 mergedLow4;
        __vector4 mergedHigh5;
        __vector4 mergedLow5;
        __vector4 dot;
        __vector4 dot2;
        __vector4 dot3;
        __vector4 dot4;
        __vector4 mergedHigh6;
        __vector4 mergedLow6;
        __vector4 dot5;
        __vector4 dot6;
        __vector4 dot7;
        __vector4 mergedHigh7;
        __vector4 dot8;
        __vector4 mergedHigh8;
        __vector4 dot9;
        __vector4 mergedLow7;
        __vector4 dot10;
        __vector4 mergedLow8;
        __vector4 dot11;
        __vector4 dot12;
        __vector4 dot13;
        __vector4 dot14;
        __vector4 dot15;
        __vector4 dot16;
        __vector4 mergedHigh9;
        __vector4 mergedHigh10;
        __vector4 mergedHigh11;
        __vector4 mergedHigh12;
        __vector4 mergedHigh13;
        __vector4 mergedHigh14;
        __vector4 mergedHigh15;
        __vector4 mergedHigh16;
        __vector4 mergedHigh17;
        __vector4 mergedHigh18;
        __vector4 mergedHigh19;
        __vector4 mergedHigh20;

        self->activeIndex = index;
        buffer = self->buffer;

        transformRow2 = transform->row[2];
        transformRow1 = transform->row[1];
        transformRow3 = transform->row[3];
        transformRow0 = transform->row[0];
        projectionRow0 = projection->row[0];
        projectionRow1 = projection->row[1];
        projectionRow2 = projection->row[2];
        mergedHigh = __vmrghw(transformRow0, transformRow2);
        projectionRow3 = projection->row[3];
        mergedHigh2 = __vmrghw(projectionRow0, projectionRow2);
        mergedHigh3 = __vmrghw(projectionRow1, projectionRow3);
        mergedLow = __vmrglw(projectionRow1, projectionRow3);
        mergedLow2 = __vmrglw(projectionRow0, projectionRow2);
        mergedLow3 = __vmrglw(transformRow0, transformRow2);
        mergedHigh4 = __vmrghw(mergedHigh2, mergedHigh3);
        mergedLow4 = __vmrglw(mergedHigh2, mergedHigh3);
        mergedHigh5 = __vmrghw(mergedLow2, mergedLow);
        mergedLow5 = __vmrglw(mergedLow2, mergedLow);
        dot = __vmsum4fp(transformRow1, mergedHigh4);
        dot2 = __vmsum4fp(transformRow3, mergedHigh4);
        dot3 = __vmsum4fp(transformRow0, mergedHigh4);
        dot4 = __vmsum4fp(transformRow2, mergedHigh4);
        mergedHigh6 = __vmrghw(transformRow1, transformRow3);
        mergedLow6 = __vmrglw(transformRow1, transformRow3);
        dot5 = __vmsum4fp(transformRow1, mergedLow4);
        dot6 = __vmsum4fp(transformRow3, mergedLow4);
        dot7 = __vmsum4fp(transformRow2, mergedLow4);
        mergedHigh7 = __vmrghw(mergedHigh, mergedHigh6);
        dot8 = __vmsum4fp(transformRow0, mergedLow4);
        mergedHigh8 = __vmrghw(mergedLow3, mergedLow6);
        dot9 = __vmsum4fp(transformRow3, mergedHigh5);
        mergedLow7 = __vmrglw(mergedLow3, mergedLow6);
        dot10 = __vmsum4fp(transformRow0, mergedHigh5);
        mergedLow8 = __vmrglw(mergedHigh, mergedHigh6);
        dot11 = __vmsum4fp(transformRow1, mergedHigh5);
        dot12 = __vmsum4fp(transformRow2, mergedHigh5);
        dot13 = __vmsum4fp(transformRow3, mergedLow5);
        dot14 = __vmsum4fp(transformRow1, mergedLow5);
        dot15 = __vmsum4fp(transformRow2, mergedLow5);
        upload[0].row[0] = mergedHigh7;
        dot16 = __vmsum4fp(transformRow0, mergedLow5);
        upload[0].row[2] = mergedHigh8;
        upload[0].row[3] = mergedLow7;
        mergedHigh9 = __vmrghw(dot, dot2);
        upload[0].row[1] = mergedLow8;
        mergedHigh10 = __vmrghw(dot3, dot4);
        mergedHigh11 = __vmrghw(dot5, dot6);
        mergedHigh12 = __vmrghw(mergedHigh10, mergedHigh9);
        mergedHigh13 = __vmrghw(dot8, dot7);
        mergedHigh14 = __vmrghw(dot11, dot9);
        mergedHigh15 = __vmrghw(dot10, dot12);
        mergedHigh16 = __vmrghw(mergedHigh13, mergedHigh11);
        mergedHigh17 = __vmrghw(dot14, dot13);
        mergedHigh18 = __vmrghw(dot16, dot15);
        mergedHigh19 = __vmrghw(mergedHigh15, mergedHigh14);
        mergedHigh20 = __vmrghw(mergedHigh18, mergedHigh17);
        upload[1].row[0] = mergedHigh12;
        upload[1].row[1] = mergedHigh16;
        upload[1].row[2] = mergedHigh19;
        upload[1].row[3] = mergedHigh20;
        fn_826310E0(buffer, 120, (const char *)upload, 4, 1ULL << 33);
        fn_826310E0(self->buffer, 0, (const char *)&upload[1], 4, 1ULL << 63);
    }
}
