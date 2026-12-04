/* FUN_005fcd88 @ 005fcd88  depth=0 */
/*   str: what a bizzard, should have thumb cache here */

undefined4
FUN_005fcd88(char *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,char *param_6)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  
  if ((param_1 != (char *)0x0) && (pcVar2 = strrchr(param_1,0x2e), pcVar2 != (char *)0x0)) {
    uVar4 = 0xffffffff;
    pcVar5 = pcVar2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    if (1 < ~uVar4 - 1) {
      pcVar2 = pcVar2 + 1;
      iVar3 = _stricmp(pcVar2,"png");
      if (((iVar3 == 0) ||
          (iVar3 = _stricmp(pcVar2,(char *)&PTR_LAB_00706d5e_4_01cb2a6c), iVar3 == 0)) ||
         (iVar3 = _stricmp(pcVar2,"jpg"), iVar3 == 0)) {
        iVar3 = FUN_005fa768(param_1);
        if (iVar3 == 0) {
          puts("what a bizzard, should have thumb cache here");
          return 1;
        }
        if (*(int *)(iVar3 + 0x174) == 2) {
          *param_2 = *(undefined4 *)(iVar3 + 0x180);
          *param_3 = *(undefined4 *)(iVar3 + 0x184);
          *param_4 = *(undefined4 *)(iVar3 + 0x17c);
          *param_5 = *(undefined4 *)(iVar3 + 0x178);
          strcpy(param_6,(char *)(iVar3 + 0x210));
          return 0;
        }
      }
    }
  }
  return 1;
}


