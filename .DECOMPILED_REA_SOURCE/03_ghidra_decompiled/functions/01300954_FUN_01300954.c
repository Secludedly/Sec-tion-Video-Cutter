/* FUN_01300954 @ 01300954  depth=2 */

undefined4 FUN_01300954(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  int *piVar6;
  
  if (*param_1 == 2) {
    FUN_012fe524(param_1 + 2);
  }
  piVar4 = param_1;
  for (iVar3 = 0x18; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)piVar4 = 0;
    piVar4 = (int *)((int)piVar4 + 1);
  }
  piVar4 = param_2;
  piVar6 = param_1;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar6 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar6 = piVar6 + 1;
  }
  if (*param_2 == 2) {
    puVar2 = (undefined1 *)FUN_012fe37c(param_2[1],0x18);
    param_1[2] = (int)puVar2;
    if (puVar2 == (undefined1 *)0x0) {
      uVar1 = 0xfffffff4;
    }
    else {
      puVar5 = (undefined1 *)param_2[2];
      for (iVar3 = param_2[1] * 0x18; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar2 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar2 = puVar2 + 1;
      }
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


