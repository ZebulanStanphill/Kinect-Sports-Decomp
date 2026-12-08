namespace std {
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
extern "C" __declspec(noreturn) void fn_82F622E0(const char *message);
}
#define _Xlength_error fn_82F622A8
#define _Xout_of_range fn_82F622E0
#include <map>
#undef _Xlength_error
#undef _Xout_of_range

struct Value_82318788 {
    int a;
    float b;
    float c;
    float d;
    float e;
};

typedef std::map<unsigned int, Value_82318788> Map_82318788;

template <> Value_82318788 &Map_82318788::operator[](const unsigned int &);

extern "C" void fn_82318788(Map_82318788 *map, unsigned int key, const Value_82318788 *value)
{
    unsigned int keyCopy = key;
    if (map->end() == map->find(keyCopy)) {
        (*map)[keyCopy] = *value;
    }
}
