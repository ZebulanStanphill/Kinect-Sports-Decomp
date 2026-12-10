typedef struct Self_82766380 Self_82766380;
typedef struct Context_82766380 Context_82766380;

extern void fn_82764EF0(Self_82766380 *self, Context_82766380 *context, int entryType, unsigned int dataSize,
                        unsigned char flags, void *entries28, void *entries18, void *heap);

void fn_82766380(Self_82766380 *self, Context_82766380 *context, int entryType, unsigned int dataSize,
                 unsigned char flags, void *heap)
{
    fn_82764EF0(self, context, entryType, dataSize, flags, 0, 0, heap);
}
