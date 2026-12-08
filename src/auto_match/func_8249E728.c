typedef struct Flag_8249E728 {
    char pad0[0x20];
    int set; /* 0x20 */
} Flag_8249E728;

typedef struct Object_8249E728 {
    int pad0;
    Flag_8249E728 *leftA;  /* 0x4 */
    Flag_8249E728 *rightA; /* 0x8 */
    Flag_8249E728 *leftB;  /* 0xc */
    Flag_8249E728 *rightB; /* 0x10 */
    char pad14[0xd8];
    int lastQuery; /* 0xec */
} Object_8249E728;

extern int fn_8249E7A0(Object_8249E728 *self, int query);

void fn_8249E728(Object_8249E728 *self, int query, int swap)
{
    int first = fn_8249E7A0(self, query);
    int second = first == 0;

    if (swap != 0) {
        int t = first;
        first = second;
        second = t;
    }
    if (query == 1) {
        self->leftA->set = first;
        self->rightA->set = second;
    } else {
        self->leftB->set = first;
        self->rightB->set = second;
        if (query == 4) {
            return;
        }
    }
    self->lastQuery = query;
}
