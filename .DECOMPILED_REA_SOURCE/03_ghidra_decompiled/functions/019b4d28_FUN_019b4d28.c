/* FUN_019b4d28 @ 019b4d28  depth=2 */

void FUN_019b4d28(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_2c;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [16];
  
  FUN_01a0090c(param_1,local_20,local_24,local_28,&local_2c);
  iVar2 = param_1[0x24];
  if (iVar2 != 0) {
    for (iVar3 = local_2c + param_1[0x1e]; 0 < iVar3; iVar3 = iVar3 - iVar1) {
      if (param_2 == iVar2) {
        FUN_019fc4a4(param_1,4);
        if (param_1[0x24] == param_2) {
          param_1[0x1b] = param_1[0x1b] - param_1[0x1e];
          param_1[0x1e] = 0;
          iVar2 = (**(code **)(*param_1 + 0x2c))(param_1,param_2);
          param_1[0x24] = iVar2;
          if (iVar2 == 0) {
            iVar2 = (**(code **)(*param_1 + 0x30))(param_1,param_2);
            param_1[0x24] = iVar2;
          }
        }
        goto LAB_019b4db5;
      }
      iVar1 = (**(code **)(*param_1 + 0x38))(param_1,iVar2);
      iVar2 = (**(code **)(*param_1 + 0x2c))(param_1,iVar2);
      if (iVar2 == 0) break;
    }
  }
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x24] = 0;
LAB_019b4db5:
  if (param_1[0x25] == param_2) {
    param_1[0x25] = 0;
  }
  if (param_1[0x28] == param_2) {
    param_1[0x28] = 0;
    param_1[0x1f] = 0;
    return;
  }
  return;
}


