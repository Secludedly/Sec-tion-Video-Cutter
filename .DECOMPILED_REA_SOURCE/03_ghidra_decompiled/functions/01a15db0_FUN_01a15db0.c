/* FUN_01a15db0 @ 01a15db0  depth=1 */

undefined4 FUN_01a15db0(int param_1)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 0x1c);
    if (iVar2 != 0) {
      if ((*(int *)(iVar2 + 0x2c) != 0) && (1 < *(int *)(param_1 + 0x234))) {
        FUN_01a1690c(param_1);
      }
      if (*(int *)(iVar2 + 0x10) != 0) {
        FUN_0098c788(param_1);
      }
      if ((*(int *)(iVar2 + 0x38) != 0) &&
         (pcVar1 = *(code **)(*(int *)(param_1 + 0xc) + 0x5c), pcVar1 != (code *)0x0)) {
        (*pcVar1)(param_1);
      }
      *(undefined4 *)(iVar2 + 0x24) = 0;
      FUN_012fe524(iVar2 + 0x20);
      FUN_012fcd14(iVar2 + 0x4c);
      FUN_00962710(iVar2 + 0x48);
      FUN_00962710(iVar2 + 0x1c);
      FUN_00962710(iVar2 + 0x14);
      FUN_012fcd14(iVar2 + 0x30);
      FUN_012fcd14(iVar2 + 0x34);
      FUN_013026d4(iVar2 + 0xc);
      if ((*(int *)(param_1 + 0x1d8) != 0) &&
         (pcVar1 = *(code **)(*(int *)(param_1 + 0x1d8) + 0x30), pcVar1 != (code *)0x0)) {
        (*pcVar1)(param_1);
      }
      FUN_012fe524(iVar2 + 0x40);
      FUN_00983ab8(iVar2 + 0x18);
      FUN_01300924(iVar2 + 0x70);
      FUN_012fe524(param_1 + 0x1c);
    }
    for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0x2cc); iVar2 = iVar2 + 1) {
      FUN_012fe524(iVar2 * 0xc + *(int *)(param_1 + 0x2c8));
    }
    FUN_012fe524(param_1 + 0x2c8);
    *(undefined4 *)(param_1 + 0x2cc) = 0;
    FUN_013026d4(param_1 + 0x2d0);
    FUN_013026d4(param_1 + 0x2e0);
    if (((*(int *)(param_1 + 0x18) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
       (*(int *)(*(int *)(param_1 + 0xc) + 0x2c) != 0)) {
      FUN_0130a7f0(*(int *)(param_1 + 0x18));
    }
    FUN_0130a7f0(param_1);
    FUN_012fe524(param_1 + 0x18);
    iVar2 = FUN_00968390(*(undefined4 *)(param_1 + 0xc));
    if (iVar2 == 0) {
      iVar2 = FUN_009683c4(*(undefined4 *)(param_1 + 0xc));
      if (iVar2 != 0) {
        FUN_012fe524(param_1 + 0x260);
      }
    }
    else {
      FUN_012fe524(param_1 + 0x44);
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x23c) = 0;
  }
  return 0;
}


