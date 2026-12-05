typedef struct Triple_82C91E80 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
} Triple_82C91E80;

typedef struct Packet_82C91E80 {
    char pad0[0xdc];
    char *base; /* 0xdc */
    char pad1[0xea4 - 0xe0];
    Triple_82C91E80 *second; /* 0xea4 */
    Triple_82C91E80 *first;  /* 0xea8 */
    char pad2[0xecc - 0xeac];
    Triple_82C91E80 firstCopy; /* 0xecc */
    char pad3[0xee4 - 0xed8];
    char *firstPtr;             /* 0xee4 */
    Triple_82C91E80 secondCopy; /* 0xee8 */
    char *secondPtr;            /* 0xef4 */
    char pad4[0x39e8 - 0xef8];
    Triple_82C91E80 result; /* 0x39e8 */
} Packet_82C91E80;

extern void fn_82C69500(Triple_82C91E80 **first, Triple_82C91E80 **second);

void fn_82C91E80(Packet_82C91E80 *o)
{
    Triple_82C91E80 *a;
    Triple_82C91E80 *b;
    unsigned int offset;

    fn_82C69500(&o->first, &o->second);
    a = o->first;
    b = o->second;
    o->firstCopy.a = a->a;
    o->firstCopy.b = a->b;
    o->firstCopy.c = a->c;
    o->secondCopy.a = b->a;
    o->secondCopy.b = b->b;
    o->secondCopy.c = b->c;
    offset = o->secondCopy.a;
    o->secondPtr = offset != 0 ? o->base + offset : 0;
    o->firstPtr = o->firstCopy.a != 0 ? o->base + o->firstCopy.a : 0;
    o->result.a = o->firstCopy.a;
    o->result.b = o->firstCopy.b;
    o->result.c = o->firstCopy.c;
}
