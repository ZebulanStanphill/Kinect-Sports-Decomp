extern float lbl_8217E56C;

typedef struct Allocator_8305A548 Allocator_8305A548;

typedef struct AllocatorVtbl_8305A548 {
    void *(*alloc)(Allocator_8305A548 *self, unsigned int size);
} AllocatorVtbl_8305A548;

struct Allocator_8305A548 {
    AllocatorVtbl_8305A548 *vt;
};

typedef struct Block_8305A548 {
    char pad[0x20];
    float f20;
    float f24;
} Block_8305A548;

typedef struct Owner_8305A548 {
    unsigned int id;
    unsigned int kind;
    unsigned int block;
} Owner_8305A548;

int fn_8305A548(Owner_8305A548 *self, Allocator_8305A548 *allocator, unsigned int id)
{
    unsigned int *slot = &self->block;
    Block_8305A548 *block;

    self->id = id;
    self->kind = 6;
    block = (Block_8305A548 *)allocator->vt->alloc(allocator, 0x27c0);
    *slot = (unsigned int)block;
    if (block == 0) {
        return 0x34;
    }
    block->f24 = 1.0f;
    ((Block_8305A548 *)*slot)->f20 = lbl_8217E56C;
    return 1;
}
