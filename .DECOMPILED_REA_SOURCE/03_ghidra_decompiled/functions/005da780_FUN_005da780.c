/* FUN_005da780 @ 005da780  depth=1 */

undefined4 FUN_005da780(uint param_1,int param_2,int *param_3)

{
  uint in_EAX;
  int iVar1;
  int in_EDX;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  
  if (DAT_01a9bde0 == -1) {
    *param_3 = -1;
    return 1;
  }
  iVar3 = *(int *)(DAT_021ba738 + 0x60);
  iVar2 = iVar3 + -1;
  iVar1 = FUN_01a031d4(DAT_021ba738);
  puVar5 = *(uint **)(*(int *)(iVar1 + iVar2 * 4) + 0xc);
  if (((int)puVar5[3] < in_EDX) || (((int)puVar5[3] <= in_EDX && (puVar5[2] < in_EAX)))) {
    *param_3 = -1;
    return 1;
  }
  if (iVar2 < 1) {
LAB_005da8aa:
    if ((param_2 <= (int)puVar5[1]) && ((param_2 < (int)puVar5[1] || (param_1 < *puVar5)))) {
      *param_3 = 0;
      return 1;
    }
  }
  else if ((param_2 <= (int)puVar5[1]) && ((param_2 < (int)puVar5[1] || (param_1 < *puVar5)))) {
    iVar3 = iVar3 * 4 + -8;
    puVar4 = puVar5;
    while( true ) {
      iVar1 = FUN_01a031d4(DAT_021ba738);
      puVar5 = *(uint **)(*(int *)(iVar1 + iVar3) + 0xc);
      if (((int)puVar5[3] <= in_EDX) &&
         (((((int)puVar5[3] < in_EDX || (puVar5[2] < in_EAX)) && (param_2 <= (int)puVar4[1])) &&
          ((param_2 < (int)puVar4[1] || (param_1 < *puVar4)))))) {
        *param_3 = iVar2;
        return 1;
      }
      iVar2 = iVar2 + -1;
      if (iVar2 < 1) goto LAB_005da8aa;
      iVar3 = iVar3 + -4;
      if (((int)puVar5[1] < param_2) || (((int)puVar5[1] <= param_2 && (*puVar5 <= param_1))))
      break;
      puVar4 = puVar5;
    }
  }
  return 0;
}


