typedef struct Desc_82858808 { int pad0; char *data; unsigned short start; unsigned short count; } Desc_82858808;
typedef struct Owner_82858808 { int pad0; void *device; } Owner_82858808;
extern void fn_826310E0(void *device, unsigned int start, const void *data, unsigned int count, unsigned __int64 mask);
static __forceinline void SetConst(void *device, unsigned int start, const void *data, unsigned int count)
{
    unsigned int first = start >> 2;
    fn_826310E0(device, start, data, count,
        (unsigned __int64)((__int64)0x8000000000000000ULL >> (((start + count - 1) >> 2) - first)) >> first);
}
void fn_82858808(Owner_82858808 *self, Desc_82858808 *desc, int offset)
{
    SetConst(self->device, desc->start, desc->data + offset, desc->count);
}
