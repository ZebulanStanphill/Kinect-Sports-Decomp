typedef struct Binding_82B80A80 {
    unsigned int value;     /* 0x00 */
    unsigned int high : 15; /* 0x04 */
    unsigned int keep : 1;
    unsigned int slot : 14;
    unsigned int type : 2;
} Binding_82B80A80;

typedef struct Mapping_82B80A80 {
    unsigned int key; /* id in bits 4..17, register mask in bits 0..3 */
    unsigned int f4;
} Mapping_82B80A80;

typedef struct Parameter_82B80A80 {
    unsigned int pad0 : 1;  /* 0x00 */
    unsigned int mapped : 1;
    unsigned int pad2 : 13;
    unsigned int count : 14;
    unsigned int pad29 : 3;
    char pad4[0x14];
    Binding_82B80A80 *bindings; /* 0x18 */
    Mapping_82B80A80 *mappings; /* 0x1c */
} Parameter_82B80A80;

void fn_82B80A80(void *self, Parameter_82B80A80 *param, unsigned int id, unsigned int first,
                 unsigned int last, unsigned int value)
{
    unsigned int i;

    if (param->mapped) {
        for (i = 0; i < param->count; i++) {
            unsigned int key = param->mappings[i].key;

            if (((key >> 4) & 0x3fff) == id) {
                Binding_82B80A80 *binding = &param->bindings[i];

                binding->value = value;
                binding->slot = 31 - _CountLeadingZeros(key & 0xf);
                binding->type = 1;
                binding->high = 0;
            }
        }
    } else {
        for (i = first; i < last; i++) {
            Binding_82B80A80 *binding = &param->bindings[i];

            binding->value = value;
            binding->slot = i - first;
            binding->type = 1;
            binding->high = 0;
        }
    }
}
