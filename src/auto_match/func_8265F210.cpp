// Search for the requested id under the supplied key and then the alternate key.
// On a miss, use the first record under the supplied key or the default key.
struct String_8265F210 {
    char storage[0x1c];
};

struct Record_8265F210 {
    unsigned int id;
    String_8265F210 text;
};

struct ConstIter_8265F210 {
    Record_8265F210 *ptr;
};

struct Iter_8265F210 : ConstIter_8265F210 {};

struct Vector_8265F210 {
    Iter_8265F210 begin();
    Iter_8265F210 end();
};

struct Pair_8265F210 {
    unsigned int key;
    Vector_8265F210 *records;
};

struct ConstTreeIter_8265F210 {
    void *node;
};

struct TreeIter_8265F210 : ConstTreeIter_8265F210 {};

struct Tree_8265F210 {
    char tree[0x10];
    unsigned int alternateKey;
    unsigned int defaultKey;

    TreeIter_8265F210 find(const unsigned int *key);
    TreeIter_8265F210 end();
};

extern "C" {
Iter_8265F210 *fn_82663C10(Iter_8265F210 *it);
unsigned char fn_8265FA90(const ConstTreeIter_8265F210 *it, const TreeIter_8265F210 &end);
Pair_8265F210 *fn_826666A0(const ConstTreeIter_8265F210 *it);
Iter_8265F210 *fn_8265FCD8(Iter_8265F210 *it);
unsigned char fn_82668EA0(const ConstIter_8265F210 *it, const Iter_8265F210 &end);
Record_8265F210 *fn_82663BE8(const ConstIter_8265F210 *it);
String_8265F210 *fn_822402E8(String_8265F210 *out, const String_8265F210 *text);
unsigned char fn_8265FB40(Vector_8265F210 *records);
Record_8265F210 *fn_8265FB68(Vector_8265F210 *records);
}

extern "C" unsigned char fn_8265F210(Tree_8265F210 *self, unsigned int key, unsigned int id,
                                    String_8265F210 *out)
{
    struct Search {
        Iter_8265F210 it;
        ConstTreeIter_8265F210 entry;
        Vector_8265F210 *records;
    } st;

    fn_82663C10(&st.it);
    st.entry = self->find(&key);
    if (fn_8265FA90(&st.entry, self->end())) {
        st.records = fn_826666A0(&st.entry)->records;
        for (st.it = st.records->begin(); fn_82668EA0(&st.it, st.records->end()); fn_8265FCD8(&st.it)) {
            if (fn_82663BE8(&st.it)->id == id) {
                fn_822402E8(out, &fn_82663BE8(&st.it)->text);
                return 1;
            }
        }
    }

    st.entry = self->find(&self->alternateKey);
    if (fn_8265FA90(&st.entry, self->end())) {
        st.records = fn_826666A0(&st.entry)->records;
        for (st.it = st.records->begin(); fn_82668EA0(&st.it, st.records->end()); fn_8265FCD8(&st.it)) {
            if (fn_82663BE8(&st.it)->id == id) {
                fn_822402E8(out, &fn_82663BE8(&st.it)->text);
                return 1;
            }
        }
    }

    st.entry = self->find(&key);
    if (fn_8265FA90(&st.entry, self->end())) {
        st.records = fn_826666A0(&st.entry)->records;
        if (!fn_8265FB40(st.records)) {
            fn_822402E8(out, &fn_8265FB68(st.records)->text);
            return 1;
        }
    }

    st.entry = self->find(&self->defaultKey);
    if (fn_8265FA90(&st.entry, self->end())) {
        st.records = fn_826666A0(&st.entry)->records;
        if (!fn_8265FB40(st.records)) {
            fn_822402E8(out, &fn_8265FB68(st.records)->text);
            return 1;
        }
    }
    return 0;
}
