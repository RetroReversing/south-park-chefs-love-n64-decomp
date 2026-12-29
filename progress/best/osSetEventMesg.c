/* identical to osSetEventMesg in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010CEB0 in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 func_8010B430();
void func_8010B450(s32);
extern char D_802A5F66[];

/* Stores the two message words for event arg0 (8-byte entries at D_802A5F66+0x75FA), with interrupts disabled. */
void func_8010CEB0(s32 event, s32 msg0, s32 msg1)
{
  s32 saved;
  void *entry;
  saved = func_8010B430();
  entry = (event * 8) + (D_802A5F66 + 0x75FA);
  *((s32 *) (((char *) entry) + 0)) = msg0;
  *((s32 *) (((char *) entry) + 4)) = msg1;
  func_8010B450(saved);
}
