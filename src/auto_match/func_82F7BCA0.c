typedef struct IoInfo_82F7BCA0 {
    void *osfhnd;
    char osfile;
    char pipech;
    unsigned char pad06[2];
    int lockinitflag;
    unsigned char lock[0x1c];
    char textmode : 7;
    char unicode : 1;
    char pipech2[2];
    unsigned char pad2b[5];
    __int64 startpos;
    int utf8translations;
    unsigned char pad3c[0xc];
} IoInfo_82F7BCA0;

extern unsigned long *fn_82F68278(void);
extern int *_errno(void);
extern void _invalid_parameter_noinfo(void);
extern void *malloc(unsigned int size);
extern void free(void *ptr);
extern __int64 fn_82F855A8(int fh, __int64 pos, int mthd);
extern int fn_82A2A108(void *hFile, void *lpBuffer, unsigned int nBytes, unsigned int *lpRead,
                       void *lpOverlapped);
extern unsigned int fn_82A1F470(void);
extern int fn_82A2A288(unsigned int CodePage, unsigned int dwFlags, const char *lpMultiByteStr,
                       int cbMultiByte, void *lpWideCharStr, int cchWideChar);
extern void fn_82F682B0(unsigned int oserrno);

extern int lbl_8329F60C;
extern IoInfo_82F7BCA0 *lbl_8329F620[];
extern const char lbl_831BBDA0[];

#define PIOINFO(fh) (&lbl_8329F620[(fh) >> 5][(fh) & 0x1f])

#define VALIDATE_CLEAR_OSSERR_RETURN(expr, errcode, retexpr)                                                 \
    {                                                                                                        \
        int _Expr_val = !!(expr);                                                                            \
        if (!(_Expr_val)) {                                                                                  \
            *fn_82F68278() = 0;                                                                              \
            *_errno() = (errcode);                                                                           \
            _invalid_parameter_noinfo();                                                                     \
            return (retexpr);                                                                                \
        }                                                                                                    \
    }

int fn_82F7BCA0(int fh, void *inputbuf, unsigned int cnt)
{
    int bytes_read;
    char *buffer;
    int os_read;
    char *q;
    char *p;
    char peekchr;
    unsigned int dosretval;
    char tmode;
    void *buf;
    int retval = -2;
    unsigned int inputsize = cnt;

    if (fh == -2) {
        *fn_82F68278() = 0;
        *_errno() = 9;
        return -1;
    }

    VALIDATE_CLEAR_OSSERR_RETURN(fh >= 0 && (unsigned int)fh < (unsigned int)lbl_8329F60C, 9, -1);
    VALIDATE_CLEAR_OSSERR_RETURN((PIOINFO(fh)->osfile & 1), 9, -1);
    VALIDATE_CLEAR_OSSERR_RETURN(cnt <= 0x7fffffffU, 0x16, -1);

    bytes_read = 0;

    if (cnt == 0 || (PIOINFO(fh)->osfile & 2)) {
        return 0;
    }

    VALIDATE_CLEAR_OSSERR_RETURN(inputbuf != 0, 0x16, -1);

    tmode = PIOINFO(fh)->textmode;
    if (tmode != 1) {
        if (tmode == 2) {
            VALIDATE_CLEAR_OSSERR_RETURN((cnt & 1) == 0, 0x16, -1);
            cnt &= ~1U;
        }
        buf = inputbuf;
    } else {
        VALIDATE_CLEAR_OSSERR_RETURN((cnt & 1) == 0, 0x16, -1);
        cnt >>= 1;
        if (cnt < 4) {
            cnt = 4;
        }
        buf = malloc(cnt);
        if (buf == 0) {
            *_errno() = 0xc;
            *fn_82F68278() = 8;
            return -1;
        }
        PIOINFO(fh)->startpos = fn_82F855A8(fh, 0, 1);
    }

    buffer = (char *)buf;

    if ((PIOINFO(fh)->osfile & 0x48) != 0 && PIOINFO(fh)->pipech != 10 && cnt != 0) {
        *buffer++ = PIOINFO(fh)->pipech;
        PIOINFO(fh)->pipech = 10;
        bytes_read++;
        cnt--;
        if (tmode != 0 && PIOINFO(fh)->pipech2[0] != 10 && cnt != 0) {
            *buffer++ = PIOINFO(fh)->pipech2[0];
            PIOINFO(fh)->pipech2[0] = 10;
            bytes_read++;
            cnt--;
            if (tmode == 1 && PIOINFO(fh)->pipech2[1] != 10 && cnt != 0) {
                *buffer++ = PIOINFO(fh)->pipech2[1];
                PIOINFO(fh)->pipech2[1] = 10;
                bytes_read++;
                cnt--;
            }
        }
    }

    if (!fn_82A2A108(PIOINFO(fh)->osfhnd, buffer, cnt, (unsigned int *)&os_read, 0) || os_read < 0 ||
        (unsigned int)os_read > cnt) {
        dosretval = fn_82A1F470();
        if (dosretval == 5) {
            *_errno() = 9;
            *fn_82F68278() = 5;
            retval = -1;
        } else if (dosretval == 0x6d) {
            retval = 0;
        } else {
            fn_82F682B0(dosretval);
            retval = -1;
        }
    } else {
        bytes_read += os_read;

        if ((PIOINFO(fh)->osfile & 0x80) != 0) {
            if (os_read != 0 && *(char *)buf == 10) {
                PIOINFO(fh)->osfile |= 4;
            } else {
                PIOINFO(fh)->osfile &= ~4;
            }

            q = (char *)buf;
            p = (char *)buf;

            while (p < (char *)buf + bytes_read) {
                if (*p == 0x1a) {
                    if ((PIOINFO(fh)->osfile & 0x40) == 0) {
                        PIOINFO(fh)->osfile |= 2;
                    } else {
                        *q++ = *p++;
                    }
                    break;
                } else if (*p != 0xd) {
                    *q++ = *p++;
                } else {
                    if (p < (char *)buf + bytes_read - 1) {
                        if (*(p + 1) == 10) {
                            p += 2;
                            *q++ = 10;
                        } else {
                            *q++ = *p++;
                        }
                    } else {
                        ++p;
                        dosretval = 0;
                        if (!fn_82A2A108(PIOINFO(fh)->osfhnd, &peekchr, 1, (unsigned int *)&os_read, 0)) {
                            dosretval = fn_82A1F470();
                        }
                        if (dosretval != 0 || os_read == 0) {
                            *q++ = 0xd;
                        } else {
                            if ((PIOINFO(fh)->osfile & 0x48) != 0) {
                                if (peekchr == 10) {
                                    *q++ = 10;
                                } else {
                                    *q++ = 0xd;
                                    PIOINFO(fh)->pipech = peekchr;
                                }
                            } else {
                                if (q == (char *)buf && peekchr == 10) {
                                    *q++ = 10;
                                } else {
                                    fn_82F855A8(fh, -1, 1);
                                    if (peekchr != 10) {
                                        *q++ = 0xd;
                                    }
                                }
                            }
                        }
                    }
                }
            }

            bytes_read = (int)(q - (char *)buf);

            if (tmode == 1 && bytes_read != 0) {
                unsigned char ch = (unsigned char)*(--q);
                if ((ch & 0x80) == 0) {
                    q++;
                } else {
                    char trail;
                    int count = 1;
                    trail = lbl_831BBDA0[ch];
                    while (trail == 0 && count <= 4 && q >= (char *)buf) {
                        ch = (unsigned char)*(--q);
                        count++;
                        trail = lbl_831BBDA0[ch];
                    }
                    if (trail == 0) {
                        *_errno() = 0x2a;
                        retval = -1;
                        goto cleanup;
                    }
                    if (trail + 1 == count) {
                        q += count;
                    } else {
                        if ((PIOINFO(fh)->osfile & 0x48) != 0) {
                            PIOINFO(fh)->pipech = (char)ch;
                            q++;
                            if (count >= 2) {
                                PIOINFO(fh)->pipech2[0] = *q++;
                            }
                            if (count == 3) {
                                PIOINFO(fh)->pipech2[1] = *q++;
                            }
                            q -= count;
                        } else {
                            fn_82F855A8(fh, -count, 1);
                        }
                    }
                }

                bytes_read =
                    fn_82A2A288(0xfde9, 0, (char *)buf, (int)(q - (char *)buf), inputbuf, inputsize >> 1);
                if (bytes_read == 0) {
                    fn_82F682B0(fn_82A1F470());
                    retval = -1;
                } else {
                    PIOINFO(fh)->utf8translations = (bytes_read != (int)(q - (char *)buf));
                    bytes_read *= 2;
                }
            }
        }
    }

cleanup:
    if (buf != inputbuf) {
        free(buf);
    }
    return (retval == -2) ? bytes_read : retval;
}
