
typedef struct Header_828239D0 {
    int count;        /* 0x00 */
    unsigned int pos; /* 0x04 */
    int newSize;      /* 0x08 */
} Header_828239D0;

typedef struct State_828239D0 {
    Header_828239D0 *header;      /* 0x00 */
    int pad4;                     /* 0x04 */
    const unsigned char *oldData; /* 0x08 */
    int oldSize;                  /* 0x0c */
    const unsigned char *newData; /* 0x10 */
    unsigned char *outBuf;        /* 0x14 */
    unsigned int capacity;        /* 0x18 */
    int start;                    /* 0x1c */
    int minPos;                   /* 0x20 */
} State_828239D0;

extern int fn_82823728(unsigned char *records, State_828239D0 *state, unsigned int len, unsigned int *size);
extern int fn_82823848(unsigned char *records, State_828239D0 *state, int type, int len, unsigned int *size);
extern int fn_82825030(int *suffixes, const unsigned char *oldData, int oldSize, const unsigned char *newData,
                       int newSize, int start, int end, int minPos, int *position);
extern void fn_82825230(int value, unsigned char *out);

int fn_828239D0(State_828239D0 *state, int *suffixes, unsigned char *buf, unsigned int *size)
{
    int scan = 0;
    int len;
    int pos;
    int lastscan;
    int lastpos;
    int lastoffset;
    int oldscore;
    int scsc;
    int s, Sf, lenf, Sb, lenb;
    int overlap, Ss, lens;
    int i;
    unsigned int origSize;
    unsigned char *records;
    unsigned char identical;
    int rc;

    pos = 0;
    origSize = *size;
    state->header->count = 0;
    records = buf + *size;
    len = 0;
    lastscan = 0;
    lastpos = 0;
    lastoffset = 0;

    while (scan < state->header->newSize) {
        oldscore = 0;
        for (scsc = scan += len; scan < state->header->newSize; scan++) {
            len = fn_82825030(suffixes, state->oldData, state->oldSize, state->newData + scan,
                              state->header->newSize - scan, 0, state->oldSize, state->minPos, &pos);

            for (; scsc < scan + len; scsc++) {
                if ((scsc + lastoffset < state->oldSize) &&
                    (state->oldData[scsc + lastoffset] == state->newData[scsc])) {
                    oldscore++;
                }
            }

            if (((len == oldscore) && (len != 0)) || (len > oldscore + 8)) {
                break;
            }

            if ((scan + lastoffset < state->oldSize) &&
                (state->oldData[scan + lastoffset] == state->newData[scan])) {
                oldscore--;
            }
        }

        if ((len != oldscore) || (scan == state->header->newSize)) {
            s = 0;
            Sf = 0;
            lenf = 0;
            for (i = 0; (lastscan + i < scan) && (lastpos + i < state->oldSize);) {
                if (state->oldData[lastpos + i] == state->newData[lastscan + i]) {
                    s++;
                }
                i++;
                if (s * 2 - i > Sf * 2 - lenf) {
                    Sf = s;
                    lenf = i;
                }
            }

            lenb = 0;
            if (scan < state->header->newSize) {
                s = 0;
                Sb = 0;
                for (i = 1; (scan >= lastscan + i) && (pos >= i); i++) {
                    if (state->oldData[pos - i] == state->newData[scan - i]) {
                        s++;
                    }
                    if (s * 2 - i > Sb * 2 - lenb) {
                        Sb = s;
                        lenb = i;
                    }
                }
            }

            if (lastscan + lenf > scan - lenb) {
                overlap = (lastscan + lenf) - (scan - lenb);
                s = 0;
                Ss = 0;
                lens = 0;
                for (i = 0; i < overlap; i++) {
                    if (state->newData[lastscan + lenf - overlap + i] ==
                        state->oldData[lastpos + lenf - overlap + i]) {
                        s++;
                    }
                    if (state->oldData[pos - lenb + i] == state->newData[scan - lenb + i]) {
                        s--;
                    }
                    if (s > Ss) {
                        Ss = s;
                        lens = i + 1;
                    }
                }
                lenf += lens - overlap;
                lenb -= lens;
            }

            {
                int runSame = 0;
                int runTotal = 0;
                for (i = 0; i < lenf; i++) {
                    unsigned char oldByte = state->oldData[lastpos + i];
                    unsigned char newByte = state->newData[lastscan + i];
                    if ((unsigned char)(newByte - oldByte) == 0) {
                        if (runSame == 0 && runTotal > 0) {
                            if (fn_82823848(records, state, 1, runTotal, size) != 0) {
                                {
                                    rc = 2;
                                    goto done;
                                }
                            }
                            runTotal = 0;
                        }
                        runSame++;
                        state->outBuf[state->header->pos + runTotal] = oldByte;
                    } else {
                        if (runSame > 0) {
                            if (runSame > 5u) {
                                if (fn_82823848(records, state, 0, runSame, size) != 0) {
                                    {
                                        rc = 2;
                                        goto done;
                                    }
                                }
                                runTotal = 0;
                            }
                            runSame = 0;
                        }
                        state->outBuf[state->header->pos + runTotal] = newByte;
                    }
                    runTotal++;
                }
                if (runSame > 5u) {
                    if (fn_82823848(records, state, 0, runSame, size) != 0) {
                        {
                            rc = 2;
                            goto done;
                        }
                    }
                } else if (runTotal > 0) {
                    if (fn_82823848(records, state, 1, runTotal, size) != 0) {
                        {
                            rc = 2;
                            goto done;
                        }
                    }
                }
            }

            {
                int extraLen = (scan - lenb) - (lastscan + lenf);
                for (i = 0; i < extraLen; i++) {
                    state->outBuf[state->header->pos + i] = state->newData[lastscan + lenf + i];
                }
                if (extraLen > 0) {
                    if (fn_82823848(records, state, 2, extraLen, size) != 0) {
                        {
                            rc = 2;
                            goto done;
                        }
                    }
                }
            }

            {
                int seekLen = (pos - lenb) - (lastpos + lenf);
                if (seekLen != 0) {
                    if (fn_82823848(records, state, 3, seekLen, size) != 0) {
                        {
                            rc = 2;
                            goto done;
                        }
                    }
                }
            }

            lastscan = scan - lenb;
            lastpos = pos - lenb;
            lastoffset = pos - scan;
        }
    }

    if (fn_82823728(records, state, 0, size) != 0) {
        {
            rc = 2;
            goto done;
        }
    }

    identical = 1;
    for (i = 0; i < state->header->count; i++) {
        if (records[i * 5] == 2 || records[i * 5] == 1) {
            identical = 0;
        }
        fn_82825230(*(int *)(records + i * 5 + 1), records + i * 5 + 1);
    }
    if (identical) {
        *size = origSize;
        rc = 1;
    } else {
        rc = 0;
    }
done:
    return rc;
}
