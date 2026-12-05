/* Returns (by value) one of the two 16-byte entries at 0x2D90 of the global table; an index past
   the pair selects the first one. */
typedef struct Entry_82F4DCB0 {
    unsigned int v[4];
} Entry_82F4DCB0;

typedef struct Table_82F4DCB0 {
    Entry_82F4DCB0 entries[0x2d9]; /* 0x0000 */
    Entry_82F4DCB0 pair[2];        /* 0x2D90 */
} Table_82F4DCB0;

extern Table_82F4DCB0 *lbl_8326183C;

Entry_82F4DCB0 fn_82F4DCB0(unsigned int index)
{
    return lbl_8326183C->pair[index < 2 ? index : 0];
}
