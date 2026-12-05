typedef struct Triple_82C5F9C8 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
} Triple_82C5F9C8;

typedef struct Packet_82C5F9C8 {
    char pad0[0xdc];
    char *base;  /* 0xdc */
    char *base2; /* 0xe0 */
    char pad1[0xea0 - 0xe4];
    Triple_82C5F9C8 *first; /* 0xea0 */
    char pad2[0xea8 - 0xea4];
    Triple_82C5F9C8 *second; /* 0xea8 */
    char pad3[0xec0 - 0xeac];
    Triple_82C5F9C8 firstCopy;  /* 0xec0 */
    Triple_82C5F9C8 secondCopy; /* 0xecc */
    char pad4[0xee4 - 0xed8];
    char *secondPtr; /* 0xee4 */
    char pad5[0xf10 - 0xee8];
    char *firstPtrs[3]; /* 0xf10 */
    char pad6[0x39e8 - 0xf1c];
    Triple_82C5F9C8 result; /* 0x39e8 */
} Packet_82C5F9C8;

extern void fn_82C69500(Triple_82C5F9C8 **first, Triple_82C5F9C8 **second);
extern void fn_82C58F30(Packet_82C5F9C8 *o);

void fn_82C5F9C8(Packet_82C5F9C8 *o, int notify)
{
    Triple_82C5F9C8 *a;
    Triple_82C5F9C8 *b;
    unsigned int offset;

    fn_82C69500(&o->first, &o->second);
    a = o->first;
    b = o->second;
    o->firstCopy.a = a->a;
    o->firstCopy.b = a->b;
    {
        unsigned int *pC = &o->firstCopy.c;
        *pC = a->c;
    }
    o->secondCopy.a = b->a;
    o->secondCopy.b = b->b;
    o->secondCopy.c = b->c;
    offset = o->secondCopy.a;
    o->secondPtr = offset != 0 ? o->base + offset : 0;
    o->firstPtrs[0] = o->base + o->firstCopy.a;
    o->firstPtrs[1] = o->base2 + o->firstCopy.b;
    o->firstPtrs[2] = o->base2 + o->firstCopy.c;
    o->result.a = o->secondCopy.a;
    o->result.b = o->secondCopy.b;
    o->result.c = o->secondCopy.c;
    if (notify != 0) {
        fn_82C58F30(o);
    }
}
