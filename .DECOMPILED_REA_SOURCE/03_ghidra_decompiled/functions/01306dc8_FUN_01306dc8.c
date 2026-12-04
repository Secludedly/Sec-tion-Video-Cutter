/* FUN_01306dc8 @ 01306dc8  depth=2 */

undefined4 FUN_01306dc8(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  double dVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  int local_20 [4];
  
  iVar2 = FUN_013069f8(param_1,local_20);
  if ((iVar2 == 0) || (local_20[0] == 0)) {
    uVar3 = 0xabafb008;
  }
  else if (*(int *)(iVar2 + 0xc) == param_2) {
    if (*(double *)(iVar2 + 0x18) <= -1.0) {
      iVar4 = -1;
    }
    else {
      iVar4 = (int)ROUND(*(double *)(iVar2 + 0x18));
    }
    dVar1 = *(double *)(iVar2 + 0x20);
    if ((double)(param_4 + -1) < dVar1) {
      dVar1 = (double)(param_4 + -1);
    }
    if ((iVar4 <= in_ECX) && (in_ECX <= (int)ROUND(dVar1))) {
      *(int *)(local_20[0] + *(int *)(iVar2 + 8)) = in_ECX;
      return 0;
    }
    FUN_012fba88();
    uVar3 = 0xffffffde;
  }
  else {
    FUN_012fba88();
    uVar3 = 0xffffffea;
  }
  return uVar3;
}


