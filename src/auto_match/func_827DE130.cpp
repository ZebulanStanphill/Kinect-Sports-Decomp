#include <new>

struct __declspec(align(8)) Record_827DE130 {
    int data[6];
    Record_827DE130(const Record_827DE130 &other);
};

struct Value_827DE130 {
    int key;
    Record_827DE130 record; /* 0x08 */
};

extern "C" void fn_827DE130(void *self, Value_827DE130 *where, const Value_827DE130 &value)
{
    ::new ((void *)where) Value_827DE130(value);
}
