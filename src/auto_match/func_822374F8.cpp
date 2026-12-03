/* NetDefVector3OnetoAll_c<20, 6, 3>: formats a network vector3 field as text. The packed
   bytes hold a direction and a 9-bit scale (3-bit exponent, 6-bit mantissa), unpacked as
   in func_822CB1E0; the stream is a std::ostringstream held as raw storage, as in
   func_82235450. */

#include "game/OStringStreamObject_8223DCC8.h"

extern "C" {
void *memset(void *dest, int value, unsigned int size);

typedef struct Bytes_822374F8 {
    char pad0[8];

    union {
        unsigned char buf[4];
        unsigned char *ptr;
    } bx; /* 0x8 */

    unsigned int res; /* 0xc */
} Bytes_822374F8;

typedef struct Stream_822374F8 {
    int vbptr;
    char buf[156]; /* the std::stringbuf */
} Stream_822374F8;

typedef struct Reader_822374F8 {
    int h[4];
    unsigned char *data; /* 0x10 */
    int size;            /* 0x14 */
    void *heap;          /* 0x18 */
    int a;               /* 0x1c */
    int b;               /* 0x20 */
} Reader_822374F8;

typedef struct Vector3_822374F8 {
    float x, y, z;
} Vector3_822374F8;

typedef struct Packed_822374F8 {
    unsigned short bits;
} Packed_822374F8;

typedef struct String_822374F8 {
    char data[32];
} String_822374F8;

extern void fn_8223CFC0(Stream_822374F8 *ss, int mode, int isMostDerived);
extern void *fn_82240158(void *os, const char *s);
extern void fn_822403C8(void *out, void *buf);
extern void *fn_82237920(void *os, int v);
extern void *fn_82237A48(void *os, float v);
extern void *fn_8223B728(void *os, String_822374F8 *s);
extern String_822374F8 *fn_82235450(String_822374F8 *out, int a, int b, Bytes_822374F8 *bytes);
extern void fn_82230300(String_822374F8 *s, int built, int newsize);
extern void fn_8265CA20(void *p);
extern void fn_828E9D28(Reader_822374F8 *r, unsigned char *data, int size);
extern void fn_82237F60(Vector3_822374F8 *out, Reader_822374F8 *r);
extern unsigned int fn_823B4900(Reader_822374F8 *r, int bits, int a, int b);
extern void fn_8232A988(Packed_822374F8 *bits, unsigned __int64 value, unsigned __int64 offset,
                        unsigned __int64 width);
extern float fn_822395B8(Packed_822374F8 *bits);
extern char lbl_82196824[];

void *fn_822374F8(void *out, int a, int b, Bytes_822374F8 *bytes)
{
    Stream_822374F8 ss;
    String_822374F8 tmp;
    Reader_822374F8 r;
    Vector3_822374F8 v;
    Packed_822374F8 packed;
    unsigned int code;
    float scale;
    float x, y, z;
    unsigned char *data;
    void *os;
    String_822374F8 *t;

    if (bytes->res <= 4)
        data = bytes->bx.buf;
    else
        data = bytes->bx.ptr;
    r.data = data;
    r.heap = 0;
    r.a = 0;
    r.b = 0;
    r.size = 4;
    fn_828E9D28(&r, r.data, 4);
    fn_82237F60(&v, &r);
    code = fn_823B4900(&r, 9, 0, 0);
    memset(&packed, 0, sizeof(packed));
    fn_8232A988(&packed, (code >> 6) & 7, 0, 3);
    fn_8232A988(&packed, code & 0x3f, 3, 6);
    scale = fn_822395B8(&packed);
    x = v.x * scale;
    y = v.y * scale;
    z = v.z * scale;
    fn_8223CFC0(&ss, 2, 1);
    t = fn_82235450(&tmp, a, b, bytes);
    os = fn_82240158(&ss, "NetDefVector3OnetoAll_c<");
    os = fn_82237920(os, 20);
    os = fn_82240158(os, lbl_82196824);
    os = fn_82237920(os, 6);
    os = fn_82240158(os, lbl_82196824);
    os = fn_82237920(os, 3);
    os = fn_82240158(os, "> - {");
    os = fn_82237A48(os, x);
    os = fn_82240158(os, lbl_82196824);
    os = fn_82237A48(os, y);
    os = fn_82240158(os, lbl_82196824);
    os = fn_82237A48(os, z);
    os = fn_82240158(os, "}, {");
    os = fn_8223B728(os, t);
    fn_82240158(os, "}");
    fn_82230300(&tmp, 1, 0);
    fn_822403C8(out, ss.buf);
    DestroyOStringStream_8223DCC8(&ss);
    if (r.heap != 0)
        fn_8265CA20(r.heap);
    return out;
}
}
