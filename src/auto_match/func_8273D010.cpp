#include <string.h>

struct StringNode_8273D010 {
    int pad0;
    int pad4;
    unsigned int count;
};

extern "C" void fn_826944C8(StringNode_8273D010 *node);

/* Reference-counted interned string. */
struct String_8273D010 {
    StringNode_8273D010 *node;

    ~String_8273D010()
    {
        StringNode_8273D010 *released = node;

        if (--released->count == 0) {
            fn_826944C8(released);
        }
    }
};

/* Heap string whose data pointer carries two flag bits. */
struct Text_8273D010 {
    unsigned int tagged;

    const char *ToCStr() const
    {
        return (const char *)((tagged & ~3u) + 8);
    }
};

enum {
    VALUE_UNDEFINED = 0,
    VALUE_NULL = 1,
    VALUE_BOOLEAN = 2
};

struct Value_8273D010 {
    unsigned char type;
    char pad1[3];
    unsigned char boolean;
    char pad5[11];
};

struct Environment_8273D010 {
    char pad0[0x78];
    char *strings; /* 0x78 */
};

struct Members_8273D010 {
    struct {
        void *pad[3];
        void (*set)(Members_8273D010 *, Environment_8273D010 *, String_8273D010 *, Value_8273D010 *,
                    unsigned char *);
    } *vt;
};

struct Object_8273D010 {
    char pad0[0x10];
    Members_8273D010 members;
};

struct Loader_8273D010 {
    char pad0[8];
    Environment_8273D010 *environment;
    char padC[0x10 - 0xC];
    Object_8273D010 **objects;
    unsigned int objectCount;
    char pad18[0x1C - 0x18];
    unsigned char isArray;
};

extern "C" {
void fn_826959C8(Value_8273D010 *value);
void fn_82681898(Value_8273D010 *value, double number);
void fn_82681838(Value_8273D010 *value, String_8273D010 *string);
void fn_82696330(Value_8273D010 *value);
void fn_826A2F80(Object_8273D010 *array, Value_8273D010 *value);
double fn_82F6B020(const char *text);
String_8273D010 fn_8269A190(char *manager, const Text_8273D010 *text);
}

/* Stores a value parsed from text, by type, as a member of the innermost open object. */
extern "C" void fn_8273D010(Loader_8273D010 *self, const Text_8273D010 *name, const Text_8273D010 *text,
                            unsigned int type)
{
    Object_8273D010 *object = self->objects[self->objectCount - 1];
    Value_8273D010 value;

    value.type = VALUE_UNDEFINED;
    switch (type) {
    case 0:
        fn_826959C8(&value);
        value.type = VALUE_UNDEFINED;
        break;
    case 2: {
        unsigned char boolean = strncmp(text->ToCStr(), "true", 4) == 0;

        fn_826959C8(&value);
        value.type = VALUE_BOOLEAN;
        value.boolean = boolean;
        break;
    }
    case 1:
        fn_826959C8(&value);
        value.type = VALUE_NULL;
        break;
    case 3:
        fn_82681898(&value, fn_82F6B020(text->ToCStr()));
        break;
    case 4: {
        String_8273D010 string = fn_8269A190(self->environment->strings + 0x254, text);

        fn_82681838(&value, &string);
        break;
    }
    }
    if (self->isArray) {
        fn_826A2F80(object, &value);
    } else {
        unsigned char flags = 0;
        String_8273D010 member = fn_8269A190(self->environment->strings + 0x254, name);

        object->members.vt->set(&object->members, self->environment, &member, &value, &flags);
    }
    fn_82696330(&value);
}
