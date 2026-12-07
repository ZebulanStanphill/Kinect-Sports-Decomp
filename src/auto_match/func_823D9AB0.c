/* Maps a set-piece animation name to its player role slots (up to three). */
extern unsigned int fn_8265BF48(const char *name, int flags);

#define ROLE_NONE 0xFFFFFFFFu

typedef struct SetPieceRoles_823D9AB0 {
    unsigned int nameHash;
    unsigned int roles[3];
} SetPieceRoles_823D9AB0;

int fn_823D9AB0(const char *name, int *rolesOut)
{
    SetPieceRoles_823D9AB0 table[16] = {
        {fn_8265BF48("goalkick", 0), {1, 2, 3}},           {fn_8265BF48("goalkick2", 0), {3, 4, 5}},
        {fn_8265BF48("goalkick3", 0), {2, 3, 4}},          {fn_8265BF48("centerpass", 0), {4, 6, 5}},
        {fn_8265BF48("centerpass2", 0), {4, 6, 5}},        {fn_8265BF48("centerpass3", 0), {4, 6, 5}},
        {fn_8265BF48("leftpass0", 0), {4, 3, ROLE_NONE}},  {fn_8265BF48("leftpass", 0), {4, 3, ROLE_NONE}},
        {fn_8265BF48("leftpass2", 0), {4, 3, ROLE_NONE}},  {fn_8265BF48("leftpass3", 0), {6, 3, ROLE_NONE}},
        {fn_8265BF48("leftpass4", 0), {6, 3, ROLE_NONE}},  {fn_8265BF48("rightpass0", 0), {3, 5, ROLE_NONE}},
        {fn_8265BF48("rightpass", 0), {3, 5, ROLE_NONE}},  {fn_8265BF48("rightpass2", 0), {3, 5, ROLE_NONE}},
        {fn_8265BF48("rightpass3", 0), {3, 6, ROLE_NONE}}, {fn_8265BF48("rightpass4", 0), {3, 6, ROLE_NONE}},
    };
    unsigned int hash;
    unsigned int i;
    int j;
    int count;

    count = 0;
    hash = fn_8265BF48(name, 0);
    for (i = 0; i < 16; i++) {
        if (hash == table[i].nameHash) {
            for (j = 0; j < 3; j++) {
                if (table[i].roles[j] != ROLE_NONE) {
                    rolesOut[j] = table[i].roles[j];
                    count++;
                }
            }
            break;
        }
    }
    return count;
}
