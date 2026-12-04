/* FUN_004dc390 @ 004dc390  depth=1 */

undefined4 FUN_004dc390(int param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  char *local_20;
  
  sVar2 = strspn(param_2,",");
  local_20 = param_2 + sVar2;
  do {
    sVar2 = strcspn(local_20,",");
    if ((int)sVar2 < 1) {
      return 0xffffffff;
    }
    iVar5 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0x878 + iVar5 * 4);
      if (((iVar1 != 0) && (*(char **)(iVar1 + 0x34) != (char *)0x0)) &&
         (iVar3 = strncmp(*(char **)(iVar1 + 0x34),local_20,sVar2), iVar3 == 0)) {
        return *(undefined4 *)(iVar1 + 0x3c);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x100);
    sVar4 = strspn(local_20 + sVar2,",");
    local_20 = local_20 + sVar2 + sVar4;
  } while( true );
}


