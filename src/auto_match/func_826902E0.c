typedef struct Block_826902E0 {
    int pad0;
    struct Block_826902E0 *next;
} Block_826902E0;

extern int fn_82690288(Block_826902E0 *block, unsigned int size, unsigned int shift, unsigned int align);

Block_826902E0 *fn_826902E0(void *self, Block_826902E0 *head, unsigned int size, unsigned int shift,
                            unsigned int align)
{
    Block_826902E0 *block = head;

    if (head != 0) {
        do {
            if ((unsigned char)fn_82690288(block, size, shift, align)) {
                return block;
            }
            block = block->next;
        } while (block != head);
    }
    return 0;
}
