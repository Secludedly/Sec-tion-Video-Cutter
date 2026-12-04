/* FUN_005a34fc @ 005a34fc  depth=0 */
/*   str: ASCII */
/*   str: KOI8-R */

char * FUN_005a34fc(void)

{
  UINT UVar1;
  char *pcVar2;
  int iVar3;
  char local_16 [14];
  
  UVar1 = GetConsoleOutputCP();
  if (UVar1 == 0) {
    UVar1 = GetACP();
    if (UVar1 == 0) {
      return (char *)0x0;
    }
  }
  if (UVar1 == 0x4e9f) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      if (*(UINT *)(&UNK_01ca1400 + iVar3 * 8) == 0) {
        FUN_0198add0(local_16,10,&DAT_01ca1354,UVar1);
        pcVar2 = _strdup(local_16);
        return pcVar2;
      }
    } while (UVar1 != *(UINT *)(&UNK_01ca1400 + iVar3 * 8));
  }
  pcVar2 = _strdup((&PTR_s_ASCII_01ca1404)[iVar3 * 2]);
  return pcVar2;
}


