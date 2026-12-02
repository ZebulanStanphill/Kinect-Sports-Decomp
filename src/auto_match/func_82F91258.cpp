extern "C" bool fn_82F91258(const char *pattern, const char *str)
{
    const char *pat = pattern;
    const char *wildcard = 0;

    for (const char *cur = str; *cur != '\0'; cur++) {
        if (*pat == '*') {
            pat++;
            wildcard = pat;
        }
        if (*pat == '\0' || *pat == ' ' || *pat == '\t') {
            return wildcard == pat;
        }
        if (!((*pat >= 'a' && *pat <= 'z') || (*pat >= 'A' && *pat <= 'Z') || (*pat >= '0' && *pat <= '9') ||
              *pat == '.' || *pat == '*' || *pat == '?')) {
            return false;
        }
        bool match = (*pat == '?' && *cur != '\0') || (*cur == *pat) || (*cur - 0x20 == *pat);
        if (match) {
            pat++;
            continue;
        }
        if (wildcard == 0) {
            return false;
        }
        pat = wildcard;
        cur--;
    }

    return *pat == '\0' || *pat == ' ' || *pat == '\t' ||
           (*pat == '*' && (pat[1] == '\0' || pat[1] == ' ' || pat[1] == '\t'));
}
