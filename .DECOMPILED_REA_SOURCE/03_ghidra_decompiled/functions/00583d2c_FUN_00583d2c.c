/* FUN_00583d2c @ 00583d2c  depth=0 */
/*   str: mulaw */

char * FUN_00583d2c(int param_1)

{
  int iVar1;
  
  if (param_1 == 0x40) {
    return "mulaw";
  }
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    if (*(char **)(&UNK_01c9e4c0 + iVar1 * 8) == (char *)0x0) {
      return "??";
    }
  } while ((&DAT_01c9e4c4)[iVar1 * 2] != param_1);
  return *(char **)(&UNK_01c9e4c0 + iVar1 * 8);
}


