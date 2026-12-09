#include <string.h>

struct Text_822C47A8 {
    union {
        char buf[16];
        char *ptr;
    } bx;

    unsigned int size;
    unsigned int res;
    int alloc;

    const char *c_str() const
    {
        return 16 <= res ? bx.ptr : bx.buf;
    }
};

struct String_822C47A8 : Text_822C47A8 {
    String_822C47A8(const char *text);
    String_822C47A8(const Text_822C47A8 &text);
    String_822C47A8(const String_822C47A8 &source);
    ~String_822C47A8();
};

extern "C" {
void fn_82230300(String_822C47A8 *self, int built, unsigned int newSize);
extern char lbl_82196582[];
}

__forceinline String_822C47A8::~String_822C47A8()
{
    fn_82230300(this, 1, 0);
}

struct Item_822C47A8 {
    int pad0;
    Text_822C47A8 name; /* 0x4 */
};

struct Scene_822C47A8 {
    char pad000[0x20];
    Item_822C47A8 *target; /* 0x20 */
    char pad024[0x4];
    Item_822C47A8 *source; /* 0x28 */
};

struct World_822C47A8 {
    char pad000[0x114];
    Scene_822C47A8 *scene; /* 0x114 */
};

extern "C" bool fn_822C47A8(World_822C47A8 *world)
{
    Item_822C47A8 *source = world->scene->source;
    String_822C47A8 name((int)source != 0 ? String_822C47A8(source->name) : String_822C47A8(lbl_82196582));
    const Text_822C47A8 *target = &world->scene->target->name;

    if (strstr(name.c_str(), "tackle_") || strstr(target->c_str(), "tackle_") ||
        strstr(name.c_str(), "tacklereact_") || strstr(target->c_str(), "tacklereact_") ||
        strstr(name.c_str(), "hitreact_") || strstr(target->c_str(), "hitreact_") ||
        strstr(name.c_str(), "intercept_pass_") || strstr(target->c_str(), "intercept_pass_")) {
        return false;
    }
    return true;
}
