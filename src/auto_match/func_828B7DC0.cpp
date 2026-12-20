struct Tag_828B7DC0 {
    Tag_828B7DC0()
    {
    }
};

struct Entry_828B7DC0 {
    void *ptr, *rep;
};

struct Vector_828B7DC0 {
    int pad;

    struct Data_828B7DC0 {
        Entry_828B7DC0 *first, *last, *end;
        char allocator;
    } data;
};

extern "C" {
Entry_828B7DC0 *fn_828B6DD0(Entry_828B7DC0 *, Entry_828B7DC0 *, Entry_828B7DC0 *, Tag_828B7DC0);
void fn_82231540(Entry_828B7DC0 *, Entry_828B7DC0 *, void *, Tag_828B7DC0);

Entry_828B7DC0 **fn_828B7DC0(Entry_828B7DC0 **out, Vector_828B7DC0 *v, Entry_828B7DC0 **it)
{
    Vector_828B7DC0::Data_828B7DC0 *data = &v->data;
    Entry_828B7DC0 *where = *it;
    fn_828B6DD0(where + 1, data->last, where, Tag_828B7DC0());
    fn_82231540(data->last - 1, data->last, &data->allocator, Tag_828B7DC0());
    Entry_828B7DC0 *last = v->data.last;
    *out = where;
    v->data.last = last - 1;
    return out;
}
}
