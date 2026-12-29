// Empty allocator argument passed by value during vector cleanup.
struct Tag {};

extern "C" {

typedef struct {
    unsigned ptr;
} Iterator;

typedef void (*code)(void *, unsigned);
extern void fn_82239010(unsigned, unsigned, unsigned *, Tag);
extern void *fn_825089A0(void);
extern void fn_8265CA20(unsigned);
extern int erase_82887890(unsigned *, unsigned *, Iterator, Iterator);
extern void fn_8288C358(void *);
extern int erase_8289F4C8(unsigned *, unsigned *, Iterator, Iterator);
extern int erase_8289F560(unsigned *, unsigned *, Iterator, Iterator);
extern void fn_828A1C98(void *, unsigned, unsigned *);
extern void fn_828A3578(void *);
extern void fn_828A35E0(void *);
extern void fn_828A56F0(void *);
extern int erase_828A61C8(unsigned *, unsigned *, Iterator, Iterator);
extern int erase_828A73E8(unsigned *, unsigned *, Iterator, Iterator);
extern int erase_828A7ED8(unsigned *, unsigned *, Iterator, Iterator);
extern void fn_828A8160(unsigned, void *);
extern void fn_828AC488(void *);
extern void fn_828B22F0(void *);
extern unsigned int lbl_82024340;
extern unsigned int lbl_83213F10[];
extern unsigned int lbl_83213F00;

typedef struct Str_828A8678 {
    unsigned ptr;
    char pad[12];
    unsigned size;
    unsigned res;
} Str_828A8678;

void fn_828A8678(unsigned *self)
{
    unsigned block;
    unsigned buf;
    unsigned *item;
    unsigned *cursor;
    unsigned *allocator;
    int left;
    unsigned *obj;
    unsigned key;

    struct {
        Iterator first;
        Iterator second;
    } range;

    *self = (unsigned)&lbl_82024340;
    fn_828A8160(lbl_83213F10[2], self);
    key = self[10];
    fn_828A1C98(&range.first, (unsigned)&lbl_83213F00, &key);
    erase_82887890(&key, &lbl_83213F00, range.first, range.second);
    obj = (unsigned *)self[0xc0];
    if (obj != 0) {
        (*(code *)*obj)(obj, 1);
    }
    fn_828A3578(self + 0xbd);
    fn_8265CA20(self[0xbd]);
    fn_828A56F0(self + 0xba);
    fn_8265CA20(self[0xba]);
    {
        Str_828A8678 *s = (Str_828A8678 *)(self + 0xb3);
        if (s->res >= 0x10) {
            fn_8265CA20(s->ptr);
        }
        s->size = 0;
        s->res = 0xf;
        *(unsigned char *)s = 0;
    }
    obj = (unsigned *)self[0xb0];
    if (obj != 0) {
        (*(code *)*obj)(obj, 1);
    }
    obj = (unsigned *)self[0xaf];
    if (obj != 0) {
        (*(code *)*obj)(obj, 1);
    }
    obj = (unsigned *)self[0xae];
    if (obj != 0) {
        (*(code *)*obj)(obj, 1);
    }
    fn_828AC488(self + 0x9e);
    {
        Iterator last, first;
        last.ptr = self[0x9b];
        first.ptr = *(unsigned *)last.ptr;
        erase_8289F560(&key, self + 0x9a, first, last);
    }
    fn_8265CA20(self[0x9b]);
    if (self[0x96] != 0) {
        fn_8265CA20(self[0x96]);
    }
    self[0x96] = 0;
    self[0x97] = 0;
    self[0x98] = 0;
    fn_8288C358(self + 0x90);
    block = self[0x90];
    cursor = (unsigned *)fn_825089A0();
    (*(code *)(*cursor + 0x28))(cursor, block);
    unsigned *tree = self + 0x8b;
    self[0x90] = 0;
    {
        Iterator last, first;
        last.ptr = tree[1];
        first.ptr = *(unsigned *)last.ptr;
        erase_8289F4C8(&key, tree, first, last);
    }
    fn_8265CA20(tree[1]);
    {
        Iterator last, first;
        last.ptr = self[0x88];
        first.ptr = *(unsigned *)last.ptr;
        erase_8289F4C8(&key, self + 0x87, first, last);
    }
    fn_8265CA20(self[0x88]);
    {
        Iterator last, first;
        last.ptr = self[0x84];
        first.ptr = *(unsigned *)last.ptr;
        erase_8289F4C8(&key, self + 0x83, first, last);
    }
    fn_8265CA20(self[0x84]);
    {
        Iterator last, first;
        last.ptr = self[0x80];
        first.ptr = *(unsigned *)last.ptr;
        erase_8289F4C8(&key, self + 0x7f, first, last);
    }
    fn_8265CA20(self[0x80]);
    if (self[0x78] != 0) {
        fn_8265CA20(self[0x78]);
    }
    self[0x78] = 0;
    self[0x79] = 0;
    self[0x7a] = 0;
    fn_828B22F0(self + 0x74);
    fn_8265CA20(self[0x74]);
    {
        Iterator last, first;
        last.ptr = self[0x71];
        first.ptr = *(unsigned *)last.ptr;
        erase_8289F560(&key, self + 0x70, first, last);
    }
    fn_8265CA20(self[0x71]);
    fn_828A35E0(self + 0x6c);
    fn_828B22F0(self + 0x68);
    fn_8265CA20(self[0x68]);
    buf = self[0x62];
    if (buf != 0) {
        cursor = (unsigned *)fn_825089A0();
        (*(code *)(*cursor + 0x28))(cursor, buf);
    }
    {
        unsigned *arrays = self + 16;
        self[0x62] = 0;
        left = 4;
        self[99] = 0;
        self[100] = 0;
        cursor = arrays + 0x52;
        {
            Tag tag;
            while (--left >= 0) {
                cursor -= 4;
                if (*cursor != 0) {
                    fn_82239010(*cursor, cursor[1], cursor + 3, tag);
                    buf = *cursor;
                    allocator = (unsigned *)fn_825089A0();
                    (*(code *)(*allocator + 0x28))(allocator, buf);
                }

                *cursor = 0;
                cursor[1] = 0;
                cursor[2] = 0;
            }
        }
        left = 4;
        cursor = arrays + 0x42;
        {
            Tag tag;
            while (--left >= 0) {
                cursor -= 4;
                if (*cursor != 0) {
                    fn_82239010(*cursor, cursor[1], cursor + 3, tag);
                    buf = *cursor;
                    allocator = (unsigned *)fn_825089A0();
                    (*(code *)(*allocator + 0x28))(allocator, buf);
                }

                *cursor = 0;
                cursor[1] = 0;
                cursor[2] = 0;
            }
        }
    }
    {
        Iterator last, first;
        last.ptr = self[0x3f];
        first.ptr = *(unsigned *)last.ptr;
        erase_828A61C8(&key, self + 0x3e, first, last);
    }
    fn_8265CA20(self[0x3f]);
    {
        Iterator last, first;
        last.ptr = self[0x3b];
        first.ptr = *(unsigned *)last.ptr;
        erase_828A7ED8(&key, self + 0x3a, first, last);
    }
    fn_8265CA20(self[0x3b]);
    {
        Iterator last, first;
        last.ptr = self[0x37];
        first.ptr = *(unsigned *)last.ptr;
        erase_828A61C8(&key, self + 0x36, first, last);
    }
    fn_8265CA20(self[0x37]);
    fn_828B22F0(self + 0x33);
    fn_8265CA20(self[0x33]);
    obj = (unsigned *)self[0x23];
    if (obj != 0) {
        (*(code *)*obj)(obj, 0);
        cursor = (unsigned *)fn_825089A0();
        (*(code *)(*cursor + 0x28))(cursor, (unsigned)obj);
    }
    fn_828AC488(self + 0x18);
    unsigned *end = self + 0x16;
    item = (unsigned *)*end;
    if (item != 0) {
        (*(code *)*item)(item, 1);
    }
    obj = end;
    left = 4;
    while (--left >= 0) {
        obj = obj + -1;
        item = (unsigned *)*obj;
        if (item != 0) {
            (*(code *)*item)(item, 0);
            cursor = (unsigned *)fn_825089A0();
            (*(code *)(*cursor + 0x28))(cursor, (unsigned)item);
        }
    }
    obj = self + 0x12;
    left = 4;
    while (--left >= 0) {
        obj = obj + -1;
        item = (unsigned *)*obj;
        if (item != 0) {
            (*(code *)*item)(item, 0);
            cursor = (unsigned *)fn_825089A0();
            (*(code *)(*cursor + 0x28))(cursor, (unsigned)item);
        }
    }
    {
        Iterator last, first;
        last.ptr = self[4];
        first.ptr = *(unsigned *)last.ptr;
        erase_828A73E8(&key, self + 3, first, last);
    }
    fn_8265CA20(self[4]);
    return;
}
}
