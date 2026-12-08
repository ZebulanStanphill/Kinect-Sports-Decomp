unsigned int fn_8277DB90(const unsigned int *counts)
{
    unsigned int total =
        ((counts[0x54 / 4] * 2 + counts[0x168 / 4] + counts[0x108 / 4] + counts[0x34 / 4]) * 2 +
         counts[0x188 / 4] * 3 + counts[0x80 / 4]) *
        4;
    total = (total + counts[0x1b8 / 4] + counts[0x1a8 / 4] + counts[0x198 / 4] + counts[0x178 / 4] +
             counts[0x44 / 4]) *
            8;
    total = (total + (counts[0x158 / 4] * 2 + counts[0xc0 / 4]) * 6 + counts[0x148 / 4]) * 32;
    total += (counts[0x64 / 4] * 8 + counts[0x138 / 4]) * 112;
    total += (counts[0x130 / 4] + counts[0x124 / 4]) * 3;
    total += counts[0x1bc / 4] + counts[0x1ac / 4] + counts[0x19c / 4] + counts[0x18c / 4] +
             counts[0x17c / 4] + counts[0x16c / 4] + counts[0x15c / 4] + counts[0x14c / 4] +
             counts[0x13c / 4] + counts[0x100 / 4] + counts[0x10c / 4] + counts[0xd4 / 4] + counts[0xb8 / 4] +
             counts[0xac / 4] + counts[0xc4 / 4] + counts[0xa0 / 4] + counts[0x94 / 4] + counts[0x84 / 4] +
             counts[0x78 / 4] + counts[0x68 / 4] + counts[0x58 / 4] + counts[0x48 / 4] + counts[0x20 / 4] +
             counts[0x38 / 4] + counts[0x14 / 4];
    return total * 4 + counts[0x2c / 4];
}
