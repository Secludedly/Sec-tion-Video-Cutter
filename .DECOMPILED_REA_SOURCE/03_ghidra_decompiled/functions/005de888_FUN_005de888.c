/* FUN_005de888 @ 005de888  depth=1 */

void FUN_005de888(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char local_11c [268];
  
  (**(code **)(*DAT_021ba72c + 0x14))(DAT_021ba72c);
  DAT_021ba870 = FUN_0199de80(DAT_021ba72c);
  if (DAT_021ba870 == 0) {
    FUN_019967b0(DAT_021b9ff4);
  }
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    iVar2 = FUN_004df4e8(param_1);
    if (iVar2 != 0) {
      FUN_005fe62c(param_1);
      uVar3 = 0xffffffff;
      pcVar4 = param_1;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      iVar2 = FUN_01a06ea4(param_1,~uVar3 - 1,local_11c,0x100);
      if (iVar2 != 0) {
        param_1 = local_11c;
      }
      FUN_005dd66c(param_1);
      return;
    }
  }
  return;
}


