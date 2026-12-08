typedef struct {
    int pad0;
    int pad4;
    unsigned int count;
    unsigned int sizes[3];
} Header_828767F0;

typedef struct {
    int pad0;
    int pad4;
    unsigned char *sections[3];
} Out_828767F0;

int fn_828767F0(Out_828767F0 *out, Header_828767F0 *hdr, unsigned int len)
{
    unsigned int *s0 = &hdr->sizes[0];
    unsigned int *s1 = &hdr->sizes[1];
    if (len < hdr->sizes[2] + *s1 + *s0 + sizeof(Header_828767F0)) {
        return 2;
    }
    if (hdr->count < 1) {
        return 2;
    }
    out->sections[0] = (unsigned char *)(hdr + 1);
    out->sections[1] = out->sections[0] + *s0;
    out->sections[2] = out->sections[1] + *s1;
    return 1;
}
