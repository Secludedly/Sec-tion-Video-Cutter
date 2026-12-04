/* FUN_005eb394 @ 005eb394  depth=0 */
/*   str: %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d */

void FUN_005eb394(char *param_1)

{
  FILE *_File;
  
  _File = fopen(param_1,"w");
  if (_File == (FILE *)0x0) {
    return;
  }
  fprintf(_File,"%d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d",DAT_021bc160,DAT_01ad3004,
          DAT_021bc164,DAT_01ad3008,DAT_01ad300c,DAT_021bc168,DAT_01ad3010,DAT_01ad3014,DAT_01ad3018
          ,DAT_01ad301c,DAT_01ad3020,DAT_021bc16c,DAT_021bc170,DAT_01ad3000);
  fclose(_File);
  return;
}


