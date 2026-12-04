/* FUN_005ed07c @ 005ed07c  depth=0 */
/*   str: GetConfigValues () 0, smart1movieshop0 %d\n */
/*   str: GetConfigValues () 1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ed07c(void)

{
  FILE *_File;
  int local_1c;
  int local_18;
  int local_14;
  int local_10 [2];
  
  printf("GetConfigValues () 0, smart1movieshop0 %d\n",DAT_021bfcc4);
  _File = (FILE *)(_iob_exref + 0x20);
  fflush(_File);
  if (DAT_021bfcc4 == 0) {
    _DAT_021bc3b0 = DAT_01ad3004;
  }
  else {
    _DAT_021bc3b0 = (DAT_021bfcc4 != 2) + 0x10;
  }
  _DAT_021bc3b4 = DAT_021bc164;
  _DAT_021bc3b8 = DAT_01ad3008;
  _DAT_021bc3bc = DAT_01ad300c;
  _DAT_021bc3c0 = DAT_021bc168;
  _DAT_021bc3c4 = DAT_01ad3010;
  _DAT_021bc3c8 = DAT_01ad3014;
  _DAT_021bc3cc = DAT_01ad3018;
  FUN_005f1390(local_10,&local_14,&local_18,&local_1c);
  _DAT_021bc3d0 = local_10[0];
  _DAT_021bc3d4 = local_14;
  _DAT_021bc3d8 = local_18 - local_10[0];
  _DAT_021bc3dc = local_1c - local_14;
  _DAT_021bc3e0 = DAT_01ad301c;
  _DAT_021bc3e4 = DAT_01ad3020;
  _DAT_021bc3e8 = DAT_021bc16c;
  _DAT_021bc3f0 = DAT_021bc170;
  _DAT_021bc3ec = DAT_01ad3000;
  puts("GetConfigValues () 1");
  fflush(_File);
  return;
}


