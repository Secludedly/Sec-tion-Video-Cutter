/* FUN_0067dc60 @ 0067dc60  depth=2 */

char FUN_0067dc60(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  int local_18;
  char *local_14;
  
  if (((param_1 != 0) && (param_2 != (char *)0x0)) &&
     (local_18 = *(int *)(param_1 + 0x224), 0 < local_18)) {
    pcVar1 = (char *)(local_18 * 5 + *(int *)(param_1 + 0x228));
    do {
      local_14 = pcVar1 + -5;
      bVar5 = local_14 == (char *)0x0;
      iVar2 = 4;
      pcVar3 = param_2;
      pcVar4 = local_14;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = *pcVar3 == *pcVar4;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      } while (bVar5);
      if (bVar5) {
        return pcVar1[-1];
      }
      local_18 = local_18 + -1;
      pcVar1 = local_14;
    } while (local_18 != 0);
  }
  return '\0';
}


