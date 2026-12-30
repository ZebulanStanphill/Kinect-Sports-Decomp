// ASF Extended Stream Properties Object parser: reads the fixed fields into a scratch record, copies it
// into the stream's entry, then reads the stream names, the payload extension systems (remembering the
// index and data size of the one with the known GUID) and an embedded Stream Properties Object, and
// finally skips whatever is left of the object.
typedef struct Stream_82C25288 Stream_82C25288;

struct Stream_82C25288 {
    void *functions[3];
    int (*prepare)(Stream_82C25288 *self, unsigned int size); // +0xc
    void *function10;
    int (*skip)(Stream_82C25288 *self, unsigned int size); // +0x14
};

typedef struct Format_82C25288 {
    char pad00[0x64];
    unsigned short extendedCount; // +0x64
    char pad66[0x1a];
    void *streams; // +0x80
} Format_82C25288;

typedef struct StreamName_82C25288 {
    unsigned short language; // +0x0
    unsigned short length;   // +0x2
    unsigned char *name;     // +0x4
} StreamName_82C25288;

typedef struct PayloadExtension_82C25288 {
    unsigned char id[16];    // +0x0
    unsigned short dataSize; // +0x10
    unsigned int infoLength; // +0x14
    unsigned char *info;     // +0x18
} PayloadExtension_82C25288;

typedef struct ExtendedStream_82C25288 {
    unsigned char streamNumber;                  // +0x0
    unsigned __int64 startTime;                  // +0x8
    unsigned __int64 endTime;                    // +0x10
    unsigned int dataBitrate;                    // +0x18
    unsigned int bufferSize;                     // +0x1c
    unsigned int initialBufferFullness;          // +0x20
    unsigned int alternateDataBitrate;           // +0x24
    unsigned int alternateBufferSize;            // +0x28
    unsigned int alternateInitialBufferFullness; // +0x2c
    unsigned int maximumObjectSize;              // +0x30
    unsigned int flags;                          // +0x34
    unsigned short languageIndex;                // +0x38
    unsigned __int64 averageTimePerFrame;        // +0x40
    unsigned short nameCount;                    // +0x48
    unsigned short extensionCount;               // +0x4a
    StreamName_82C25288 *names;                  // +0x4c
    PayloadExtension_82C25288 *extensions;       // +0x50
    unsigned short timecodeIndex;                // +0x54
    unsigned short timecodeDataSize;             // +0x56
} ExtendedStream_82C25288;

typedef struct State_82C25288 {
    Stream_82C25288 *stream;   // +0x0
    Format_82C25288 *format;   // +0x4
    unsigned __int64 position; // +0x8
    char pad10[0xd0];
    void *heap; // +0xe0
} State_82C25288;

typedef struct Reader_82C25288 {
    char pad00[0x1c];
    State_82C25288 *state; // +0x1c
} Reader_82C25288;

extern unsigned char lbl_820F8F18[16];
extern unsigned char lbl_82154B18[16];

extern void *memset(void *dst, int value, unsigned int size);
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern int memcmp(const void *left, const void *right, unsigned int size);
extern int fn_82C10AD0(void *heap, int tag, unsigned int size, void *out);
extern int fn_82C10B28(void *heap, int tag, void *block);
extern int fn_82C10E58(void *streams, unsigned int number, ExtendedStream_82C25288 **out);
extern int fn_82C1E938(Reader_82C25288 *self, unsigned short *out, unsigned char **data, unsigned int *count,
                       unsigned int *remaining);
extern int fn_82C1EAB8(Reader_82C25288 *self, unsigned int *out, unsigned char **data, unsigned int *count,
                       unsigned int *remaining);
extern int fn_82C1EC50(Reader_82C25288 *self, unsigned __int64 *out, unsigned char **data,
                       unsigned int *count, unsigned int *remaining);
extern int fn_82C1EE20(Reader_82C25288 *self, unsigned char *out, unsigned char **data, unsigned int *count,
                       unsigned int *remaining);
extern int fn_82C1EFD0(Reader_82C25288 *self, unsigned char *out, unsigned int size, unsigned char **data,
                       unsigned int *count, unsigned int *remaining);
extern int fn_82C24BE8(Reader_82C25288 *self, unsigned char *id, unsigned __int64 *length);
extern int fn_82C1FA60(Reader_82C25288 *self, unsigned int size);

int fn_82C25288(Reader_82C25288 *self, unsigned int objectSize)
{
    State_82C25288 *state = self->state;
    unsigned int offset = 0;
    unsigned char *data = 0;
    unsigned int count = 0;
    ExtendedStream_82C25288 *entry = 0;
    ExtendedStream_82C25288 *scratch = 0;
    unsigned short streamNumber = 0;
    unsigned int size = objectSize - 24;
    unsigned int skip;
    int hr;

    hr = state->stream->prepare(state->stream, size);
    if (hr < 0) {
        goto done;
    }
    hr = fn_82C10AD0(state->heap, 11, sizeof(ExtendedStream_82C25288), &scratch);
    if (hr < 0) {
        goto done;
    }
    memset(scratch, 0, sizeof(ExtendedStream_82C25288));
    {
        unsigned int remaining = 0x34;
        unsigned char number;

        state->format->extendedCount++;
        if (size < 0x34) {
            hr = 0x8050000c;
            goto done;
        }
        hr = fn_82C1EC50(self, &scratch->startTime, &data, &count, &remaining);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82C1EC50(self, &scratch->endTime, &data, &count, &remaining);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82C1EAB8(self, &scratch->dataBitrate, &data, &count, &remaining);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82C1EAB8(self, &scratch->bufferSize, &data, &count, &remaining);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82C1EAB8(self, &scratch->initialBufferFullness, &data, &count, &remaining);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82C1EAB8(self, &scratch->alternateDataBitrate, &data, &count, &remaining);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82C1EAB8(self, &scratch->alternateBufferSize, &data, &count, &remaining);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82C1EAB8(self, &scratch->alternateInitialBufferFullness, &data, &count, &remaining);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82C1EAB8(self, &scratch->maximumObjectSize, &data, &count, &remaining);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82C1EAB8(self, &scratch->flags, &data, &count, &remaining);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82C1E938(self, &streamNumber, &data, &count, &remaining);
        if (hr < 0) {
            goto done;
        }
        number = (unsigned char)streamNumber;
        hr = fn_82C10E58(state->format->streams, number, &entry);
        if (hr < 0) {
            goto done;
        }
        memcpy(entry, scratch, sizeof(ExtendedStream_82C25288));
        hr = fn_82C10B28(state->heap, 11, &scratch);
        if (hr < 0) {
            goto done;
        }
        entry->streamNumber = number;
        entry->timecodeIndex = 0xffff;
        entry->timecodeDataSize = 0;
        hr = fn_82C1E938(self, &entry->languageIndex, &data, &count, &remaining);
        if (hr < 0) {
            goto done;
        }
        remaining = 8;
        if (size < 60) {
            hr = 0x8050000c;
            goto done;
        }
        offset = 60;
        hr = fn_82C1EC50(self, &entry->averageTimePerFrame, &data, &count, &remaining);
        if (hr < 0) {
            goto done;
        }
        if (size <= 60) {
            goto skipRest;
        }
        remaining = 2;
        if (size < 62) {
            hr = 0x8050000c;
            goto done;
        }
        offset = 62;
        hr = fn_82C1E938(self, &entry->nameCount, &data, &count, &remaining);
        if (hr < 0) {
            goto done;
        }
        if (size <= 62) {
            goto skipRest;
        }
        remaining = 2;
        if (size < 64) {
            hr = 0x8050000c;
            goto done;
        }
        offset = 64;
        hr = fn_82C1E938(self, &entry->extensionCount, &data, &count, &remaining);
        if (hr < 0) {
            goto done;
        }
        if (size <= 64) {
            goto skipRest;
        }
        if (entry->nameCount != 0) {
            unsigned short i;

            hr = fn_82C10AD0(state->heap, 11, entry->nameCount * sizeof(StreamName_82C25288), &entry->names);
            if (hr < 0) {
                goto done;
            }
            memset(entry->names, 0, entry->nameCount * sizeof(StreamName_82C25288));
            for (i = 0; i < entry->nameCount; i++) {
                StreamName_82C25288 *name;
                unsigned int length;

                remaining = 4;
                if (offset + 4 > size) {
                    goto sizeError;
                }
                offset += 4;
                hr = fn_82C1E938(self, &entry->names[i].language, &data, &count, &remaining);
                if (hr < 0) {
                    goto done;
                }
                hr = fn_82C1E938(self, &entry->names[i].length, &data, &count, &remaining);
                if (hr < 0) {
                    goto done;
                }
                name = &entry->names[i];
                if (name->length != 0) {
                    length = name->length * 2;
                    offset += length;
                    remaining = length;
                    if (offset > size) {
                        goto sizeError;
                    }
                    hr = fn_82C10AD0(state->heap, 11, length, &name->name);
                    if (hr < 0) {
                        goto done;
                    }
                    memset(entry->names[i].name, 0, length);
                    hr = fn_82C1EFD0(self, entry->names[i].name, length, &data, &count, &remaining);
                    if (hr < 0) {
                        goto done;
                    }
                }
            }
        }
        if (size <= offset) {
            goto skipRest;
        }
        if (entry->extensionCount != 0) {
            unsigned short i;

            hr = fn_82C10AD0(state->heap, 11, entry->extensionCount * sizeof(PayloadExtension_82C25288),
                             &entry->extensions);
            if (hr < 0) {
                goto done;
            }
            memset(entry->extensions, 0, entry->extensionCount * sizeof(PayloadExtension_82C25288));
            for (i = 0; i < entry->extensionCount; i++) {
                PayloadExtension_82C25288 *extension;
                unsigned int length;

                remaining = 22;
                if (offset + 22 > size) {
                    goto sizeError;
                }
                offset += 22;
                hr = fn_82C1EE20(self, entry->extensions[i].id, &data, &count, &remaining);
                if (hr < 0) {
                    goto done;
                }
                hr = fn_82C1E938(self, &entry->extensions[i].dataSize, &data, &count, &remaining);
                if (hr < 0) {
                    goto done;
                }
                if (memcmp(lbl_820F8F18, entry->extensions[i].id, 16) == 0) {
                    entry->timecodeIndex = i;
                    entry->timecodeDataSize = entry->extensions[i].dataSize;
                }
                hr = fn_82C1EAB8(self, &entry->extensions[i].infoLength, &data, &count, &remaining);
                if (hr < 0) {
                    goto done;
                }
                extension = &entry->extensions[i];
                length = extension->infoLength;
                if (length != 0) {
                    offset += length;
                    remaining = length;
                    if (offset > size) {
                        goto sizeError;
                    }
                    hr = fn_82C10AD0(state->heap, 11, length, &extension->info);
                    if (hr < 0) {
                        goto done;
                    }
                    memset(entry->extensions[i].info, 0, length);
                    hr = fn_82C1EFD0(self, entry->extensions[i].info, length, &data, &count, &remaining);
                    if (hr < 0) {
                        goto done;
                    }
                }
            }
        }
    }
    if (size <= offset) {
        goto skipRest;
    }
    {
        unsigned char id[16];
        unsigned __int64 length;
        unsigned int end;

        hr = fn_82C24BE8(self, id, &length);
        if (hr < 0) {
            goto done;
        }
        if (memcmp(lbl_82154B18, id, 16) != 0) {
            goto skipRest;
        }
        end = (unsigned int)length + offset;
        if (end > size) {
            goto sizeError;
        }
        hr = fn_82C1FA60(self, (unsigned int)length);
        if (hr < 0) {
            goto done;
        }
        offset = end;
    }
skipRest:
    skip = size - count - offset;
    if (skip != 0) {
        hr = state->stream->skip(state->stream, skip);
        if (hr < 0) {
            goto done;
        }
        state->position += skip;
    }
    if (hr >= 0) {
        return hr;
    }
    goto done;
sizeError:
    hr = 0x8050000c;
done:
    if (scratch != 0) {
        fn_82C10B28(state->heap, 11, &scratch);
    }
    return hr;
}
