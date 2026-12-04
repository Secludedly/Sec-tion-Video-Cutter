/* FUN_005d27a0 @ 005d27a0  depth=1 */

undefined4 FUN_005d27a0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (DAT_021ba3f0 == 0) {
    uVar1 = 1;
  }
  else {
    FUN_005d33fc(&DAT_028091e0,DAT_021ba444,DAT_021ba43c,1);
    puVar4 = &DAT_028091e0;
    puVar5 = &DAT_02809348;
    for (iVar2 = 0x16; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    iVar2 = FUN_0041125c();
    if ((DAT_021ba408 != 0) && (DAT_021ba404 != 0)) {
      FUN_005c1a2c(DAT_021ba408);
    }
    DAT_021ba408 = iVar2;
    DAT_021ba404 = 0;
    if (((DAT_021ba44c == 0) || (DAT_01a9c1e4 == 0)) || (DAT_01a9b9b0 == 0)) {
      return 0;
    }
    if (*(int *)(DAT_021ba43c + 100) == 0x1d) {
      iVar3 = *(int *)(*(int *)(*(int *)(DAT_021ba43c + 0x70) + 0x68) + 8);
      if (iVar3 == 0x10000005) {
        iVar3 = 1;
      }
      else {
        iVar3 = (uint)(iVar3 == 0x43564548) * 3 + -1;
      }
    }
    else {
      iVar3 = -1;
    }
    FUN_004f60a4();
    FUN_004fd6ac(iVar3);
    FUN_004db0b0(DAT_021ba440,DAT_02809520,DAT_02809524,0);
    if (*(int *)(DAT_021ba43c + 100) == 0x1d) {
      iVar2 = *(int *)(*(int *)(*(int *)(DAT_021ba43c + 0x70) + 0x68) + 8);
      if (iVar2 == 0x10000005) {
        iVar2 = 1;
      }
      else {
        iVar2 = (uint)(iVar2 == 0x43564548) * 3 + -1;
      }
    }
    else {
      iVar2 = -1;
    }
    FUN_004f60f4();
    FUN_004fd7c4(iVar2);
    uVar1 = 0;
  }
  return uVar1;
}


