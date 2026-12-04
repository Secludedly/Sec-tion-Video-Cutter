/* FUN_0164e438 @ 0164e438  depth=2 */

int * FUN_0164e438(int param_1,int param_2,int param_3,int param_4)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = FUN_012fa500(param_1);
  iVar3 = FUN_012fa500(param_2);
  puVar1 = (&PTR_FUN_0211ae80)[iVar2 + iVar3 * 0xc];
  if ((puVar1 == (undefined *)0x0) || (piVar4 = (int *)FUN_012fe54c(0x20), piVar4 == (int *)0x0)) {
    return (int *)0x0;
  }
  if (param_3 == 1) {
    param_2 = FUN_012fa528(param_2);
    param_1 = FUN_012fa528(param_1);
  }
  *piVar4 = param_3;
  piVar4[3] = (int)puVar1;
  piVar4[5] = param_4;
  if ((param_2 == 0) || (param_2 == 5)) {
    piVar4[6] = -0x7f7f7f80;
    piVar4[7] = -0x7f7f7f80;
  }
  if ((param_1 == param_2) && (param_4 == 0)) {
    iVar2 = FUN_012fa5c8(param_1);
    if (iVar2 == 2) {
      piVar4[4] = (int)&LAB_0164e400;
    }
    else if (iVar2 < 3) {
      if (iVar2 == 1) {
        piVar4[4] = (int)&LAB_0164e41c;
      }
    }
    else if (iVar2 == 4) {
      piVar4[4] = (int)&LAB_0164e3e4;
    }
    else if (iVar2 == 8) {
      piVar4[4] = (int)&LAB_0164e3c8;
    }
  }
  FUN_01a74cf8(piVar4,param_1,param_2,param_3);
  return piVar4;
}


