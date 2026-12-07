typedef struct String_8252DF10 {
    char storage[0x1c];
} String_8252DF10;

typedef struct VertexElement_8252DF10 {
    unsigned short stream; /* 0x00 */
    unsigned short offset; /* 0x02 */
    int type;              /* 0x04 */
    unsigned char method;  /* 0x08 */
    unsigned char usage;   /* 0x09 */
    unsigned char index;   /* 0x0A */
} VertexElement_8252DF10;

typedef struct ImageFilter_8252DF10 {
    void *pad00;
    void *vertexShader;     /* 0x04 */
    void *ps;               /* 0x08 */
    void *psNoSb;           /* 0x0C */
    void *psNoCb;           /* 0x10 */
    void *psNoStun;         /* 0x14 */
    void *psNoSbCb;         /* 0x18 */
    void *psNoSbStun;       /* 0x1C */
    void *psNoSbStun2;      /* 0x20 */
    void *psNoCbStun;       /* 0x24 */
    void *psNoSbCbStun;     /* 0x28 */
    void *psNoSbCbStunAw;   /* 0x2C */
    void *psNoGlowSbStun;   /* 0x30 */
    void *psNoCbGlowSbStun; /* 0x34 */
    void *psStencil;        /* 0x38 */
} ImageFilter_8252DF10;

extern void *lbl_83281124;

extern String_8252DF10 *fn_82230110(String_8252DF10 *self, const char *text);
extern unsigned char fn_82580EF8(String_8252DF10 *name, void **out);
extern unsigned char fn_82580E60(String_8252DF10 *name, void **out);
extern void *fn_82631BF8(VertexElement_8252DF10 *elements);
extern void fn_826438C0(void *shader, int a, void *decl, unsigned int *size, int b);
extern void fn_8262FEC8(void *decl);

unsigned char fn_8252DF10(ImageFilter_8252DF10 *self)
{
    unsigned char ok;
    void *decl;
    unsigned int size;

    ok = 1;
    if (lbl_83281124 == 0) {
        return 0;
    }
    {
        String_8252DF10 name;

        fn_82580EF8(fn_82230110(&name, "globalPixelShader_imagefilterps9"), &self->ps);
        fn_82580EF8(fn_82230110(&name, "globalPixelShader_imagefilterps9nocb"), &self->psNoCb);
        fn_82580EF8(fn_82230110(&name, "globalPixelShader_imagefilterps9nosb"), &self->psNoSb);
        fn_82580EF8(fn_82230110(&name, "globalPixelShader_imagefilterps9nosbcb"), &self->psNoSbCb);
        fn_82580EF8(fn_82230110(&name, "globalPixelShader_imagefilterps9nostun"), &self->psNoStun);
        fn_82580EF8(fn_82230110(&name, "globalPixelShader_imagefilterps9nosbstun"), &self->psNoSbStun);
        fn_82580EF8(fn_82230110(&name, "globalPixelShader_imagefilterps9nosbstun"), &self->psNoSbStun2);
        fn_82580EF8(fn_82230110(&name, "globalPixelShader_imagefilterps9nocbstun"), &self->psNoCbStun);
        fn_82580EF8(fn_82230110(&name, "globalPixelShader_imagefilterps9nosbcbstun"), &self->psNoSbCbStun);
        fn_82580EF8(fn_82230110(&name, "globalPixelShader_imagefilterps9nosbcbstunaw"),
                    &self->psNoSbCbStunAw);
        fn_82580EF8(fn_82230110(&name, "globalPixelShader_imagefilterps9noglowsbstun"),
                    &self->psNoGlowSbStun);
        fn_82580EF8(fn_82230110(&name, "globalPixelShader_imagefilterps9nocbglowsbstun"),
                    &self->psNoCbGlowSbStun);
        fn_82580EF8(fn_82230110(&name, "globalPixelShader_imagefilterps9stencil"), &self->psStencil);
        fn_82580E60(fn_82230110(&name, "globalVertexShader_imagefiltervs9"), &self->vertexShader);
    }
    {
        VertexElement_8252DF10 elements[4];

        elements[0].stream = 0;
        elements[0].offset = 0;
        elements[0].type = 0x2a23b9;
        elements[0].method = 0;
        elements[0].usage = 0;
        elements[0].index = 0;
        elements[1].stream = 0;
        elements[1].offset = 0xc;
        elements[1].type = 0x2c23a5;
        elements[1].method = 0;
        elements[1].usage = 5;
        elements[1].index = 0;
        elements[2].stream = 0;
        elements[2].offset = 0x14;
        elements[2].type = 0x2c23a5;
        elements[2].method = 0;
        elements[2].usage = 5;
        elements[2].index = 1;
        elements[3].stream = 0xff;
        elements[3].offset = 0;
        elements[3].type = -1;
        elements[3].method = 0;
        elements[3].usage = 0;
        elements[3].index = 0;
        decl = fn_82631BF8(elements);
    }
    if (decl == 0) {
        ok = 0;
    } else {
        size = 0x1c;
        fn_826438C0(self->vertexShader, 0, decl, &size, 0);
        fn_8262FEC8(decl);
    }
    return ok;
}
