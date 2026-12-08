typedef struct Block_82F37880 Block_82F37880;

struct Block_82F37880 {
    void *vt;           /* 0x0 */
    unsigned int first; /* 0x4 */
    char pad8[0x4];
    void *fallback;        /* 0xc */
    unsigned char used[4]; /* 0x10 */
    void *entries[20];     /* 0x14 */
    Block_82F37880 *next;  /* 0x64 */
};

extern const unsigned char lbl_831B9FB8[8];
extern const unsigned char lbl_831B9FC8[12];
extern const unsigned char lbl_831B9FD4[12];
extern void *memmove(void *d, const void *s, unsigned int n);
extern int fn_82F37490(Block_82F37880 *head, unsigned int index, void *value);

int fn_82F37880(Block_82F37880 *head, unsigned int index, void *value)
{
    Block_82F37880 *block;
    int hr;
    int pending;
    unsigned int pendingIndex;
    void *pendingValue;

    block = head;
    if (block != 0) {
        do {
            if (index < block->first + 20) {
                break;
            }
            block = block->next;
        } while (block != 0);
        pendingValue = head->fallback;
        hr = 0;
        pending = 0;
        pendingIndex = 0;
        if (block != 0) {
            do {
                int inside = 0;
                unsigned int offset = 0;
                unsigned int carryIndex;
                int carry;
                void *carryValue;
                int byteIndex;
                unsigned char saved;
                int j;

                if (index >= block->first) {
                    inside = 1;
                    offset = index - block->first;
                }
                carry = 0;
                carryIndex = 0;
                carryValue = head->fallback;
                if ((lbl_831B9FB8[3] & block->used[2]) != 0) {
                    carryValue = block->entries[19];
                    carry = 1;
                    carryIndex = block->first + 20;
                }
                memmove(&block->entries[offset + 1], &block->entries[offset], (19 - offset) * 4);
                byteIndex = offset >> 3;
                saved = block->used[byteIndex];
                if (byteIndex <= 2) {
                    for (j = 2; j >= byteIndex; j--) {
                        block->used[j] = block->used[j] >> 1;
                        if (j == 2) {
                            block->used[2] = lbl_831B9FC8[4] & block->used[2];
                        }
                        if (j > byteIndex && (block->used[j - 1] & 1) != 0) {
                            block->used[j] = block->used[j] | 0x80;
                        }
                    }
                }
                if (inside && (offset & 7) != 0) {
                    int m = offset & 7;
                    unsigned char t = lbl_831B9FD4[8 - m] & block->used[byteIndex];
                    block->used[byteIndex] = t;
                    block->used[byteIndex] = (lbl_831B9FC8[m] & saved) | t;
                }
                if (pending) {
                    hr = fn_82F37490(head, pendingIndex, pendingValue);
                    if (hr < 0) {
                        return hr;
                    }
                    pending = 0;
                }
                if (carry) {
                    pending = 1;
                    pendingIndex = carryIndex;
                    pendingValue = carryValue;
                }
                block = block->next;
            } while (block != 0);
            if (hr < 0) {
                return hr;
            }
        }
        hr = fn_82F37490(head, index, value);
        if (hr < 0) {
            return hr;
        }
        if (pending) {
            hr = fn_82F37490(head, pendingIndex, pendingValue);
        }
        return hr;
    }
    return 0x8000ffff;
}
