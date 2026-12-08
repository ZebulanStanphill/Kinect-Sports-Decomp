struct Group_82959138 {
    unsigned int tag;
    unsigned int pad4;
    unsigned int pad8;
    unsigned int count;
    unsigned int *items;
};

struct Node_82959138 {
    unsigned int tag;
    unsigned int count;
    unsigned int *operands;
};

struct Slot_82959138 {
    unsigned int pad0;
    unsigned int flags;
};

struct Entry_82959138 {
    unsigned int bits;
    unsigned int link;
    unsigned int value8;
    unsigned int valueC;
    unsigned int value10;
    unsigned int value14;
    unsigned int value18;
    char pad1C[0x38 - 0x1c];
    int origin;
    unsigned int flags;
    char pad40[0x48 - 0x40];
    unsigned int value48;
    unsigned int pad4C;
    unsigned int order;
    unsigned int first;
    unsigned int last;
    char pad5C[0x68 - 0x5c];
    unsigned int value68;
};

struct Owner_829576E0 {
    char pad0[0x10];
    Slot_82959138 **slots;
    Entry_82959138 **entries;
    Node_82959138 **nodes;
    char pad1C[0x6c - 0x1c];
    unsigned int options;
    char pad70[0x88 - 0x70];
    unsigned int link;
    char pad8C[0x104 - 0x8c];
    Group_82959138 *current;
    char pad108[0x160 - 0x108];
    unsigned int pending;

    int Contains(unsigned int index);
};

extern "C" int fn_829640A0(Entry_82959138 *dst, Entry_82959138 *src);

extern "C" unsigned int fn_82959138(Owner_829576E0 *self, unsigned int kind, unsigned int mask,
                                    unsigned int *indices, unsigned int value,
                                    Group_82959138 *group, int force)
{
    unsigned int saved8[4];
    unsigned int savedC[4];
    unsigned int saved10[4];
    unsigned int saved14[4];
    unsigned int saved18[4];
    unsigned int savedFlags[4];
    unsigned int saved48[4];
    unsigned int saved68[4];
    Entry_82959138 **entries;
    Group_82959138 *current;
    unsigned int *items;
    unsigned int count;
    unsigned int first;
    unsigned int last;
    unsigned int order;
    unsigned int i;
    int special;

    if (group == 0) {
        group = self->current;
    }
    items = group->items;
    entries = self->entries;
    if (entries[items[0]]->link != self->link) {
        return 1;
    }
    current = self->current;
    special = 0;
    if (current->count != (current->tag & 0xfffff)) {
        return 1;
    }
    for (i = 0; i < self->current->count; i++) {
        Entry_82959138 *src = entries[indices[i]];
        Slot_82959138 *slot = self->slots[src->link];

        if ((self->options & 0x2000) != 0 && (src->flags & 0x200) != 0 && kind == 0x80000) {
            special = 1;
        }
        if ((src->flags & 0x1f0000) != 0 && (src->flags & ~mask & 0x1f0000) != 0) {
            if (kind != 0x80000) {
                return 1;
            }
            special = 1;
        }
        if ((entries[items[i]]->flags & 0xfe00) != 0) {
            return 1;
        }
        if ((self->options & 0x4000000) != 0 && (slot->flags & 0x200) != 0) {
            if ((self->current->tag & 0xfff00000) != 0x10100000) {
                return 1;
            }
            special = 1;
        }
    }

    count = group->count;
    for (i = 0; i < count; i++) {
        Entry_82959138 *dst = self->entries[group->items[i]];
        Entry_82959138 *src = self->entries[indices[i]];

        saved8[i] = dst->value8;
        savedC[i] = dst->valueC;
        saved10[i] = dst->value10;
        saved14[i] = dst->value14;
        saved18[i] = dst->value18;
        savedFlags[i] = dst->flags;
        saved48[i] = dst->value48;
        saved68[i] = dst->value68;
        if (!special) {
            dst->link = src->link;
            dst->value8 = src->value8;
            dst->valueC = src->valueC;
            dst->value10 = src->value10;
            dst->value14 = src->value14;
            dst->value18 = src->value18;
            dst->value48 = src->value48;
            dst->value68 = src->value68;
            dst->flags = (src->flags ^ value) | (src->flags & ~value) | dst->flags;
        } else {
            dst->flags = (dst->flags ^ value) | (~value & dst->flags);
        }
        count = group->count;
    }

    for (i = 0; i < count; i++) {
        if (self->Contains(group->items[i]) == 1) {
            goto restore;
        }
    }

    first = 0xffffffff;
    last = 0;
    order = 0xffffffff;
    for (i = 0; i < count; i++) {
        Entry_82959138 *dst = self->entries[group->items[i]];
        Entry_82959138 *src = self->entries[indices[i]];
        unsigned int dstOrder;

        if (dst->first < first) {
            first = dst->first;
        }
        if (dst->last > last) {
            last = dst->last;
        }
        if (self->link == src->link && src->value8 == saved8[i] && savedC[i] == src->valueC &&
            saved10[i] == src->value10) {
            dstOrder = dst->order;
        } else {
            dstOrder = src->order;
        }
        if (dstOrder < order) {
            order = dstOrder;
        }
    }
    if (!force && order < last && (self->options & 4) == 0) {
        goto restore;
    }
    if (!special) {
        for (; first <= last; first++) {
            Node_82959138 *node = self->nodes[first];
            unsigned int tag = node->tag;
            unsigned int width;
            unsigned int *operand;
            unsigned int *end;
            int touched;

            if (tag == 0) {
                continue;
            }
            width = tag & 0xfffff;
            operand = node->operands;
            end = operand + node->count;
            touched = 0;
            for (; operand < end; operand += width) {
                unsigned int matches = 0;
                unsigned int j;

                for (j = 0; j < width; j++) {
                    unsigned int k;

                    for (k = 0; k < count; k++) {
                        if (group->items[k] == operand[j]) {
                            matches++;
                            break;
                        }
                    }
                }
                if (matches != 0) {
                    unsigned int op;

                    if (matches != width) {
                        goto restore;
                    }
                    op = tag & 0xfff00000;
                    if (op == 0x70500000 || op == 0x70600000 || op == 0x70700000) {
                        goto restore;
                    }
                    touched = 1;
                }
            }
            if (touched) {
                unsigned int op = tag & 0xfff00000;

                if ((tag & 0xf0000000) == 0x60000000 || op == 0x10d00000 || op == 0x10e00000 ||
                    op == 0x11000000) {
                    if ((self->options & 0x80) == 0) {
                        goto restore;
                    }
                }
            }
        }

        if (self->pending != 0) {
            self->pending = 2;
            goto restore;
        }

        for (i = 0; i < count; i++) {
            unsigned int index = indices[i];
            Entry_82959138 *dst = self->entries[group->items[i]];
            Entry_82959138 *src = self->entries[index];

            if (src->origin == -1) {
                dst->origin = index;
            } else {
                dst->origin = src->origin;
            }
            dst->bits = src->bits;
            if (value == 0x80000 && (dst->bits & 4) != 0) {
                dst->bits = (dst->bits & ~0xc) | 8;
            }
            if (value == 0x100000) {
                dst->bits |= 4;
            }
            fn_829640A0(dst, src);
            count = group->count;
        }
        self->current->tag = 0;
    } else {
        self->current->tag = (self->current->tag & 0xfffff) | 0x10000000;
    }
    return 0;

restore:
    for (i = 0; i < group->count; i++) {
        Entry_82959138 *dst = self->entries[group->items[i]];

        dst->link = self->link;
        dst->value8 = saved8[i];
        dst->valueC = savedC[i];
        dst->value10 = saved10[i];
        dst->value14 = saved14[i];
        dst->value18 = saved18[i];
        dst->flags = savedFlags[i];
        dst->value48 = saved48[i];
        dst->value68 = saved68[i];
    }
    return 1;
}
