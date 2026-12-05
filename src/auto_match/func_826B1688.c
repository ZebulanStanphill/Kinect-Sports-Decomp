typedef struct Holder_826B1688 {
    void *first;
    void *second;
    unsigned char flags;
} Holder_826B1688;

typedef struct Entry_826B1688 {
    unsigned int key;
    int value;
} Entry_826B1688;

extern void *fn_8267B890(int allocator, int size, int align);
extern void fn_826824B0(void *p);
extern void fn_82695750(void *dst, Holder_826B1688 *src);
extern void fn_82696330(void *p);
extern void fn_826A1CC8(int owner, int *context, unsigned int key, void *holder, unsigned char *option);
extern int fn_826B14D8(int obj, int kind);
extern void *fn_826C3560(void *mem, int *context, int type, int value);

void fn_826B1688(int owner, int *context, Entry_826B1688 *entries, unsigned char option)
{
    int allocator;
    int type;
    unsigned char opt;
    Holder_826B1688 holder;
    unsigned char copy[16];
    void *mem;
    void *obj;

    allocator = *(int *)(*context + 0x288);
    type = fn_826B14D8(*context, 7);
    while (entries->key != 0) {
        opt = option;
        mem = fn_8267B890(allocator, 0x34, 0);
        if (mem != 0)
            obj = fn_826C3560(mem, context, type, entries->value);
        else
            obj = 0;
        holder.first = obj;
        holder.flags = 0;
        holder.second = 0;
        fn_82695750(copy, &holder);
        fn_826A1CC8(owner, context, entries->key, copy, &opt);
        fn_82696330(copy);
        if ((holder.flags & 2) == 0 && holder.first != 0)
            fn_826824B0(holder.first);
        holder.first = 0;
        if ((holder.flags & 1) == 0 && holder.second != 0)
            fn_826824B0(holder.second);
        holder.second = 0;
        entries++;
    }
}
