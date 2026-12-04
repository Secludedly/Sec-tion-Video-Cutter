/* FUN_005aee7c @ 005aee7c  depth=0 */
/*   str: const insert : null frame, pos %d, end %d\n */
/*   str: const insert : pos < indexBase[i].pos */
/*   str: const insert : pos %d, end %d, does not have a gop!\n */
/*   str: const insert frame : pos %d, end %d, not in index range\n */

undefined4 * FUN_005aee7c(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int local_30;
  undefined4 *local_24;
  
  if (DAT_021ba2dc == 0) {
    return (undefined4 *)0x0;
  }
  uVar2 = *(uint *)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x1c);
  uVar8 = *(int *)(param_1 + 0x20) - 1;
  iVar9 = *(int *)(param_1 + 0x24) + -1 + (uint)(*(int *)(param_1 + 0x20) != 0);
  if ((iVar9 <= iVar3) && ((iVar9 < iVar3 || (uVar8 < uVar2)))) {
    printf("const insert : null frame, pos %d, end %d\n",uVar2,uVar8);
    return (undefined4 *)0x0;
  }
  if (DAT_021ba2d0 == 0) {
    return (undefined4 *)0x0;
  }
  if (iVar3 < DAT_021ba2ec) {
    return (undefined4 *)0x0;
  }
  if ((iVar3 <= DAT_021ba2ec) && (uVar2 < DAT_021ba2e8)) {
    return (undefined4 *)0x0;
  }
  if (DAT_01a9b9a4 < iVar3) {
    return (undefined4 *)0x0;
  }
  if ((DAT_01a9b9a4 <= iVar3) && (DAT_01a9b9a0 < uVar2)) {
    return (undefined4 *)0x0;
  }
  if ((iVar9 < DAT_028090c4) ||
     ((((iVar9 <= DAT_028090c4 && (uVar8 < DAT_028090c0)) || (DAT_028090cc < iVar3)) ||
      ((DAT_028090cc <= iVar3 && (DAT_028090c8 < uVar2)))))) {
    printf("const insert frame : pos %d, end %d, not in index range\n",uVar2,uVar8);
    return (undefined4 *)0x0;
  }
  if (DAT_021ba2dc < 1) {
LAB_005af0b0:
    printf("const insert : pos %d, end %d, does not have a gop!\n",uVar2,uVar8);
    return (undefined4 *)0x0;
  }
  if ((*(int *)(DAT_021ba2d0 + 0x1c) <= iVar3) &&
     ((*(int *)(DAT_021ba2d0 + 0x1c) < iVar3 || (*(uint *)(DAT_021ba2d0 + 0x18) < uVar2)))) {
    local_24 = (undefined4 *)0x0;
    local_30 = 0x38;
    while (local_24 = (undefined4 *)((int)local_24 + 1), (int)local_24 < DAT_021ba2dc) {
      iVar5 = DAT_021ba2d0 + local_30;
      iVar1 = *(int *)(DAT_021ba2d0 + 0x1c + local_30);
      if ((iVar3 <= iVar1) &&
         ((iVar3 < iVar1 || (uVar2 <= *(uint *)(DAT_021ba2d0 + 0x18 + local_30)))))
      goto LAB_005aef95;
      local_30 = local_30 + 0x38;
    }
    goto LAB_005af0b0;
  }
  local_30 = 0;
  local_24 = (undefined4 *)0x0;
  iVar5 = DAT_021ba2d0;
LAB_005aef95:
  if ((iVar3 <= *(int *)(iVar5 + 0x14)) &&
     ((iVar3 < *(int *)(iVar5 + 0x14) || (uVar2 < *(uint *)(iVar5 + 0x10))))) {
    puts("const insert : pos < indexBase[i].pos");
  }
  if (DAT_021ba2dc <= (int)local_24) goto LAB_005af0b0;
  puVar6 = *(undefined4 **)(DAT_021ba2d0 + 0x30 + local_30);
  if (puVar6 == (undefined4 *)0x0) {
LAB_005aefe5:
    local_24 = (undefined4 *)FUN_005af21c();
    local_24[9] = puVar6;
  }
  else {
    local_24 = (undefined4 *)puVar6[4];
    iVar5 = puVar6[5];
    if ((iVar3 < iVar5) || ((iVar3 <= iVar5 && (uVar2 < local_24)))) goto LAB_005aefe5;
    if ((iVar3 == iVar5) && ((undefined4 *)uVar2 == local_24)) {
LAB_005af168:
      uVar4 = puVar6[1];
      *(undefined4 *)(param_1 + 0x10) = *puVar6;
      *(undefined4 *)(param_1 + 0x14) = uVar4;
      *(undefined4 **)(param_1 + 0x18) = local_24;
      *(int *)(param_1 + 0x1c) = iVar5;
      uVar2 = puVar6[6];
      iVar3 = puVar6[7];
      *(uint *)(param_1 + 0x20) = uVar2 + 1;
      *(uint *)(param_1 + 0x24) = iVar3 + (uint)(0xfffffffe < uVar2);
      return puVar6;
    }
    puVar7 = puVar6;
    while (puVar6 = (undefined4 *)puVar7[9], puVar6 != (undefined4 *)0x0) {
      local_24 = (undefined4 *)puVar6[4];
      iVar5 = puVar6[5];
      if ((iVar3 < iVar5) || ((iVar3 <= iVar5 && (uVar2 < local_24)))) break;
      if ((undefined4 *)uVar2 == local_24 && iVar3 == iVar5) goto LAB_005af168;
      puVar7 = puVar6;
    }
    local_24 = (undefined4 *)FUN_005af21c();
    local_24[9] = puVar6;
    if (puVar6 != puVar7) {
      puVar7[9] = local_24;
      local_24[2] = 2;
      goto LAB_005af00f;
    }
  }
  *(undefined4 **)(DAT_021ba2d0 + 0x30 + local_30) = local_24;
  local_24[2] = 1;
LAB_005af00f:
  local_24[4] = uVar2;
  local_24[5] = iVar3;
  local_24[6] = uVar8;
  local_24[7] = iVar9;
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  *local_24 = *(undefined4 *)(param_1 + 0x10);
  local_24[1] = uVar4;
  local_24[10] = 0;
  return local_24;
}


