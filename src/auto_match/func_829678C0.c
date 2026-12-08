typedef struct Node_829678C0 {
    char pad0[0x20];
    double value;
    char pad28[0x14];
    unsigned int flags;
} Node_829678C0;

typedef struct Compiler_829678C0 {
    char pad0[0x14];
    Node_829678C0 **nodes;
    char pad18[0x54];
    unsigned int options;
} Compiler_829678C0;

extern int fn_82967558(Compiler_829678C0 *self, int set, unsigned int component);
extern int fn_829675E8(Compiler_829678C0 *self, int *registers, int set, unsigned int component, int node, int negate);

static double GetValue_829678C0(Compiler_829678C0 *self, int node)
{
    Node_829678C0 *n = self->nodes[node];

    if (n->flags & 0x80000)
        return -n->value;
    return n->value;
}

int fn_829678C0(Compiler_829678C0 *self, int *registers, int *components, unsigned int *masks)
{
    unsigned int count;
    unsigned int i;
    unsigned int c;
    unsigned int unmasked;
    unsigned int used;
    int bits;
    int set;
    int scale;
    int noNegate;
    int *current;
    unsigned int node;
    unsigned int swizzle[4];

    count = 0;
    for (i = 0; i < 4; i++) {
        if (components[i] == -1)
            break;
        count++;
    }
    if (count == 0)
        return 0;

    unmasked = 0;
    if ((self->options & 0x20000000) == 0 && (self->options & 0x10000000) == 0) {
        for (i = 0; i < count; i++)
            masks[i] = 0;
    } else {
        for (i = 1; i < count; i++) {
            if (GetValue_829678C0(self, components[0]) != GetValue_829678C0(self, components[i]))
                break;
        }
        if (i == count) {
            count = 1;
            masks[0] = 0;
        }
        for (i = 0; i < count; i++)
            unmasked += masks[i] == 0;
        if ((self->options & 0x10000000) != 0 && unmasked != 0) {
            if (unmasked > 1)
                return 0x80004005;
            for (i = 0; i < count; i++) {
                if (masks[i] & 8)
                    return 0x80004005;
                if (masks[i] == 0)
                    masks[i] = 8;
            }
            unmasked = 0;
        }
        used = 0;
        for (i = 0; i < count; i++) {
            if (masks[i] & used)
                return 0x80004005;
            used |= masks[i];
        }
        bits = 0;
        for (c = 0; c < 4; c++) {
            if ((1 << c) & used)
                bits++;
        }
        if (bits + unmasked > 4)
            return 0x80004005;
    }

    noNegate = (int)(self->options << 5) >> 31;
    for (set = 0, current = registers;; set++, current += 4) {
        for (scale = 1; scale >= -1; scale -= 2) {
            if (noNegate != 0 && scale != 1)
                continue;

            for (c = 0; c < 4; c++)
                swizzle[c] = -1;

            for (i = 0; i < count; i++) {
                for (c = 0; c < 4; c++) {
                    if (masks[i] & (1 << c)) {
                        if (current[c] == -1)
                            swizzle[c] = components[i];
                        else if (self->nodes[current[c]]->value != self->nodes[components[i]]->value * scale)
                            break;
                    }
                }
                if (c < 4)
                    break;
            }
            if (i < count)
                continue;

            for (i = 0; i < count; i++) {
                if (masks[i] != 0)
                    continue;
                for (c = 0; c < 4; c++) {
                    if (current[c] != -1 &&
                        self->nodes[current[c]]->value == self->nodes[components[i]]->value * scale)
                        break;
                    if (swizzle[c] != -1 &&
                        GetValue_829678C0(self, swizzle[c]) == GetValue_829678C0(self, components[i]))
                        break;
                }
                if (c < 4)
                    continue;
                for (c = 0; c < 4; c++) {
                    if (current[c] == -1 && swizzle[c] == -1) {
                        swizzle[c] = components[i];
                        break;
                    }
                }
                if (c == 4)
                    break;
            }
            if (i >= count)
                goto found;
        }
    }

found:
    for (c = 0; c < 4; c++) {
        node = swizzle[c];
        if (scale < 0) {
            if (current[c] == node)
                components[c] = node;
            else if (current[c] != -1)
                components[c] = fn_82967558(self, set, c);
            else
                components[c] = fn_829675E8(self, registers, set, c, node, 1);
        } else {
            if (current[c] == node)
                components[c] = node;
            else if (current[c] != -1)
                components[c] = current[c];
            else
                components[c] = fn_829675E8(self, registers, set, c, node, 0);
        }
    }
    return 0;
}
