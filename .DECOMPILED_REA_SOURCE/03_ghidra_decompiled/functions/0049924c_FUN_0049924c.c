/* FUN_0049924c @ 0049924c  depth=1 */

float10 FUN_0049924c(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  if ((((*(int *)(param_1 + 0x70) == 0) ||
       (iVar1 = *(int *)(*(int *)(param_1 + 0x70) + 0x50), iVar1 < 0)) ||
      (*(int *)(*(int *)(param_1 + 0xc8c) + 0x20) <= iVar1)) ||
     (iVar1 = *(int *)(*(int *)(param_1 + 0xc8c) + 0x24 + iVar1 * 4), iVar1 == 0)) {
    return (float10)0;
  }
  uVar2 = *(undefined4 *)(iVar1 + 8);
  uVar3 = *(undefined4 *)(iVar1 + 0xc);
  *(uint *)(iVar1 + 8) = param_2;
  *(int *)(iVar1 + 0xc) = param_3;
  if (*(int *)(iVar1 + 0x20) == 0) {
    iVar5 = (int)*(uint *)(iVar1 + 0x54) >> 0x1f;
    if ((iVar5 < param_3) || ((iVar5 <= param_3 && (*(uint *)(iVar1 + 0x54) <= param_2)))) {
      iVar5 = 0;
    }
    else {
      iVar5 = param_2 << 4;
    }
    uVar4 = *(uint *)(*(int *)(iVar1 + 0x58) + iVar5);
  }
  else {
    iVar5 = (int)*(uint *)(iVar1 + 0x5c) >> 0x1f;
    if ((iVar5 < param_3) || ((iVar5 <= param_3 && (*(uint *)(iVar1 + 0x5c) <= param_2)))) {
      iVar5 = 0;
    }
    else {
      iVar5 = param_2 * 0x18;
    }
    uVar4 = *(int *)(iVar1 + 0x24) * *(int *)(*(int *)(iVar1 + 0x60) + iVar5);
  }
  *(undefined4 *)(iVar1 + 8) = uVar2;
  *(undefined4 *)(iVar1 + 0xc) = uVar3;
  return (float10)uVar4 / (float10)*(int *)(iVar1 + 0x18);
}


