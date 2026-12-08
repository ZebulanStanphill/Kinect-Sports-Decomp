typedef struct Guid_82E25E88 {
    unsigned int words[4];
} Guid_82E25E88;

typedef struct Mapping_82E25E88 {
    unsigned int id;
    const Guid_82E25E88 *guid;
    char pad8[0x1c];
} Mapping_82E25E88;

extern const Guid_82E25E88 lbl_8208E050;
extern const Guid_82E25E88 *lbl_83187448;
extern Mapping_82E25E88 lbl_83187510[57];
extern int memcmp(const void *, const void *, unsigned int);

Guid_82E25E88 fn_82E25E88(const Guid_82E25E88 *guid)
{
    Mapping_82E25E88 *table = lbl_83187510;
    unsigned int i = 0;
    const Guid_82E25E88 *sentinel = lbl_83187448;

    for (; i != 57; i++) {
        if (table[i].guid == sentinel)
            break;
        if (memcmp(guid, table[i].guid, sizeof(*guid)) == 0) {
            Guid_82E25E88 result = lbl_8208E050;
            result.words[0] = table[i].id;
            return result;
        }
    }
    return *guid;
}
