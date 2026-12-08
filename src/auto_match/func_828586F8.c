typedef struct Desc_828586F8 { int pad0; char *data; unsigned short start; unsigned short count; } Desc_828586F8;
typedef struct Owner_828586F8 { int pad0; void *device; } Owner_828586F8;
extern void fn_826311B8(void *device, unsigned int start, const void *data, unsigned int count, unsigned __int64 mask);
static __forceinline void SetConst(void *device, unsigned int start, const void *data, unsigned int count)
{
    unsigned int first = start >> 2;
    fn_826311B8(device, start, data, count,
        (unsigned __int64)((__int64)0x8000000000000000ULL >> (((start + count - 1) >> 2) - first)) >> first);
}
void fn_828586F8(Owner_828586F8 *self, Desc_828586F8 *desc, int offset)
{
    SetConst(self->device, desc->start, desc->data + offset, desc->count);
}
