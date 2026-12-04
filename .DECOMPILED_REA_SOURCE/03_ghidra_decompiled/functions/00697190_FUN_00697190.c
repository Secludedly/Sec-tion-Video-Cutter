/* FUN_00697190 @ 00697190  depth=1 */

void FUN_00697190(int *param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  code *pcVar3;
  int iVar4;
  
  if ((param_1[0x34] != 0) || (2 < param_1[5] - 0x65U)) {
    iVar4 = *param_1;
    *(undefined4 *)(iVar4 + 0x14) = 0x15;
    *(int *)(iVar4 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
  }
  (**(code **)(param_1[0x53] + 0x14))(param_1,param_2,param_4);
  pcVar3 = *(code **)(param_1[0x53] + 0x18);
  if (param_4 != 0) {
    puVar1 = param_3 + param_4;
    do {
      uVar2 = *param_3;
      param_3 = param_3 + 1;
      (*pcVar3)(param_1,uVar2);
    } while (param_3 != puVar1);
  }
  return;
}


