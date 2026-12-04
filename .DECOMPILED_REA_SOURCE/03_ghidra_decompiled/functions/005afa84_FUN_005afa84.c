/* FUN_005afa84 @ 005afa84  depth=0 */
/*   str: dyn : end_gop gop end %I64d, 0x%I64x\n */

undefined4 FUN_005afa84(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (DAT_021ba2e0 != 0) {
    *(int *)(DAT_021ba2e0 + 0x2c) = *(int *)(DAT_021ba2e0 + 0x2c) + 1;
  }
  iVar1 = DAT_021ba2e4;
  if (DAT_021ba2e4 != 0) {
    *(undefined4 *)(DAT_021ba2e4 + 0x18) = param_1;
    *(undefined4 *)(iVar1 + 0x1c) = param_2;
  }
  printf("dyn : end_gop gop end %I64d, 0x%I64x\n",param_1,param_2,param_1,param_2);
  iVar1 = DAT_021ba2e0;
  if (DAT_021ba2e0 != 0) {
    *(undefined4 *)(DAT_021ba2e0 + 0x18) = param_1;
    *(undefined4 *)(iVar1 + 0x1c) = param_2;
  }
  DAT_028090c8 = param_1;
  DAT_028090cc = param_2;
  return 0;
}


