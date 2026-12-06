extern int *_errno(void);
extern void _invalid_parameter_noinfo(void);
extern int fn_82D7E470(int c);
extern int fn_82F841E8(char *dst, unsigned int dstSize, const char *src, unsigned int count);

int fn_82F6E450(const char *path, char *drive, unsigned int driveSize, char *dir, unsigned int dirSize,
                char *name, unsigned int nameSize, char *ext, unsigned int extSize)
{
    int invalid;
    unsigned int count;
    const char *p;
    const char *slash;
    const char *dot;

    invalid = 0;
    if (path == 0) {
        goto bad_argument;
    }
    if (drive == 0) {
        if (driveSize != 0) {
            goto bad_argument;
        }
    } else if (driveSize == 0) {
        goto bad_argument;
    }
    if (dir == 0) {
        if (dirSize != 0) {
            goto bad_argument;
        }
    } else if (dirSize == 0) {
        goto bad_argument;
    }
    if (name == 0) {
        if (nameSize != 0) {
            goto bad_argument;
        }
    } else if (nameSize == 0) {
        goto bad_argument;
    }
    if (ext == 0) {
        if (extSize != 0) {
            goto bad_argument;
        }
    } else if (extSize == 0) {
        goto bad_argument;
    }

    p = path;
    for (count = 1; count != 0; count--) {
        if (*p == 0) {
            break;
        }
        p++;
    }
    if (*p == ':') {
        if (drive != 0) {
            if (driveSize < 3) {
                goto too_small;
            }
            fn_82F841E8(drive, (unsigned int)-1, path, 2);
        }
        path = p + 1;
    } else if (drive != 0) {
        *drive = 0;
    }

    slash = 0;
    dot = 0;
    for (p = path; *p != 0; p++) {
        if (fn_82D7E470(*p)) {
            p++;
        } else if (*p == '/' || *p == '\\') {
            slash = p + 1;
        } else if (*p == '.') {
            dot = p;
        }
    }

    if (slash != 0) {
        if (dir != 0) {
            if (dirSize <= (unsigned int)(slash - path)) {
                goto too_small;
            }
            fn_82F841E8(dir, (unsigned int)-1, path, slash - path);
        }
        path = slash;
    } else if (dir != 0) {
        *dir = 0;
    }

    if (dot != 0 && dot >= path) {
        if (name != 0) {
            if (nameSize <= (unsigned int)(dot - path)) {
                goto too_small;
            }
            fn_82F841E8(name, (unsigned int)-1, path, dot - path);
        }
        if (ext != 0) {
            if (extSize <= (unsigned int)(p - dot)) {
                goto too_small;
            }
            fn_82F841E8(ext, (unsigned int)-1, dot, p - dot);
        }
    } else {
        if (name != 0) {
            if (nameSize <= (unsigned int)(p - path)) {
                goto too_small;
            }
            fn_82F841E8(name, (unsigned int)-1, path, p - path);
        }
        if (ext != 0) {
            *ext = 0;
        }
    }
    return 0;

bad_argument:
    invalid = 1;
too_small:
    if (drive != 0 && driveSize != 0) {
        *drive = 0;
    }
    if (dir != 0 && dirSize != 0) {
        *dir = 0;
    }
    if (name != 0 && nameSize != 0) {
        *name = 0;
    }
    if (ext != 0 && extSize != 0) {
        *ext = 0;
    }
    if (path == 0) {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        return 0x16;
    }
    if (invalid) {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        return 0x16;
    }
    *_errno() = 0x22;
    return 0x22;
}
