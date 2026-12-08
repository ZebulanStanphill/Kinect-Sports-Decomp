struct Reference_82695DA0 {
    unsigned int simpleCount;
    unsigned int reserved;
    unsigned int packedCount;
};

struct Pair_82695DA0 {
    Reference_82695DA0 *object;
    Reference_82695DA0 *context;
    unsigned char flags;
};

struct EmbeddedObject_82695DA0;
struct EmbeddedVtable_82695DA0 {
    void *reserved[2];
    int (*getType)(EmbeddedObject_82695DA0 *);
    void *methods[9];
    Pair_82695DA0 *(*getPair)(Pair_82695DA0 *, EmbeddedObject_82695DA0 *);
};

struct EmbeddedObject_82695DA0 {
    EmbeddedVtable_82695DA0 *vtable;
};

struct ValueStorage_82695DA0 {
    unsigned char type;
    union {
        bool boolean;
        Reference_82695DA0 *reference;
        Pair_82695DA0 pair;
        struct {
            unsigned int padding;
            unsigned int word;
        } integer;
    } payload;
};

struct ValueCopy_82695DA0 {
    union {
        ValueStorage_82695DA0 data;
        struct {
            unsigned char type;
            unsigned char padding[3];
            unsigned int reserved;
            double number;
        } numeric;
    };
};

extern "C" void fn_826824B0(Reference_82695DA0 *object);
extern "C" void fn_826C3378(Pair_82695DA0 *destination, Reference_82695DA0 *context, bool borrowed);

static __forceinline void CopyPair(Pair_82695DA0 &destination, const Pair_82695DA0 &source)
{
    destination.flags = 0;
    Reference_82695DA0 *object = source.object;
    destination.object = object;
    if (object != 0) {
        object->packedCount = (object->packedCount + 1) & 0x8fffffff;
    }
    destination.context = 0;
    if (source.context != 0) {
        fn_826C3378(&destination, source.context, (source.flags & 1) != 0);
    }
}

extern "C" ValueCopy_82695DA0 *fn_82695DA0(ValueCopy_82695DA0 *destination, const ValueCopy_82695DA0 *source)
{
    destination->data.type = source->data.type;
    Reference_82695DA0 *reference;
    unsigned int count;
    switch (source->data.type) {
    case 2:
        destination->data.payload.boolean = source->data.payload.boolean;
        break;
    case 5:
    case 11: {
        reference = source->data.payload.reference;
        destination->data.payload.reference = reference;
        count = reference->packedCount + 1;
        goto store_count;
    }
    case 3:
        destination->numeric.number = source->numeric.number;
        break;
    case 4:
        destination->data.payload.integer.word = source->data.payload.integer.word;
        break;
    case 6: {
        Reference_82695DA0 *object = source->data.payload.reference;
        if (object == 0) {
            destination->data.payload.reference = 0;
            break;
        }
        EmbeddedObject_82695DA0 *embedded = reinterpret_cast<EmbeddedObject_82695DA0 *>(
            reinterpret_cast<char *>(object) + 16);
        if (embedded->vtable->getType(embedded) == 23) {
            destination->data.type = 8;
            Pair_82695DA0 temporary;
            embedded = reinterpret_cast<EmbeddedObject_82695DA0 *>(
                reinterpret_cast<char *>(source->data.payload.reference) + 16);
            Pair_82695DA0 *pair = embedded->vtable->getPair(&temporary, embedded);
            CopyPair(destination->data.payload.pair, *pair);
            if (!(temporary.flags & 2) && temporary.object != 0) {
                fn_826824B0(temporary.object);
            }
            temporary.object = 0;
            if (!(temporary.flags & 1) && temporary.context != 0) {
                fn_826824B0(temporary.context);
            }
            break;
        }
    }
        goto packed_reference;
    case 7: {
        Reference_82695DA0 *object = source->data.payload.reference;
        destination->data.payload.reference = object;
        if (object != 0) {
            ++object->simpleCount;
        }
        break;
    }
    case 8:
    case 12:
        CopyPair(destination->data.payload.pair, source->data.payload.pair);
        break;
    case 9:
    packed_reference:
        reference = source->data.payload.reference;
        destination->data.payload.reference = reference;
        count = (reference->packedCount + 1) & 0x8fffffff;
    store_count:
        reference->packedCount = count;
        break;
    }
    return destination;
}
