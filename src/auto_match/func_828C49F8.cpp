namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *);
}

#define _Xlength_error fn_82F622A8
#include <deque>
#undef _Xlength_error

struct Element_828C49F8 {
    int value;
};

typedef Element_828C49F8 T;
extern "C" {
void fn_8265CA20(void *ptr);
T **fn_8288BD00(std::allocator<T *> *self, unsigned int count);
}

template <> __forceinline T **std::allocator<T *>::allocate(size_type count)
{
    return fn_8288BD00(this, count);
}

template <> __forceinline void std::allocator<T *>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

typedef std::deque<T> Deque;

struct Access_828C49F8 : Deque {
    __forceinline void grow(unsigned &count)
    {
        unsigned old = this->_Mapsize;
        unsigned limit = max_size() / 4;
        if (limit - old < count)
            std::fn_82F622A8("deque<T> too long");
        unsigned increment = old / 2;
        if (increment < 8)
            increment = 8;
        if (count < increment && old <= limit - increment)
            count = increment;
        unsigned offset = this->_Myoff / 4;
        T **map = this->_Almap.allocate(old + count);
        T **cursor = map + offset;
        cursor =
            std::_Uninitialized_copy(this->_Map + offset, this->_Map + this->_Mapsize, cursor, this->_Almap);
        if (offset <= count) {
            cursor = std::_Uninitialized_copy(this->_Map, this->_Map + offset, cursor, this->_Almap);
            std::_Uninitialized_default_fill_n(cursor, count - offset, (T **)0, this->_Almap);
            std::_Uninitialized_default_fill_n(map, offset, (T **)0, this->_Almap);
        } else {
            std::_Uninitialized_copy(this->_Map, this->_Map + count, cursor, this->_Almap);
            cursor = std::_Uninitialized_copy(this->_Map + count, this->_Map + offset, map, this->_Almap);
            std::_Uninitialized_default_fill_n(cursor, count, (T **)0, this->_Almap);
        }
        if (this->_Map)
            this->_Almap.deallocate(this->_Map, this->_Mapsize);
        this->_Map = map;
        // Reload the map size after updating the map pointer. The volatile load preserves this order.
        this->_Mapsize = count + *(volatile unsigned *)&this->_Mapsize;
    }
};

extern "C" void fn_828C49F8(Deque *self, unsigned count)
{
    static_cast<Access_828C49F8 *>(self)->grow(count);
}
