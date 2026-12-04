#include <algorithm>

struct Entry_82407688 {
    int pad0;
    unsigned int key;
    int a;
    char padC[0x20 - 0xc];
    int b;
};

struct Owner_82407688 {
    char pad0[0xe0];
    int scale;
};

struct Rule_82407688 {
    char pad0[0xc];
    float maxRatio;
    int low;
    int high;
};

extern "C" float fn_82407740(Owner_82407688 *owner, Entry_82407688 *entry);

extern "C" int fn_82407688(Owner_82407688 *owner, Entry_82407688 *entry, Rule_82407688 *rule)
{
    int low = rule->low * owner->scale;
    int high = rule->high * owner->scale;
    int &first = entry->a;
    int &second = entry->b;
    int most = std::max(first, second);
    int least = std::min(first, second);
    if (fn_82407740(owner, entry) > rule->maxRatio)
        return 0x22;
    if (most >= low && least >= low)
        return 0x21;
    if (most >= high && least >= high)
        return 0x20;
    return 0x23;
}
