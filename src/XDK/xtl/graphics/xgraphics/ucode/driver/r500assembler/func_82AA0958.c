typedef struct Instruction_82AA0958 {
    unsigned int word0, word1, word2;
} Instruction_82AA0958;

typedef union ControlFlow_82AA0958 {
    struct {
        unsigned int low, high;
    };
    struct {
        unsigned int srcLow : 4, sequence : 12, : 1, count : 3, address : 12;
        unsigned int : 16, opcode : 4, invalid : 1, : 9, srcHigh : 2;
    };
} ControlFlow_82AA0958;

typedef void (*Visitor_82AA0958)(void *instruction, unsigned char body, unsigned int fetch,
                                 unsigned int flag, unsigned int index, void *context);

extern void fn_82A29A38(void);

static __forceinline void Unpack(ControlFlow_82AA0958 *pair, const Instruction_82AA0958 *src)
{
    pair[0].low = src->word0;
    pair[0].high = src->word1 & 0xffff;
    pair[1].low = (src->word2 << 16) | (src->word1 >> 16);
    pair[1].high = src->word2 >> 16;
}

static __forceinline void Pack(Instruction_82AA0958 *dst, const ControlFlow_82AA0958 *pair)
{
    dst->word0 = pair[0].low;
    dst->word1 = (pair[1].low << 16) | (pair[0].high & 0xffff);
    dst->word2 = (pair[1].high << 16) | (pair[1].low >> 16);
}

void fn_82AA0958(Instruction_82AA0958 *code, unsigned int size, Visitor_82AA0958 visit, void *context,
                 unsigned char visitControlFlow, unsigned char visitBody)
{
    /* Two 48-bit control-flow instructions share a single 96-bit slot. */
    if (visitControlFlow) {
        unsigned int offset;
        unsigned int limit = -1;
        for (offset = 0; offset < size && offset < limit; offset += 6) {
            unsigned int index = offset / 6;
            Instruction_82AA0958 *packed = &code[index / 2];
            ControlFlow_82AA0958 pair[2];
            ControlFlow_82AA0958 *cf = &pair[index & 1];
            Unpack(pair, packed);
            if (((1u << cf->opcode) & 0x607e) && limit == -1)
                limit = cf->address * 12;
            visit(cf, 0, 0, 0, index, context);
            Pack(packed, pair);
        }
    }

    /* Revisit out-of-order clauses until the body has been visited in address order. */
    if (visitBody) {
        unsigned int first = -1;
        unsigned int next; /* Set with first at the first execution clause. */
        int again;
        do {
            int index = -1;
            unsigned char *cursor;
            again = 0;
            for (cursor = (unsigned char *)code; cursor < (unsigned char *)code + size; cursor += 6) {
                ControlFlow_82AA0958 pair[2];
                ControlFlow_82AA0958 *cf;
                int slot = ++index / 2;
                if (slot == first)
                    break;
                {
                    Instruction_82AA0958 packed = code[slot];
                    pair[0].high = packed.word1 & 0xffff;
                    pair[1].low = (packed.word2 << 16) | (packed.word1 >> 16);
                    pair[1].high = packed.word2 >> 16;
                    pair[0].low = packed.word0;
                }
                cf = &pair[index & 1];
                if (cf->invalid)
                    fn_82A29A38();
                if ((1u << cf->opcode) & 0x607e) {
                    unsigned int address = cf->address;
                    unsigned int count, sequence, flags;
                    Instruction_82AA0958 *inst;
                    if (first == -1) {
                        first = address;
                        next = address;
                    }
                    count = cf->count;
                    sequence = cf->sequence;
                    flags = (cf->srcHigh << 4) | cf->srcLow;
                    inst = &code[address];
                    for (; count; count--, inst++, address++) {
                        unsigned int fetch = sequence & 1;
                        unsigned int flag = flags & 1;
                        flags >>= 1;
                        sequence >>= 2;
                        if (address == next) {
                            visit(inst, 1, fetch, flag, address, context);
                            next = address + 1;
                        } else if (address > next) {
                            again = 1;
                        }
                    }
                }
            }
        } while (again);
    }
}
