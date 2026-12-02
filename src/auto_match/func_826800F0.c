typedef struct {
    int format;
    unsigned int width;
    unsigned int height;
    unsigned int pitch;
    unsigned int reserved10;
    unsigned int reserved14;
    unsigned int mipmap_count;
} GImageHeader;

typedef struct {
    unsigned int rgb_bit_count;
    unsigned int r_bit_mask;
    unsigned int g_bit_mask;
    unsigned int b_bit_mask;
    unsigned int a_bit_mask;
    unsigned char has_alpha;
} DDSBitInfo;

static __forceinline unsigned int swap32(unsigned int v)
{
    return (v >> 24) | ((v >> 8) & 0x0000FF00u) | ((v << 8) & 0x00FF0000u) | (v << 24);
}

static __forceinline unsigned int read_u32_le(const unsigned char **pp)
{
    unsigned int v = *(const unsigned int *)(*pp);
    *pp += 4;
    return swap32(v);
}

unsigned char fn_826800F0(GImageHeader *info, const unsigned char *p, const unsigned char **out_data,
                          DDSBitInfo *bit_info)
{
    unsigned int flags;
    unsigned int val;

    flags = read_u32_le(&p);

    val = read_u32_le(&p);
    if (flags & 0x2u) {
        info->height = val;
    }

    val = read_u32_le(&p);
    if (flags & 0x4u) {
        info->width = val;
    }

    val = read_u32_le(&p);
    if (flags & 0x8u) {
        info->pitch = val;
    } else if (flags & 0x80000u) {
        info->pitch = (val / info->height) * 4u;
    }

    p += 4;
    val = read_u32_le(&p);
    if (flags & 0x20000u) {
        info->mipmap_count = val;
    }

    p += 11 * 4;

    if (flags & 0x1000u) {
        unsigned int pf_size;
        unsigned int pf_flags;
        unsigned int fourcc;

        pf_size = read_u32_le(&p);
        if (pf_size != 32u) {
            return 0;
        }

        pf_flags = read_u32_le(&p);
        fourcc = read_u32_le(&p);

        if (pf_flags & 0x4u) {
            if (fourcc == 0x35545844u) {
                info->format = 12u;
            } else if (fourcc == 0x33545844u) {
                info->format = 11u;
            } else if (fourcc == 0x31545844u) {
                info->format = 10u;
            }
            p += 20;
        } else if ((pf_flags & 0x40u) || (pf_flags & 0x2u)) {
            unsigned int bit_count = read_u32_le(&p);
            if (bit_info) {
                bit_info->rgb_bit_count = bit_count;
            }
            switch (bit_count) {
            case 8:
                if (pf_flags & 0x2u) {
                    info->format = 9;
                }
                break;
            case 24:
                info->format = 2;
                break;
            case 32:
                info->format = 1;
                break;
            }
            if (!(flags & 0x8u)) {
                info->pitch = (bit_count >> 3) * info->width;
            }

            val = read_u32_le(&p);
            if (bit_info) {
                bit_info->r_bit_mask = val;
            }
            val = read_u32_le(&p);
            if (bit_info) {
                bit_info->g_bit_mask = val;
            }
            val = read_u32_le(&p);
            if (bit_info) {
                bit_info->b_bit_mask = val;
            }
            val = read_u32_le(&p);
            if (bit_info && (pf_flags & 0x1u)) {
                bit_info->has_alpha = 1;
                bit_info->a_bit_mask = val;
            }
        }

        if (info->format == 0) {
            return 0;
        }
    } else {
        p += 32;
    }

    p += 20;
    if (out_data) {
        *out_data = p;
    }
    return 1;
}
