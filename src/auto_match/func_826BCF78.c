/* Case mapping of a UTF-16 code unit: a bitmap says whether the character has a mapping,
   and a binary search (lower bound) finds it in a table of (from, to) pairs. */

typedef struct CaseMap_826BCF78 {
    unsigned short from;
    unsigned short to;
} CaseMap_826BCF78;

typedef unsigned char (*Less_826BCF78)(const CaseMap_826BCF78 *elem, unsigned short key);

extern CaseMap_826BCF78 lbl_8200AA60[];

extern int fn_826BCD88(const unsigned short *bitmap, unsigned short c);
extern int fn_826BCE88(const CaseMap_826BCF78 *table, int begin, int end, const unsigned short *key,
                       Less_826BCF78 less);
extern unsigned char fn_826BCDF0(const CaseMap_826BCF78 *elem, unsigned short key);

int fn_826BCF78(unsigned short c)
{
    unsigned short key;

    if (fn_826BCD88((const unsigned short *)lbl_8200AA60 - 0x6bc, c) != 0) {
        key = c;
        return lbl_8200AA60[fn_826BCE88(lbl_8200AA60, 0, 0x2a1, &key, fn_826BCDF0)].to;
    }
    return c;
}
