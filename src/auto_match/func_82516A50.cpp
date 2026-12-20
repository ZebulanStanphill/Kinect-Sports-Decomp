#include <vector>

struct Entry_82516A50 {
    unsigned int key;
    unsigned int b;
    unsigned int c;
    unsigned int d;
};

struct Pair_82516A50 {
    unsigned int first;
    unsigned int second;
};

struct Obj_82516A50 {
    int pad0[2];
    std::vector<Entry_82516A50> list0;
    std::vector<Entry_82516A50> list1;
};

extern "C" int fn_8223C478(unsigned int stream, unsigned int tag, int flags);
extern "C" int fn_82517978(Pair_82516A50 *out, unsigned int c, unsigned int d, int flags);
extern "C" int fn_828BBA90(unsigned int dst, unsigned int key, Pair_82516A50 *pair, unsigned int stream);
extern "C" int fn_828C27D8(unsigned int dst, unsigned int key, unsigned int value, unsigned int stream);
extern "C" int fn_828E9DB8(unsigned int stream, int count, unsigned int tag);
extern "C" unsigned int lbl_83295F34;
extern "C" unsigned int lbl_83295F38;

extern "C" void fn_82516A50(Obj_82516A50 *o, unsigned int dst, unsigned int stream)
{
    unsigned int tag;
    int count;
    std::vector<Entry_82516A50>::iterator e;
    Pair_82516A50 pair;

    tag = lbl_83295F34;
    count = o->list0.size();
    fn_8223C478(stream, tag, 0);
    fn_828E9DB8(stream, count, tag);
    for (e = o->list0.begin(); e != o->list0.end(); ++e) {
        fn_828C27D8(dst, e->key + 0xc, e->c + 8, stream);
    }
    tag = lbl_83295F38;
    count = o->list1.size();
    fn_8223C478(stream, tag, 0);
    fn_828E9DB8(stream, count, tag);
    for (e = o->list1.begin(); e != o->list1.end(); ++e) {
        pair.first = 0;
        pair.second = 0;
        fn_82517978(&pair, e->c, e->d, 0);
        fn_828BBA90(dst, e->key + 0xc, &pair, stream);
    }
}
