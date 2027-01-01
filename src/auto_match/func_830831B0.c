void __dcbt(int, const void *);

typedef union SortKey_830831B0 {
    unsigned __int64 value;
    unsigned char bytes[8];
} SortKey_830831B0;

/* The caller rounds count to four entries. Count all four key bytes together,
   then scatter from the least significant byte to the most significant. */
void fn_830831B0(SortKey_830831B0 *data, int count, SortKey_830831B0 *buffer)
{
    int i;
    int c0[256], c1[256], c2[256], c3[256];
    SortKey_830831B0 *p0[256], *p1[256], *p2[256], *p3[256];
    for (i = 0; i < 256; i += 4) {
        c0[i] = 0;
        c0[i + 1] = 0;
        c0[i + 2] = 0;
        c0[i + 3] = 0;
    }
    for (i = 0; i < 256; i += 4) {
        c1[i] = 0;
        c1[i + 1] = 0;
        c1[i + 2] = 0;
        c1[i + 3] = 0;
    }
    for (i = 0; i < 256; i += 4) {
        c2[i] = 0;
        c2[i + 1] = 0;
        c2[i + 2] = 0;
        c2[i + 3] = 0;
    }
    for (i = 0; i < 256; i += 4) {
        c3[i] = 0;
        c3[i + 1] = 0;
        c3[i + 2] = 0;
        c3[i + 3] = 0;
    }
    for (i = 0; i < count; i += 4) {
        ++c0[data[i].bytes[3]];
        ++c1[data[i].bytes[2]];
        ++c2[data[i].bytes[1]];
        ++c3[data[i].bytes[0]];
        __dcbt(0, data + i + 128);
        ++c0[data[i + 1].bytes[3]];
        ++c1[data[i + 1].bytes[2]];
        ++c2[data[i + 1].bytes[1]];
        ++c3[data[i + 1].bytes[0]];
        __dcbt((int)((unsigned)buffer - (unsigned)data), data + i + 128);
        ++c0[data[i + 2].bytes[3]];
        ++c1[data[i + 2].bytes[2]];
        ++c2[data[i + 2].bytes[1]];
        ++c3[data[i + 2].bytes[0]];
        ++c0[data[i + 3].bytes[3]];
        ++c1[data[i + 3].bytes[2]];
        ++c2[data[i + 3].bytes[1]];
        ++c3[data[i + 3].bytes[0]];
    }
    p0[0] = buffer;
    p1[0] = data;
    p2[0] = buffer;
    p3[0] = data;
    for (i = 1; i < 256; ++i) {
        p0[i] = p0[i - 1] + c0[i - 1];
        p1[i] = p1[i - 1] + c1[i - 1];
        p2[i] = p2[i - 1] + c2[i - 1];
        p3[i] = p3[i - 1] + c3[i - 1];
    }
    for (i = 0; i < count; i += 4) {
        SortKey_830831B0 v3 = data[i + 3];
        SortKey_830831B0 v0 = data[i];
        SortKey_830831B0 v1 = data[i + 1];
        SortKey_830831B0 v2 = data[i + 2];
        unsigned idx0 = data[i].bytes[3];
        unsigned idx1 = data[i + 1].bytes[3];
        unsigned idx2 = data[i + 2].bytes[3];
        unsigned idx3 = data[i + 3].bytes[3];
        *p0[idx0]++ = v0;
        *p0[idx1]++ = v1;
        *p0[idx2]++ = v2;
        *p0[idx3]++ = v3;
    }
    for (i = 0; i < count; i += 4) {
        SortKey_830831B0 v3 = buffer[i + 3];
        SortKey_830831B0 v0 = buffer[i];
        SortKey_830831B0 v1 = buffer[i + 1];
        SortKey_830831B0 v2 = buffer[i + 2];
        unsigned idx0 = buffer[i].bytes[2];
        unsigned idx1 = buffer[i + 1].bytes[2];
        unsigned idx2 = buffer[i + 2].bytes[2];
        unsigned idx3 = buffer[i + 3].bytes[2];
        *p1[idx0]++ = v0;
        *p1[idx1]++ = v1;
        *p1[idx2]++ = v2;
        *p1[idx3]++ = v3;
    }
    for (i = 0; i < count; i += 4) {
        SortKey_830831B0 v3 = data[i + 3];
        SortKey_830831B0 v0 = data[i];
        SortKey_830831B0 v1 = data[i + 1];
        SortKey_830831B0 v2 = data[i + 2];
        unsigned idx0 = data[i].bytes[1];
        unsigned idx1 = data[i + 1].bytes[1];
        unsigned idx2 = data[i + 2].bytes[1];
        unsigned idx3 = data[i + 3].bytes[1];
        *p2[idx0]++ = v0;
        *p2[idx1]++ = v1;
        *p2[idx2]++ = v2;
        *p2[idx3]++ = v3;
    }
    for (i = 0; i < count; i += 4) {
        SortKey_830831B0 v3 = buffer[i + 3];
        SortKey_830831B0 v0 = buffer[i];
        SortKey_830831B0 v1 = buffer[i + 1];
        SortKey_830831B0 v2 = buffer[i + 2];
        unsigned idx0 = buffer[i].bytes[0];
        unsigned idx1 = buffer[i + 1].bytes[0];
        unsigned idx2 = buffer[i + 2].bytes[0];
        unsigned idx3 = buffer[i + 3].bytes[0];
        *p3[idx0]++ = v0;
        *p3[idx1]++ = v1;
        *p3[idx2]++ = v2;
        *p3[idx3]++ = v3;
    }
}
