extern float lbl_8217E33C;

typedef struct Allocator_83057C28 Allocator_83057C28;

typedef struct AllocatorVtbl_83057C28 {
    void *(*alloc)(Allocator_83057C28 *self, unsigned int size);
} AllocatorVtbl_83057C28;

struct Allocator_83057C28 {
    AllocatorVtbl_83057C28 *vt;
};

typedef struct Block_83057C28 {
    char pad[0x10];
    float f10;
    float f14;
} Block_83057C28;

typedef struct Owner_83057C28 {
    unsigned int id;
    unsigned int kind;
    unsigned int block;
} Owner_83057C28;

int fn_83057C28(Owner_83057C28 *self, Allocator_83057C28 *allocator, unsigned int id)
{
    unsigned int *slot = &self->block;
    Block_83057C28 *block;

    self->id = id;
    self->kind = 2;
    block = (Block_83057C28 *)allocator->vt->alloc(allocator, 0x1e10);
    *slot = (unsigned int)block;
    if (block == 0) {
        return 0x34;
    }
    block->f14 = 1.0f;
    ((Block_83057C28 *)*slot)->f10 = lbl_8217E33C;
    return 1;
}
