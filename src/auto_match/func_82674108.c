typedef struct Pair_82674108 {
    unsigned char first[0x80];  /* 0x00 */
    unsigned char second[0x80]; /* 0x80 */
} Pair_82674108;

extern Pair_82674108 *fn_8251F718(void *source);
extern unsigned int fn_8251FBA8(void);
extern void fn_8251FB08(void *data);
extern unsigned char fn_8268AB00(void *self, void *first, void *second, unsigned int count, float scale);

unsigned int fn_82674108(void *self, void *source)
{
    Pair_82674108 *pairs = fn_8251F718(source);
    unsigned int count = fn_8251FBA8() / sizeof(Pair_82674108);
    unsigned int result = 1;
    Pair_82674108 *pair = pairs;
    unsigned int i;
    for (i = 0; i < count; i++, pair++) {
        result &= fn_8268AB00(self, pair->first, pair->second, 16, 1.0f) ? -1 : 0;
    }
    fn_8251FB08(pairs);
    return result;
}
