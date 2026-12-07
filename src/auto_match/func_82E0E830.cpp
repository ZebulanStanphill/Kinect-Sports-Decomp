// Prints a value of a reflected member type into a string buffer: integers in decimal, reals as "%ff",
// vectors and matrices as braced lists, bools as "true" / "false"; enums and flags print their storage type,
// other types print nothing.
#include "havok/hkClassMember.h"
#include "havok/hkStringBuf.h"

// The value: its storage starts at +0x10.
struct Value_82E0E830 {
    hkUint8 m_pad0[0x10];
    hkUint8 m_data[0x40]; // +0x10
};

extern "C" {
void fn_82D04AB8(hkStringBuf *buf, const char *text);     // hkStringBuf::operator=
void fn_82D04B90(hkStringBuf *buf, const char *fmt, ...); // hkStringBuf::printf
}

static HK_FORCE_INLINE float halfToFloat(hkUint16 half)
{
    union {
        hkUint32 i;
        float f;
    } u;

    u.i = (hkUint32)half << 16;
    return u.f;
}

extern "C" void fn_82E0E830(const Value_82E0E830 *value, int type, int subtype, hkStringBuf *out)
{
    for (;;) {
        const void *data = value->m_data;
        switch (type) {
        case hkClassMember::TYPE_BOOL:
            if (*(const hkBool *)data) {
                fn_82D04AB8(out, "true");
            } else {
                fn_82D04AB8(out, "false");
            }
            return;
        case hkClassMember::TYPE_CHAR:
            fn_82D04B90(out, "'%c'", *(const char *)data);
            return;
        case hkClassMember::TYPE_INT8:
            fn_82D04B90(out, "%i", *(const hkInt8 *)data);
            return;
        case hkClassMember::TYPE_UINT8:
            fn_82D04B90(out, "%u", *(const hkUint8 *)data);
            return;
        case hkClassMember::TYPE_INT16:
            fn_82D04B90(out, "%i", *(const hkInt16 *)data);
            return;
        case hkClassMember::TYPE_UINT16:
            fn_82D04B90(out, "%u", *(const hkUint16 *)data);
            return;
        case hkClassMember::TYPE_INT32:
            fn_82D04B90(out, "%i", *(const hkInt32 *)data);
            return;
        case hkClassMember::TYPE_UINT32:
        case hkClassMember::TYPE_ULONG:
            fn_82D04B90(out, "%u", *(const hkUint32 *)data);
            return;
        case hkClassMember::TYPE_INT64:
            fn_82D04B90(out, "%I64i", *(const hkInt64 *)data);
            return;
        case hkClassMember::TYPE_UINT64:
            fn_82D04B90(out, "%I64u", *(const hkUint64 *)data);
            return;
        case hkClassMember::TYPE_REAL:
            fn_82D04B90(out, "%ff", *(const float *)data);
            return;
        case hkClassMember::TYPE_HALF:
            fn_82D04B90(out, "%ff", halfToFloat(*(const hkUint16 *)data));
            return;
        case hkClassMember::TYPE_VECTOR4:
        case hkClassMember::TYPE_QUATERNION: {
            const float *f = (const float *)data;
            fn_82D04B90(out, "{%ff, %ff, %ff, %ff}", f[0], f[1], f[2], f[3]);
            return;
        }
        case hkClassMember::TYPE_MATRIX3:
        case hkClassMember::TYPE_ROTATION:
        case hkClassMember::TYPE_QSTRANSFORM: {
            const float *f = (const float *)data;
            fn_82D04B90(out, "{%ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff}", f[0], f[1], f[2],
                        f[3], f[4], f[5], f[6], f[7], f[8], f[9], f[10], f[11]);
            return;
        }
        case hkClassMember::TYPE_MATRIX4:
        case hkClassMember::TYPE_TRANSFORM: {
            const float *f = (const float *)data;
            fn_82D04B90(out,
                        "{%ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff, %ff}",
                        f[0], f[1], f[2], f[3], f[4], f[5], f[6], f[7], f[8], f[9], f[10], f[11], f[12],
                        f[13], f[14], f[15]);
            return;
        }
        case hkClassMember::TYPE_ENUM:
        case hkClassMember::TYPE_FLAGS:
            type = subtype;
            subtype = hkClassMember::TYPE_VOID;
            break;
        default:
            return;
        }
    }
}
