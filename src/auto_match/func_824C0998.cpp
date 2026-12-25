#include <map>
#include <memory>

extern "C" {
unsigned char fn_8223AAC0(std::tr1::_Ref_count_base *rep);
void fn_822315A0(std::tr1::_Ref_count_base *rep);
void *fn_8265C9E0(unsigned int size);
}

struct Target_824C0998;

void *operator new(unsigned int size)
{
    return fn_8265C9E0(size);
}

template <>
__forceinline void std::tr1::_Ptr_base<Target_824C0998>::_Reset0(Target_824C0998 *ptr,
                                                                 std::tr1::_Ref_count_base *rep)
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
    _Rep = rep;
    _Ptr = ptr;
}

template <>
__forceinline void std::tr1::_Ptr_base<Target_824C0998>::_Reset(Target_824C0998 *ptr,
                                                                std::tr1::_Ref_count_base *rep,
                                                                bool throwOnEmpty)
{
    (void)throwOnEmpty;
    if (rep != 0 && fn_8223AAC0(rep)) {
        _Reset0(ptr, rep);
    }
}

struct Obj_824C0998 {
    int unk0;
    std::map<int, std::tr1::weak_ptr<Target_824C0998>> map;

    std::tr1::shared_ptr<Target_824C0998> Get(int key);
};

std::tr1::shared_ptr<Target_824C0998> Obj_824C0998::Get(int key)
{
    std::map<int, std::tr1::weak_ptr<Target_824C0998>>::iterator it = map.find(key);
    if (it != map.end()) {
        return it->second.lock();
    }
    return std::tr1::shared_ptr<Target_824C0998>((Target_824C0998 *)0);
}
