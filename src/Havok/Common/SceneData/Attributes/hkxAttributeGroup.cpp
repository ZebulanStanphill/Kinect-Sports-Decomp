#include "havok/hkOstream.h"
#include "xdk/vectorintrinsics.h"

extern "C" {

typedef struct ErrorVtbl {
    void *slot0;
    void *slot1;
    void *slot2;
    int (*message)(void *self, int type, unsigned int id, const char *text, const char *file, int line);
} ErrorVtbl;

typedef struct Error {
    ErrorVtbl *vt;
} Error;

typedef struct Ostream {
    unsigned char data[16];
} Ostream;

typedef struct Attribute {
    const char *name;
    void *object;
    void *value;
    char pad[0x14];
    const void *enumClass; /* hkxSparselyAnimatedEnum::m_enum */
} Attribute;

typedef struct AttributeGroup {
    const char *name;
} AttributeGroup;

extern Error *lbl_8323B464;
extern char lbl_8323F86C[];
extern char lbl_8323F89C[];
extern char lbl_8323F46C[];
extern char lbl_8323F8CC[];
extern Attribute *fn_82E07840(const AttributeGroup *group, const char *name, const void *klass);
extern void fn_82CEE578(Ostream *os, char *buf, int size);
extern Ostream *fn_82CEE128(Ostream *os, const AttributeGroup *name);
extern int fn_82E08B00(const void *enumClass, int value, const char **name);
extern char lbl_8323F2BC[];
extern char lbl_8323F34C[];
extern char lbl_8323F31C[];

typedef struct Matrix4_82E07FB0 {
    __vector4 col[4];
} Matrix4_82E07FB0;

extern char lbl_8323F2EC[];

/* hkxAttributeGroup::getBoolValue(name, warnIfNotFound, value): returns 0 (HK_SUCCESS) when found. */
int fn_82E07968(const AttributeGroup *self, const char *name, unsigned char warnIfNotFound,
                unsigned char *value)
{
    Attribute *attribute = fn_82E07840(self, name, lbl_8323F86C);

    if (attribute != 0) {
        *value = *(unsigned char *)attribute->value;
        return 0;
    }
    attribute = fn_82E07840(self, name, lbl_8323F89C);
    if (attribute != 0) {
        *value = *(int *)attribute->value != 0;
        return 0;
    }
    if (warnIfNotFound) {
        Ostream os;
        char buf[512];

        fn_82CEE578(&os, buf, 0x200);
        *(hkOstream *)(fn_82CEE128(
            (Ostream *)&(*(hkOstream *)&os << "Bool attribute " << name << " not found in "), self))
            << " attribute group";
        lbl_8323B464->vt->message(lbl_8323B464, 1, 0xabbaab81, buf, ".\\Attributes\\hkxAttributeGroup.cpp",
                                  0x32);
        ((hkOstream *)&os)->hkOstream::~hkOstream();
    }
    return 1;
}

/* hkxAttributeGroup::getIntValue(name, warnIfNotFound, value): returns 0 (HK_SUCCESS) when found. */
int fn_82E07A88(const AttributeGroup *self, const char *name, unsigned char warnIfNotFound, int *value)
{
    Attribute *attribute = fn_82E07840(self, name, lbl_8323F89C);

    if (attribute != 0) {
        *value = *(int *)attribute->value;
        return 0;
    }
    attribute = fn_82E07840(self, name, lbl_8323F86C);
    if (attribute != 0) {
        *value = *(unsigned char *)attribute->value != 0;
        return 0;
    }
    attribute = fn_82E07840(self, name, lbl_8323F46C);
    if (attribute != 0) {
        *value = *(int *)attribute->value;
        return 0;
    }
    if (warnIfNotFound) {
        Ostream os;
        char buf[512];

        fn_82CEE578(&os, buf, 0x200);
        *(hkOstream *)(fn_82CEE128(
            (Ostream *)&(*(hkOstream *)&os << "Integer attribute " << name << " not found in "), self))
            << " attribute group";
        lbl_8323B464->vt->message(lbl_8323B464, 1, 0xabbaab81, buf, ".\\Attributes\\hkxAttributeGroup.cpp",
                                  0x5a);
        ((hkOstream *)&os)->hkOstream::~hkOstream();
    }
    return 1;
}

int fn_82E07BC8(const AttributeGroup *self, const char *name, unsigned char warnIfNotFound,
                unsigned int *value)
{
    return fn_82E07A88(self, name, warnIfNotFound, (int *)value);
}

/* hkxAttributeGroup::getStringValue(name, warnIfNotFound, value): returns 0 (HK_SUCCESS) when found. */
int fn_82E07BD0(const AttributeGroup *self, const char *name, unsigned char warnIfNotFound,
                const char **value)
{
    Attribute *attribute = fn_82E07840(self, name, lbl_8323F8CC);

    if (attribute != 0) {
        *value = (const char *)(*(unsigned int *)attribute->value & ~1u);
        return 0;
    }
    attribute = fn_82E07840(self, name, lbl_8323F46C);
    if (attribute != 0) {
        fn_82E08B00(attribute->enumClass, *(int *)attribute->value, value);
        return 0;
    }
    if (warnIfNotFound) {
        Ostream os;
        char buf[512];

        fn_82CEE578(&os, buf, 0x200);
        *(hkOstream *)(fn_82CEE128(
            (Ostream *)&(*(hkOstream *)&os << "String attribute " << name << " not found in "), self))
            << " attribute group";
        lbl_8323B464->vt->message(lbl_8323B464, 1, 0xabbaab81, buf, ".\\Attributes\\hkxAttributeGroup.cpp",
                                  0x80);
        ((hkOstream *)&os)->hkOstream::~hkOstream();
    }
    return 1;
}

/* hkxAttributeGroup::getFloatValue(name, warnIfNotFound, value): returns 0 (HK_SUCCESS) when found. */
int fn_82E07CF8(const AttributeGroup *self, const char *name, unsigned char warnIfNotFound, float *value)
{
    Attribute *attribute = fn_82E07840(self, name, lbl_8323F2BC);

    if (attribute != 0) {
        *value = *(float *)attribute->value;
        return 0;
    }
    if (warnIfNotFound) {
        Ostream os;
        char buf[512];

        fn_82CEE578(&os, buf, 0x200);
        *(hkOstream *)(fn_82CEE128(
            (Ostream *)&(*(hkOstream *)&os << "Float attribute " << name << " not found in "), self))
            << " attribute group";
        lbl_8323B464->vt->message(lbl_8323B464, 1, 0xabbaab81, buf, ".\\Attributes\\hkxAttributeGroup.cpp",
                                  0x91);
        ((hkOstream *)&os)->hkOstream::~hkOstream();
    }
    return 1;
}

/* hkxAttributeGroup::getVectorValue(name, warnIfNotFound, value): returns 0 (HK_SUCCESS) when found; the
 * original message text says "Float attribute". */
int fn_82E07DE0(const AttributeGroup *self, const char *name, unsigned char warnIfNotFound, __vector4 *value)
{
    Attribute *attribute = fn_82E07840(self, name, lbl_8323F34C);

    if (attribute != 0) {
        *value = *(__vector4 *)attribute->value;
        return 0;
    }
    if (warnIfNotFound) {
        Ostream os;
        char buf[512];

        fn_82CEE578(&os, buf, 0x200);
        *(hkOstream *)(fn_82CEE128(
            (Ostream *)&(*(hkOstream *)&os << "Float attribute " << name << " not found in "), self))
            << " attribute group";
        lbl_8323B464->vt->message(lbl_8323B464, 1, 0xabbaab81, buf, ".\\Attributes\\hkxAttributeGroup.cpp",
                                  0xa2);
        ((hkOstream *)&os)->hkOstream::~hkOstream();
    }
    return 1;
}

/* hkxAttributeGroup::getQuaternionValue(name, warnIfNotFound, value): returns 0 (HK_SUCCESS) when found. */
int fn_82E07EC8(const AttributeGroup *self, const char *name, unsigned char warnIfNotFound, __vector4 *value)
{
    Attribute *attribute = fn_82E07840(self, name, lbl_8323F31C);

    if (attribute != 0) {
        *value = *(__vector4 *)attribute->value;
        return 0;
    }
    if (warnIfNotFound) {
        Ostream os;
        char buf[512];

        fn_82CEE578(&os, buf, 0x200);
        *(hkOstream *)(fn_82CEE128(
            (Ostream *)&(*(hkOstream *)&os << "Quaternion attribute " << name << " not found in "), self))
            << " attribute group";
        lbl_8323B464->vt->message(lbl_8323B464, 1, 0xabbaab81, buf, ".\\Attributes\\hkxAttributeGroup.cpp",
                                  0xb3);
        ((hkOstream *)&os)->hkOstream::~hkOstream();
    }
    return 1;
}

/* hkxAttributeGroup::getMatrixValue(name, warnIfNotFound, value): returns 0 (HK_SUCCESS) when found. */
int fn_82E07FB0(const AttributeGroup *self, const char *name, unsigned char warnIfNotFound,
                Matrix4_82E07FB0 *value)
{
    Attribute *attribute = fn_82E07840(self, name, lbl_8323F2EC);

    if (attribute != 0) {
        const Matrix4_82E07FB0 *src = (const Matrix4_82E07FB0 *)attribute->value;
        value->col[0] = src->col[0];
        value->col[1] = src->col[1];
        value->col[2] = src->col[2];
        value->col[3] = src->col[3];
        return 0;
    }
    if (warnIfNotFound) {
        Ostream os;
        char buf[512];

        fn_82CEE578(&os, buf, 0x200);
        *(hkOstream *)(fn_82CEE128(
            (Ostream *)&(*(hkOstream *)&os << "Matrix attribute " << name << " not found in "), self))
            << " attribute group";
        lbl_8323B464->vt->message(lbl_8323B464, 1, 0xabbaab81, buf, ".\\Attributes\\hkxAttributeGroup.cpp",
                                  0xc4);
        ((hkOstream *)&os)->hkOstream::~hkOstream();
    }
    return 1;
}
}
