extern "C" {
#include "libc/string.h"
}

/* Compares the value in slot aIndex of a with the value in slot bIndex of b: both must have the
   same type; small values compare in place, blobs by their bytes and objects through their
   virtual Equals once their kinds agree. */
struct ComparableRecordValue {
    virtual void reserved0();
    virtual void reserved4();
    virtual unsigned int getKind();
    virtual void reservedC();
    virtual bool equals(ComparableRecordValue *other);
};

union RecordValueSlot {
    unsigned char byteValue;
    int intValue;
    float floatValue;
    unsigned char *blob;
    ComparableRecordValue *object;
};

struct SingleValueRecord_82899280 {
    void *vtable;
    int type;
    RecordValueSlot slots[1];
    unsigned int size;
};

struct IndexedValueRecord_82899280 {
    void *vtable;
    int type;
    RecordValueSlot slots[4];
    unsigned int size;

    bool equalsValue(unsigned int aIndex, const SingleValueRecord_82899280 *b, unsigned int bIndex) const;
};

bool IndexedValueRecord_82899280::equalsValue(unsigned int aIndex, const SingleValueRecord_82899280 *b,
                                              unsigned int bIndex) const
{
    const IndexedValueRecord_82899280 *a = this;
    int type = a->type;

    if (type == b->type) {
        switch (type) {
        case 0:
        case 1:
        case 2:
            return a->slots[aIndex].byteValue == b->slots[bIndex].byteValue;
        case 3:
        case 4:
        case 6:
            return a->slots[aIndex].intValue == b->slots[bIndex].intValue;
        case 5:
            return a->slots[aIndex].floatValue == b->slots[bIndex].floatValue;
        case 7: {
            unsigned int size = a->size;

            if (size == b->size) {
                const unsigned char *left;
                const unsigned char *right;

                if (size <= 4) {
                    return a->slots[aIndex].intValue == b->slots[bIndex].intValue;
                }
                right = b->size <= 4 ? &b->slots[bIndex].byteValue : b->slots[bIndex].blob;
                left = a->slots[aIndex].blob;
                return memcmp(left, right, size) == 0;
            }
            break;
        }
        case 8: {
            ComparableRecordValue *left = a->slots[aIndex].object;
            ComparableRecordValue *right = b->slots[bIndex].object;

            if (left == 0) {
                if (right == 0) {
                    return 1;
                }
            } else if (right != 0) {
                unsigned int kind = right->getKind();

                if (left->getKind() == kind) {
                    return left->equals(right);
                }
            }
            break;
        }
        }
    }
    return 0;
}
