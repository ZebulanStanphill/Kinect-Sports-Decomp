#include "havok/hkClass.h"
#include "havok/hkString.h"

struct TypeInfo_82CFDC88 {
    int type;         /* 0x0 */
    const char *name; /* 0x4 */
    int size;         /* 0x8 */
};

struct Member_82CFDC88 {
    int name;                 /* 0x0 */
    const hkClass *klass;     /* 0x4 */
    const char **enumeration; /* 0x8 */
    unsigned char type;       /* 0xc */
    unsigned char subtype;    /* 0xd */
    short count;              /* 0xe */
};

extern "C" {
extern TypeInfo_82CFDC88 lbl_8317F680[];
void fn_82CE7EE0(void *string);
void fn_82CE7E68(void *string);
void fn_82D04AB8(void *string, const char *text);
void fn_82D04B90(void *string, const char *format, ...);
unsigned char fn_82CFD510(int type);
}

struct String_82CFDC88 {
    const char *data; /* 0x0 */
    int size;         /* 0x4 */
    int capacity;     /* 0x8 */
    char bytes[32];   /* 0xc */

    String_82CFDC88()
    {
        fn_82CE7EE0(this);
    }

    ~String_82CFDC88()
    {
    }
};

static HK_FORCE_INLINE unsigned char IsPrimitive(int type)
{
    return type >= 0 && (type < 20 || type == 28 || type == 30 || type == 29 || type == 32 || type == 33);
}

// Writes the C++ type name of a class member and returns its length.
extern "C" int fn_82CFDC88(Member_82CFDC88 *self, char *output, int capacity)
{
    const char *unknown = "unknown";
    int type = self->type;
    const char *className = self->klass ? self->klass->getName() : unknown;
    const char *enumName = unknown;

    if (self->enumeration) {
        enumName = *self->enumeration;
    }
    String_82CFDC88 text;
    if (IsPrimitive(type) || type == 27) {
        if (self->count == 0) {
            fn_82D04AB8(&text, lbl_8317F680[type].name);
        } else {
            fn_82D04B90(&text, "%s[%i]", lbl_8317F680[type].name, self->count);
        }
    } else if (type == 20) {
        if (self->klass) {
            fn_82D04B90(&text, "struct %s*", self->klass->getName());
        } else if (self->subtype == 2) {
            fn_82D04AB8(&text, "char*");
        } else {
            fn_82D04AB8(&text, "void*");
        }
    } else if (type == 22 || type == 26) {
        int subtype = self->subtype;
        const char *container = type == 22 ? "hkArray" : "hkSimpleArray";

        if (fn_82CFD510(subtype)) {
            fn_82D04B90(&text, "%s&lt;%s&gt;", container, lbl_8317F680[subtype].name);
        } else if (subtype == 20) {
            if (self->klass) {
                fn_82D04B90(&text, "%s&lt;%s*&gt;", container, className);
            } else {
                fn_82D04B90(&text, "%s&lt;void*&gt;", container);
            }
        } else if (subtype == 25) {
            fn_82D04B90(&text, "%s&lt;struct %s&gt;", container, className);
        }
    } else if (type == 24) {
        fn_82D04B90(&text, "enum %s", enumName);
    } else if (type == 31) {
        fn_82D04B90(&text, "flags %s", enumName);
    } else if (type == 25) {
        if (self->count == 0) {
            fn_82D04B90(&text, "struct %s", className);
        } else {
            fn_82D04B90(&text, "struct %s[%i]", className, self->count);
        }
    }
    hkString::strNcpy(output, text.data, capacity);
    int length = text.size;
    fn_82CE7E68(&text);
    return length - 1;
}
