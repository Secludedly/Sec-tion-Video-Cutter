/* FUN_005aeb48 @ 005aeb48  depth=0 */
/*   str: const_insert_gop : pos %d, end %d\n */
/*   str: const : internally continous items */
/*   str: const : reversely continous items */
/*   str: const : discard old items */
/*   str: const : new index items */

undefined4 FUN_005aeb48(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar6;
  int iVar5;
  int iVar7;
  
  printf("const_insert_gop : pos %d, end %d\n",*(undefined4 *)(param_1 + 0x40),
         *(undefined4 *)(param_1 + 0x48));
  if (DAT_021ba2dc == 0) {
    puts("const : new index items");
    puVar3 = DAT_021ba2d0;
    uVar2 = *(undefined4 *)(param_1 + 0x3c);
    DAT_021ba2d0[2] = *(undefined4 *)(param_1 + 0x38);
    puVar3[3] = uVar2;
    DAT_028090c0 = *(undefined4 *)(param_1 + 0x40);
    DAT_028090c4 = *(undefined4 *)(param_1 + 0x44);
    puVar3[4] = DAT_028090c0;
    puVar3[5] = DAT_028090c4;
    iVar5 = *(int *)(param_1 + 0x48);
    iVar4 = *(int *)(param_1 + 0x4c);
  }
  else {
    if (((int)DAT_021ba2d0[5] < *(int *)(param_1 + 0x44)) ||
       (((int)DAT_021ba2d0[5] <= *(int *)(param_1 + 0x44) &&
        ((uint)DAT_021ba2d0[4] <= *(uint *)(param_1 + 0x40))))) {
      iVar5 = DAT_021ba2dc * 8 + -8;
      uVar6 = *(uint *)((int)DAT_021ba2d0 + iVar5 * 7 + 0x18);
      iVar5 = *(int *)((int)DAT_021ba2d0 + iVar5 * 7 + 0x1c);
      if ((*(int *)(param_1 + 0x4c) < iVar5) ||
         ((*(int *)(param_1 + 0x4c) <= iVar5 && (*(uint *)(param_1 + 0x48) <= uVar6)))) {
        return 0;
      }
    }
    else {
      uVar6 = *(uint *)((int)DAT_021ba2d0 + (DAT_021ba2dc * 8 + -8) * 7 + 0x18);
    }
    iVar5 = uVar6 - *(uint *)(param_1 + 0x40);
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (iVar5 < 3) {
      puts("const : internally continous items");
      if (0xc < DAT_021ba2dc) {
        FUN_005af25c(0,9);
        memmove(DAT_021ba2d0,DAT_021ba2d0 + 0x8c,(DAT_021ba2dc * 8 + -0x50) * 7);
        DAT_021ba2dc = DAT_021ba2dc + -10;
      }
      puVar3 = DAT_021ba2d0;
      iVar7 = DAT_021ba2dc * 0x38;
      puVar1 = DAT_021ba2d0 + DAT_021ba2dc * 0xe;
      uVar2 = *(undefined4 *)(param_1 + 0x3c);
      puVar1[2] = *(undefined4 *)(param_1 + 0x38);
      puVar1[3] = uVar2;
      iVar4 = (DAT_021ba2dc * 8 + -8) * 7;
      iVar5 = *(int *)((int)puVar3 + iVar4 + 0x1c);
      uVar6 = *(uint *)((int)puVar3 + iVar4 + 0x18);
      puVar1[4] = uVar6 + 1;
      puVar1[5] = iVar5 + (uint)(0xfffffffe < uVar6);
      uVar2 = *(undefined4 *)(param_1 + 0x4c);
      puVar1[6] = *(undefined4 *)(param_1 + 0x48);
      puVar1[7] = uVar2;
      uVar2 = *(undefined4 *)(param_1 + 0x54);
      *puVar1 = *(undefined4 *)(param_1 + 0x50);
      puVar1[1] = uVar2;
      puVar1[0xc] = 0;
      iVar5 = DAT_021ba2dc + 1;
      DAT_028090c0 = puVar3[4];
      DAT_028090c4 = puVar3[5];
      goto LAB_005aec94;
    }
    iVar5 = *(int *)(param_1 + 0x48) - DAT_021ba2d0[4];
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (2 < iVar5) {
      puts("const : discard old items");
      FUN_005af2d4();
      puVar3 = DAT_021ba2d0;
      uVar2 = *(undefined4 *)(param_1 + 0x3c);
      DAT_021ba2d0[2] = *(undefined4 *)(param_1 + 0x38);
      puVar3[3] = uVar2;
      DAT_028090c0 = *(undefined4 *)(param_1 + 0x40);
      DAT_028090c4 = *(undefined4 *)(param_1 + 0x44);
      puVar3[4] = DAT_028090c0;
      puVar3[5] = DAT_028090c4;
      uVar2 = *(undefined4 *)(param_1 + 0x4c);
      puVar3[6] = *(undefined4 *)(param_1 + 0x48);
      puVar3[7] = uVar2;
      uVar2 = *(undefined4 *)(param_1 + 0x54);
      *puVar3 = *(undefined4 *)(param_1 + 0x50);
      puVar3[1] = uVar2;
      puVar3[0xc] = 0;
      iVar7 = 0;
      iVar5 = 1;
      goto LAB_005aec94;
    }
    puts("const : reversely continous items");
    if (0xc < DAT_021ba2dc) {
      FUN_005af25c(DAT_021ba2dc + -10,DAT_021ba2dc + -1);
      DAT_021ba2dc = DAT_021ba2dc + -10;
    }
    memmove(DAT_021ba2d0 + 0xe,DAT_021ba2d0,DAT_021ba2dc * 0x38);
    puVar3 = DAT_021ba2d0;
    uVar2 = *(undefined4 *)(param_1 + 0x3c);
    DAT_021ba2d0[2] = *(undefined4 *)(param_1 + 0x38);
    puVar3[3] = uVar2;
    DAT_028090c0 = *(undefined4 *)(param_1 + 0x40);
    DAT_028090c4 = *(undefined4 *)(param_1 + 0x44);
    puVar3[4] = DAT_028090c0;
    puVar3[5] = DAT_028090c4;
    iVar5 = puVar3[0x12] + -1;
    iVar4 = puVar3[0x13] + -1 + (uint)(puVar3[0x12] != 0);
  }
  puVar3[6] = iVar5;
  puVar3[7] = iVar4;
  uVar2 = *(undefined4 *)(param_1 + 0x54);
  *puVar3 = *(undefined4 *)(param_1 + 0x50);
  puVar3[1] = uVar2;
  puVar3[0xc] = 0;
  iVar5 = DAT_021ba2dc + 1;
  iVar7 = DAT_021ba2dc * 0x38;
LAB_005aec94:
  DAT_021ba2dc = iVar5;
  puVar3 = (undefined4 *)((int)puVar3 + iVar7 + 0x18);
  DAT_028090c8 = *puVar3;
  DAT_028090cc = puVar3[1];
  return 0;
}


