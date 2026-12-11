#ifndef XDK_EXCEPTION_TABLES_H
#define XDK_EXCEPTION_TABLES_H

/* Addresses in these tables name instruction boundaries in the original code. */
typedef const unsigned char *CodeAddress;

typedef struct {
    CodeAddress pc;
    int state;
} IPToState;

typedef struct {
    int previousState;
    CodeAddress action;
} UnwindEntry;

typedef struct {
    unsigned int magic;
    int unwindCount;
    const UnwindEntry *unwind;
    int tryCount;
    const void *tryBlocks;
    int stateCount;
    const IPToState *states;
    const void *exceptions;
    unsigned int flags;
} EHFunctionInfo;

typedef struct {
    CodeAddress begin;
    CodeAddress end;
    CodeAddress handler;
    CodeAddress target;
} ScopeEntry;

#endif
