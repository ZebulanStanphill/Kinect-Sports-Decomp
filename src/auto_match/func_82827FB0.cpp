#include <string.h>
#include <list>
#include <map>
#include <set>
#include <vector>

struct Entry_82828A70 {
    char data[0x104];
};

struct Tree_82822DC8 {
    void *root;
    void *first;
    void *last;
    int count;
};

struct Pair_828222B8 {
    void *first;
    void *second;
};

struct Obj_82827FB0 {
    char pad0[0x24];
    int unk24;
    int unk28;
    char pad2C[0x4];
    int unk30;
    char pad34[0x4];
    int unk38;
    char pad3C[0x15];
    unsigned char unk51;
    char pad52[0x2E];
    char block80[0x38];
    char name[0x100];
    unsigned char unk1B8;
    char pad1B9[0x11F];
    int unk2D8;
    char pad2DC[0x8];
    int unk2E4;
    int unk2E8;
    std::list<Entry_82828A70> *list;
    std::set<int> *set;
    Pair_828222B8 pair2F4;
    Pair_828222B8 pair2FC;
    std::map<int, int> *map;
    char pad308[0x4];
    Pair_828222B8 pair30C;
    int unk314;
    Tree_82822DC8 tree318;
    int unk328;
    char pad32C[0x18];
    Tree_82822DC8 tree344;
    char pad354[0x4];
    int unk358;
    char pad35C[0x10];
    Tree_82822DC8 tree36C;
    char pad37C[0x4];
    int unk380;
    char pad384[0x4];
    std::vector<void *> *vec388;
    Tree_82822DC8 tree38C;
    int unk39C;
    int unk3A0;
    Tree_82822DC8 tree3A4;
    char pad3B4[0x8];
    std::vector<const char *> *names;
    char pad3C0[0x4];
    int unk3C4;
    char pad3C8[0x10];
    int unk3D8;
    int unk3DC;
    char pad3E0[0x8];
    unsigned char unk3E8;
    unsigned char unk3E9;
    unsigned char unk3EA;
    unsigned char unk3EB;
    unsigned char unk3EC;
    unsigned char unk3ED;
    unsigned char bigEndian;
    unsigned char unk3EF;
    unsigned char unk3F0;
    unsigned char unk3F1;
    unsigned char unk3F2;
    unsigned char unk3F3;
    unsigned char unk3F4;
    unsigned char unk3F5;
    unsigned char unk3F6;
    unsigned char unk3F7;
};

extern "C" {
Obj_82827FB0 *fn_828252D0(unsigned int size);
void fn_82822DC8(Tree_82822DC8 *tree);
void fn_828222B8(Pair_828222B8 *pair);
}

extern "C" void fn_82827FB0(const char *name, Obj_82827FB0 **out)
{
    Obj_82827FB0 *obj = fn_828252D0(0x500);

    union {
        unsigned short value;
        unsigned char bytes[2];
    } order;

    strncpy(obj->name, name, 0x100);
    obj->name[0xFF] = 0;
    obj->unk1B8 = 0;
    obj->vec388 = new std::vector<void *>;
    obj->names = new std::vector<const char *>;
    fn_82822DC8(&obj->tree38C);
    fn_82822DC8(&obj->tree3A4);
    obj->unk39C = 0;
    obj->unk3A0 = 0;
    obj->list = new std::list<Entry_82828A70>;
    obj->set = new std::set<int>;
    fn_828222B8(&obj->pair2F4);
    fn_828222B8(&obj->pair2FC);
    obj->map = new std::map<int, int>;
    fn_828222B8(&obj->pair30C);
    fn_82822DC8(&obj->tree318);
    fn_82822DC8(&obj->tree344);
    fn_82822DC8(&obj->tree36C);
    obj->unk328 = 0;
    obj->unk358 = 0;
    obj->unk380 = 0;
    obj->unk3EB = 0;
    obj->unk3EC = 0;
    obj->unk28 = 0;
    obj->unk30 = 0;
    obj->unk38 = 0;
    obj->unk24 = 0;
    obj->unk51 = 0;
    memset(obj->block80, 0, sizeof(obj->block80));
    obj->unk314 = 0;
    obj->unk3F1 = 1;
    obj->unk3F0 = 1;
    obj->unk3ED = 1;
    obj->unk2E4 = 0;
    obj->unk2E8 = 0;
    obj->unk3D8 = 0;
    obj->unk3DC = 0;
    obj->unk2D8 = 0;
    obj->unk3F2 = 0;
    obj->unk3F3 = 0;
    obj->unk3F4 = 0;
    obj->unk3F5 = 0;
    obj->unk3F6 = 0;
    obj->unk3C4 = 0;
    obj->unk3F7 = 0;
    obj->unk3EF = 0;
    obj->unk3E9 = 0;
    obj->unk3EA = 0;
    obj->unk3E8 = 0;
    order.bytes[0] = 0;
    order.bytes[1] = 0xFF;
    obj->bigEndian = order.value == 0xFF;
    *out = obj;
}
