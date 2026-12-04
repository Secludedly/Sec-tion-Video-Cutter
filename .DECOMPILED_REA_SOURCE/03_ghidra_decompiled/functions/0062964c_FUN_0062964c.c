/* FUN_0062964c @ 0062964c  depth=1 */

void FUN_0062964c(undefined4 *param_1,undefined1 *param_2,int param_3)

{
  ushort uVar1;
  undefined1 *puVar2;
  ushort uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar5 = param_1;
    for (iVar4 = 0x24; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar5 = 0;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    if ((param_3 == 0) || (param_2 == (undefined1 *)0x0)) {
      *(undefined1 *)((int)param_1 + 0x15) = 1;
      *(undefined1 *)(param_1 + 5) = 1;
      return;
    }
    iVar4 = param_3 + 0xc;
    puVar2 = (undefined1 *)FUN_0062bb64(iVar4);
    param_1[8] = puVar2;
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    puVar2 = (undefined1 *)param_1[8];
    for (iVar4 = param_3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar2 = *param_2;
      param_2 = param_2 + 1;
      puVar2 = puVar2 + 1;
    }
    param_1[3] = param_3;
    puVar5 = (undefined4 *)param_1[8];
    uVar1 = (ushort)*puVar5;
    uVar3 = (ushort)((uint)*puVar5 >> 0x10);
    *param_1 = CONCAT22(uVar1 << 8 | uVar1 >> 8,uVar3 << 8 | uVar3 >> 8);
    uVar1 = (ushort)puVar5[1];
    uVar3 = (ushort)((uint)puVar5[1] >> 0x10);
    param_1[1] = CONCAT22(uVar1 << 8 | uVar1 >> 8,uVar3 << 8 | uVar3 >> 8);
    param_1[7] = puVar5;
    param_1[6] = puVar5 + 2;
    param_1[2] = 0x20;
    param_1[4] = 0;
    *(undefined1 *)(param_1 + 5) = 0;
    *(undefined1 *)((int)param_1 + 0x15) = 0;
  }
  return;
}


