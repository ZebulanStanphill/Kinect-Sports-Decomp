extern const unsigned char lbl_821A7F10[];

typedef struct {
    unsigned int descriptor;
    unsigned int format;
    unsigned int size;
    unsigned int filter;
    unsigned int levels;
    unsigned int address;
} TextureState;

typedef struct {
    char pad[0xb0];
    TextureState textures[32];
    unsigned int availableMask[8];
    unsigned int available;
    int hasTextures;
    unsigned int writtenMask[8];
    unsigned int written;
    unsigned int sequenceCount;
    const unsigned int *sequence;
    unsigned int missing;
    unsigned int used;
    unsigned int textureRelative;
    unsigned int constantRelative;
    unsigned int unknownFormat;
    unsigned int hasSequence;
    unsigned int unused41c;
    unsigned int fetches;
    unsigned int activeFetches;
    unsigned int bytes;
    unsigned int activeBytes;
    unsigned int samples;
    unsigned int activeSamples;
    unsigned int other;
    unsigned int activeOther;
    unsigned int cost;
    unsigned int pad444;
    unsigned int mode;
    unsigned int activeTexture;
    unsigned int texture;
    unsigned int activeCycles;
    unsigned int cycles;
    int previousTexture;
    int interleaved;
    unsigned int activeVertex;
    unsigned int vertex;
    unsigned int activeVertexCycles;
    unsigned int vertexCycles;
} ShaderStats;

typedef union {
    unsigned int bits;
    unsigned short halves[2];
} InstructionWord;

int fn_82ABD078(unsigned int flags, unsigned int address, const InstructionWord *instruction,
                ShaderStats *stats)
{
    unsigned int word;
    int inGroup;
    unsigned int index;
    unsigned int position;
    const TextureState *texture;
    unsigned int weight;
    unsigned int mode;
    unsigned int other;

    if ((flags & 2) != 0) {
        if ((instruction[0].bits & 0x1f) == 0) {
            if ((flags & 0x10) == 0) {
                stats->mode = 2;
                if ((flags & 0x80) == 0) {
                    ++stats->activeSamples;
                    ++stats->activeTexture;
                    ++stats->activeCycles;
                    if ((stats->previousTexture != 0) && (stats->interleaved != 0)) {
                        ++stats->activeCycles;
                    }
                }

                ++stats->samples;
                ++stats->texture;
                ++stats->cycles;
                if ((stats->previousTexture != 0) && (stats->interleaved != 0)) {
                    ++stats->cycles;
                }
                stats->interleaved = 0;
                stats->previousTexture = 1;
            } else {
                flags &= 0x80;
                stats->interleaved = 0;
                stats->mode = 1;
                if (flags == 0) {
                    ++stats->activeVertex;
                    ++stats->activeVertexCycles;
                }
                ++stats->vertex;
                ++stats->vertexCycles;
                if (((instruction[1].bits & 0x3f0000) == 0) && (stats->sequenceCount != 0)) {
                    inGroup = 0;
                    position = 0;
                    for (index = 0; index < stats->sequenceCount; ++index) {
                        stats->hasSequence = 1;
                        word = stats->sequence[index];
                        mode = word >> 0x14 & 3;
                        if (mode == 1) {
                            inGroup = 1;
                            position = 0;
                        }
                        if ((word & 0xfff) == address) {
                            if ((!inGroup) || ((position & 3) == 0)) {
                                if (flags == 0) {
                                    ++stats->activeFetches;
                                }
                                ++stats->fetches;
                            }
                            break;
                        }
                        ++position;
                        if ((mode == 2) || (mode == 3)) {
                            inGroup = 0;
                        }
                    }
                } else {
                    if ((instruction[1].bits & 0x40000000) == 0) {
                        if (flags == 0) {
                            ++stats->activeFetches;
                        }
                        ++stats->fetches;
                    }
                    if (flags == 0) {
                        stats->activeBytes += lbl_821A7F10[instruction[1].halves[0] & 0x3f] >> 3;
                    }
                    stats->bytes += lbl_821A7F10[instruction[1].halves[0] & 0x3f] >> 3;
                }
            }
        } else {
            stats->mode = 2;
            if ((flags & 0x80) == 0) {
                ++stats->activeTexture;
                ++stats->activeCycles;
                if ((stats->previousTexture != 0) && (stats->interleaved != 0)) {
                    ++stats->activeCycles;
                }
            }
            ++stats->texture;
            ++stats->cycles;
            if ((stats->previousTexture != 0) && (stats->interleaved != 0)) {
                ++stats->activeCycles;
            }
            stats->previousTexture = 1;
            stats->interleaved = 0;
            weight = 1;
            texture = &stats->textures[instruction[0].bits >> 20 & 31];
            index = texture->format & 0x3f;
            if (stats->hasTextures != 0) {
                switch (index) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 0xb:
                case 0xc:
                case 0xd:
                case 0xe:
                case 0xf:
                case 0x10:
                case 0x11:
                case 0x12:
                case 0x13:
                case 0x14:
                case 0x16:
                case 0x17:
                case 0x18:
                case 0x19:
                case 0x1b:
                case 0x1e:
                case 0x1f:
                case 0x21:
                case 0x24:
                case 0x27:
                case 0x28:
                case 0x29:
                case 0x2a:
                case 0x2b:
                case 0x2c:
                case 0x2d:
                case 0x2e:
                case 0x2f:
                case 0x30:
                case 0x31:
                case 0x3a:
                case 0x3b:
                case 0x3c:
                case 0x3d:
                case 0x3e:
                case 0x3f:
                    weight = 1;
                    break;
                case 0x15:
                case 0x1a:
                case 0x1c:
                case 0x20:
                case 0x22:
                case 0x25:
                case 0x32:
                case 0x33:
                case 0x34:
                case 0x35:
                case 0x36:
                case 0x37:
                case 0x38:
                    weight = 2;
                    break;
                case 0x39:
                    weight = 3;
                    break;
                case 0x1d:
                case 0x23:
                case 0x26:
                    weight = 4;
                    break;
                }
                word = instruction[1].bits;
                mode = word >> 0xe & 3;
                if (mode == 3) {
                    mode = texture->filter >> 0x15 & 3;
                }
                other = word >> 0xc & 3;
                if (other == 3) {
                    other = texture->filter >> 0x15 & 3;
                }
                if (((mode == other) && (mode == 0)) && (index == 0x26)) {
                    weight = 2;
                }
                index = word >> 0x12 & 7;
                if (index == 7) {
                    index = texture->filter >> 0x19 & 7;
                }
                if (index != 0) {
                    weight = ((1u << (index - 1)) >> 1) * weight;
                }
                index = word >> 0x10 & 3;
                if (index == 3) {
                    index = texture->filter >> 0x17 & 3;
                }
                if ((index == 1) && (((texture->levels >> 4 ^ texture->levels) & 0x3c) != 0)) {
                    weight <<= 1;
                }
            } else {
                stats->unknownFormat = 1;
            }
            if ((flags & 0x80) == 0) {
                stats->activeSamples += weight;
            }
            stats->samples += weight;
        }
        goto checkLimit;
    }
    if ((flags & 4) != 0) {
        stats->interleaved = 0;
        stats->mode = 0;
        if ((flags & 0x80) == 0) {
            ++stats->activeOther;
        }
        ++stats->other;
        goto checkLimit;
    }
    if ((flags & 1) == 0)
        goto checkLimit;
    if ((instruction[1].bits & 0xf000) == 0xc000) {
        stats->mode = 0;
    }
    if (stats->mode == 1) {
        ++stats->activeVertexCycles;
        ++stats->vertexCycles;
    } else if (stats->mode == 2) {
        stats->interleaved = 1;
    }
    index = instruction[1].bits >> 0xc & 0xf;
    if (index == 3 || index == 4 || index == 9 || index == 11 || index == 13 || index == 14) {
        if ((index == 9 || index == 11) && ((instruction[0].bits & 0x2000) || (instruction[0].bits & 0x4000)))
            weight = stats->cost + 1;
        else {
            if ((1u << (instruction[1].bits >> 2 & 0x1f) &
                 stats->availableMask[instruction[1].bits >> 7 & 7]) == 0) {
                stats->missing = 1;
            }
            if ((1u << (instruction[1].bits >> 2 & 0x1f) &
                 stats->writtenMask[instruction[1].bits >> 7 & 7]) != 0) {
                stats->used = 1;
            }
            weight = stats->cost + 2;
        }
    } else {
        if ((index == 7) || (index == 8)) {
            if ((1u << (instruction[0].halves[0] & 0x1f) & stats->available) == 0) {
                stats->missing = 1;
            }
            if ((1u << (instruction[0].halves[0] & 0x1f) & stats->written) != 0) {
                stats->used = 1;
            }
        }

        weight = stats->cost + 1;
    }
    stats->cost = weight;
    index = instruction[1].bits >> 0xc & 0xf;
    if ((((index == 9) || (index == 0xb)) && ((instruction[0].bits & 0x2000) == 0)) &&
        ((instruction[0].bits & 0x4000) != 0)) {
        stats->textureRelative = 1;
    }
    if (((instruction[1].bits & 0xf000) == 0x8000) && ((instruction[0].bits & 0x200000) != 0)) {
        stats->constantRelative = 1;
    }
checkLimit:
    return stats->cost > 100000 ? -1000 : 0;
}
