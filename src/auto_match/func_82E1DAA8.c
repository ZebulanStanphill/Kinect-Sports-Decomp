extern int stricmp(const char *, const char *);
extern char lbl_8214B914[];

unsigned char fn_82E1DAA8(void *unused, const char *s) {
  if (s == 0) {
    return 0;
  }
  if (stricmp(s, "AutoUpload") == 0) {
    return 1;
  }
  if (stricmp(s, "BufferSize") == 0) {
    return 1;
  }
  if (stricmp(s, "Build") == 0) {
    return 1;
  }
  if (stricmp(s, "CompressLog") == 0) {
    return 1;
  }
  if (stricmp(s, "DeleteLogAfterUpload") == 0) {
    return 1;
  }
  if (stricmp(s, "EncryptLog") == 0) {
    return 1;
  }
  if (stricmp(s, "EventOff") == 0) {
    return 1;
  }
  if (stricmp(s, "EventOn") == 0) {
    return 1;
  }
  if (stricmp(s, "GameTimeSaveInterval") == 0) {
    return 1;
  }
  if (stricmp(s, "LoadIniFile") == 0) {
    return 1;
  }
  if (stricmp(s, "LogBuffered") == 0) {
    return 1;
  }
  if (stricmp(s, "LogFileBase") == 0) {
    return 1;
  }
  if (stricmp(s, "LogFolder") == 0) {
    return 1;
  }
  if (stricmp(s, lbl_8214B914) == 0) {
    return 1;
  }
  if (stricmp(s, "Project") == 0) {
    return 1;
  }
  if (stricmp(s, "Retail") == 0) {
    return 1;
  }
  if (stricmp(s, "Session") == 0) {
    return 1;
  }
  if (stricmp(s, "ThreadSafe") == 0) {
    return 1;
  }
  if (stricmp(s, "TitleID") == 0) {
    return 1;
  }
  if (stricmp(s, "UnicodeLog") == 0) {
    return 1;
  }
  if (stricmp(s, "UploadaspxPage") == 0) {
    return 1;
  }
  if (stricmp(s, "UploadUrl") == 0) {
    return 1;
  }
  if (stricmp(s, "UploadCPU") == 0) {
    return 1;
  }
  if (stricmp(s, "UploadOnInit") == 0) {
    return 1;
  }
  if (stricmp(s, "UploadWebServer") == 0) {
    return 1;
  }
  if (stricmp(s, "UseLSP") == 0) {
    return 1;
  }
  if (stricmp(s, "ValidateSettings") == 0) {
    return 1;
  }
  if (stricmp(s, "VinceFolder") == 0) {
    return 1;
  }
  if (stricmp(s, "WebPort") == 0) {
    return 1;
  }
  if (stricmp(s, "WriteAsync") == 0) {
    return 1;
  }
  if (stricmp(s, "WriteAsyncCPU") == 0) {
    return 1;
  }
  if (stricmp(s, "DisableGameTimer") == 0) {
    return 1;
  }
  return 0 == stricmp(s, "DeleteOrphanFiles");
}
