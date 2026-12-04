/* FUN_005fb444 @ 005fb444  depth=0 */
/*   str: ./cache/cache.log */

void FUN_005fb444(void)

{
  FILE *_File;
  uint uVar1;
  
  _File = fopen("./cache/cache.log","rb");
  if (_File == (FILE *)0x0) {
    DAT_021bce64 = 100;
    DAT_021bce6c = calloc(100,0x310);
    return;
  }
  fseek(_File,0,2);
  uVar1 = ftell(_File);
  fseek(_File,0,0);
  uVar1 = uVar1 / 0x310;
  DAT_021bce68 = uVar1;
  if (uVar1 == 0) {
    DAT_021bce64 = 100;
    DAT_021bce6c = calloc(100,0x310);
  }
  else {
    DAT_021bce64 = uVar1 * 2;
    DAT_01ad3c48 = 0;
    DAT_021bce6c = calloc(DAT_021bce64,0x310);
    fread(DAT_021bce6c,0x310,uVar1,_File);
  }
  fclose(_File);
  return;
}


