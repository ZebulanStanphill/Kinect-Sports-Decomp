#include <string.h>

struct Heap_8256D798 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void Deallocate(char *p, void *extra);
};

struct Alloc_8256D798 {
    Heap_8256D798 *heap;
    int extra;

    void deallocate(char *p)
    {
        heap->Deallocate(p, &extra);
    }
};

// basic_string<char, char_traits<char>, a heap allocator>; _Tidy is the <xstring> member.
struct String_8256D798 {
    enum {
        BUF_SIZE = 16
    };

    union {
        char buf[BUF_SIZE];
        char *ptr;
    } bx;

    unsigned int size;
    unsigned int res;
    Alloc_8256D798 al;

    char *Myptr()
    {
        return BUF_SIZE <= res ? bx.ptr : bx.buf;
    }

    void Tidy(bool built, unsigned int newsize);
};

void String_8256D798::Tidy(bool built, unsigned int newsize)
{
    if (!built) {
    } else if (BUF_SIZE <= res) {
        char *p = bx.ptr;
        if (0 < newsize) {
            memcpy(bx.buf, p, newsize);
        }
        al.deallocate(p);
    }
    res = BUF_SIZE - 1;
    size = newsize;
    Myptr()[newsize] = 0;
}
