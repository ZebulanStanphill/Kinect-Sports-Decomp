#include <cstring>
#include <deque>
#include <vector>

typedef std::vector<char> ByteVec;
typedef std::deque<ByteVec> ByteVecDeque;

extern "C" {
void fn_8265CA20(void *ptr);
void fn_8223C3D0(ByteVec *vec, unsigned int count);
}

template <> __forceinline void std::allocator<char>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> void ByteVecDeque::push_back(const ByteVec &val);
template <> ByteVecDeque::iterator ByteVecDeque::end();

struct Holder_82884568 {
    void *vtable;
    ByteVecDeque queue;
};

static __forceinline ByteVec &BackOf(const ByteVecDeque::iterator &endIt)
{
    ByteVecDeque::iterator tmp(endIt);
    --tmp;
    return *tmp;
}

extern "C" void fn_82884568(Holder_82884568 *self, const void *src, unsigned int len)
{
    self->queue.push_back(ByteVec());
    {
        ByteVec &elem = BackOf(self->queue.end());
        fn_8223C3D0(&elem, len);
        memcpy(&elem[0], src, len);
    }
}
