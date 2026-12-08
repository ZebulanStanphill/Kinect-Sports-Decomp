#include <memory>

struct Item_823B4558 {
    virtual void slot0();
    virtual void read(void *reader, int flags);
};

typedef std::tr1::shared_ptr<Item_823B4558> ItemPtr_823B4558;

struct Table_823B4558 {
    char pad0[0x10];
    unsigned int end;  /* 0x10 */
    unsigned int key;  /* 0x14 */
    unsigned int next; /* 0x18 */
};

struct Owner_823B4558 {
    char pad0[0x308];
    Table_823B4558 *table; /* 0x308 */
};

extern "C" {
void fn_822315A0(std::tr1::_Ref_count_base *rep);
unsigned __int64 fn_823B4900(void *reader, int bits, void *ok, int flags);
unsigned int fn_8223C610(void *reader, unsigned int bits, void *ok, int flags);
ItemPtr_823B4558 *fn_823BC468(Table_823B4558 *table, unsigned int key);
int fn_828E9D90(void *reader);
void fn_828E9D60(void *reader, int position);
void fn_823B4970(Item_823B4558 *item, void *reader, int size, int flags);
}

ItemPtr_823B4558 fn_823B4800();

template <> __forceinline void std::tr1::_Ptr_base<Item_823B4558>::_Decref()
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
}

template <> std::tr1::shared_ptr<Item_823B4558>::shared_ptr(const shared_ptr &other);

struct Self_823B4558 {
    char pad0[0x6c];
    Owner_823B4558 *owner; /* 0x6c */
    char pad70[0x80 - 0x70];
    ItemPtr_823B4558 item;  /* 0x80 */
    unsigned __int64 count; /* 0x88 */
};

extern "C" void fn_823B4558(Self_823B4558 *self, void *reader)
{
    Owner_823B4558 *owner;
    Table_823B4558 *table;
    int start;
    unsigned int end;
    unsigned int key;
    unsigned int next;
    unsigned int it;
    int size;

    self->count = fn_823B4900(reader, 0x1e, 0, 0);
    self->item = fn_823B4800();
    owner = self->owner;
    start = fn_828E9D90(reader);
    table = owner->table;
    key = table->key;
    end = table->end;
    next = table->next;
    it = fn_8223C610(reader, key, 0, 0);
    while (it != end) {
        fn_8223C610(reader, next, 0, 0);
        ItemPtr_823B4558 item(*fn_823BC468(owner->table, it));
        item->read(reader, 0);
        it = fn_8223C610(reader, key, 0, 0);
    }
    size = fn_828E9D90(reader) - start;
    fn_828E9D60(reader, start);
    fn_823B4970(self->item.get(), reader, size, 0);
}
