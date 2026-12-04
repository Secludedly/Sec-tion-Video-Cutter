/* FUN_005fb7d8 @ 005fb7d8  depth=0 */
/*   str: ./cache/cache.log */
/*   str: ./cache/cache.log */
/*   str: ./cache/cache.log */
/*   str: ./cache/cache2.log */
/*   str: ./cache/cache2.log */

void FUN_005fb7d8(void)

{
  FILE *_File;
  
  if (DAT_01ad3c4c != 0) {
    FUN_005fb560();
  }
  if (DAT_021bce68 == 0) {
    remove("./cache/cache.log");
    return;
  }
  _File = fopen("./cache/cache2.log","wb");
  if (_File != (FILE *)0x0) {
    fwrite(DAT_021bce6c,0x310,DAT_021bce68,_File);
    fclose(_File);
    DAT_021bce64 = 0;
    DAT_021bce68 = 0;
    DAT_01ad3c48 = 0xffffffff;
    free(DAT_021bce6c);
    DAT_021bce6c = (void *)0x0;
    remove("./cache/cache.log");
    rename("./cache/cache2.log","./cache/cache.log");
  }
  return;
}


