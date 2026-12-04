/* FUN_019f2874 @ 019f2874  depth=1 */

void FUN_019f2874(int param_1,char *param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_248;
  int local_244;
  char local_10c [260];
  
  FUN_01989f0c();
  if (0 < *(int *)(param_1 + 0x160)) {
    local_244 = 0;
    do {
      iVar3 = FUN_01a031d4();
      iVar3 = strcmp((char *)(*(int *)(iVar3 + local_244 * 4) + 0x5c),param_2);
      if (iVar3 == 0) {
        FUN_019ede80();
        FUN_019fc838();
        if (local_244 < *(int *)(param_1 + 0x160)) goto LAB_019f297d;
        break;
      }
      local_244 = local_244 + 1;
    } while (local_244 < *(int *)(param_1 + 0x160));
  }
  strcpy(local_10c,param_2);
  iVar3 = -1;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  FUN_01a06ea4();
  local_248 = FUN_005fcf74();
  if ((local_248 != 0) || (local_248 = FUN_00628ec4(), local_248 != 0)) {
    puVar4 = (undefined4 *)FUN_01980688();
    FUN_019e951c();
    *puVar4 = &PTR_FUN_0213dac8;
    uVar2 = FUN_0199b5f0();
    *(undefined1 *)((int)puVar4 + 0x4e) = uVar2;
    puVar4[0x11] = 0x31;
    puVar4[0x15] = 0;
    puVar4[0x16] = 0;
    *(undefined1 *)(puVar4 + 0x17) = 0;
    puVar4[9] = local_248;
    strcpy((char *)(puVar4 + 0x17),local_10c);
    FUN_019ed5b0();
    FUN_019fc838();
  }
LAB_019f297d:
  FUN_0198a028();
  return;
}


