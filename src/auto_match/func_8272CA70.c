typedef struct Node_8272CA70 {
    char pad0[0x68];
    unsigned short pad68 : 14;
    unsigned short enabled : 1;
    unsigned short present : 1;
} Node_8272CA70;

typedef struct Info_8272CA70 {
    char pad0[0x114];
    int node;
} Info_8272CA70;

typedef struct Def_8272CA70 {
    char pad0[0x50];
    unsigned short pad50 : 10;
    unsigned short enabled : 1;
    unsigned short pad50b : 1;
    unsigned short present : 1;
    unsigned short pad50c : 3;
} Def_8272CA70;

typedef struct Obj_8272CA70 {
    char pad0[0x9c];
    Def_8272CA70 *def;
    Info_8272CA70 *info;
} Obj_8272CA70;

static __forceinline unsigned char IsPresent(Obj_8272CA70 *self, int node)
{
    if (node != 0)
        return ((Node_8272CA70 *)node)->present;
    return self->def->present;
}

static __forceinline unsigned char IsEnabled(Obj_8272CA70 *self, int node)
{
    if (node != 0)
        return ((Node_8272CA70 *)node)->enabled;
    return self->def->enabled;
}

unsigned char fn_8272CA70(Obj_8272CA70 *self)
{
    int node = self->info->node;
    return !IsPresent(self, node) || IsEnabled(self, node);
}
