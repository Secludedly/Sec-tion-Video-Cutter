/* FUN_005b1134 @ 005b1134  depth=0 */
/*   str: hell : pos < indexBase[i].pos */

undefined4 FUN_005b1134(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_24;
  
  DAT_021ba308 = 0;
  DAT_01a9b9ac = 0xffffffff;
  DAT_01a9b9a8 = 0xffffffff;
  if ((((((param_3 != -1) && (DAT_021ba2d0 != 0)) && (DAT_021ba2dc != 0)) &&
       (DAT_021ba2ec <= param_2)) &&
      ((((DAT_021ba2ec < param_2 || (DAT_021ba2e8 <= param_1)) &&
        ((param_2 <= DAT_01a9b9a4 && ((param_2 < DAT_01a9b9a4 || (param_1 <= DAT_01a9b9a0)))))) &&
       (DAT_028090c4 <= param_2)))) &&
     (((((DAT_028090c4 < param_2 || (DAT_028090c0 <= param_1)) && (param_2 <= DAT_028090cc)) &&
       ((param_2 < DAT_028090cc || (param_1 <= DAT_028090c8)))) && (0 < DAT_021ba2dc)))) {
    if ((param_2 < *(int *)(DAT_021ba2d0 + 0x1c)) ||
       ((param_2 <= *(int *)(DAT_021ba2d0 + 0x1c) && (param_1 <= *(uint *)(DAT_021ba2d0 + 0x18)))))
    {
      local_24 = DAT_021ba2d0;
      iVar2 = 0;
LAB_005b11d0:
      if ((param_2 <= *(int *)(local_24 + 0x14)) &&
         ((param_2 < *(int *)(local_24 + 0x14) || (param_1 < *(uint *)(local_24 + 0x10))))) {
        puts("hell : pos < indexBase[i].pos");
      }
      DAT_01a9b9a8 = param_3;
      DAT_01a9b9ac = param_4;
      DAT_021ba308 = *(undefined4 *)(DAT_021ba2d0 + 0x30 + iVar2);
      return 1;
    }
    iVar3 = 0;
    iVar2 = 0x38;
    while (iVar3 = iVar3 + 1, iVar3 < DAT_021ba2dc) {
      local_24 = DAT_021ba2d0 + iVar2;
      iVar1 = *(int *)(DAT_021ba2d0 + 0x1c + iVar2);
      if ((param_2 <= iVar1) &&
         ((param_2 < iVar1 || (param_1 <= *(uint *)(DAT_021ba2d0 + 0x18 + iVar2)))))
      goto LAB_005b11d0;
      iVar2 = iVar2 + 0x38;
    }
  }
  DAT_021ba308 = 0;
  DAT_01a9b9ac = 0xffffffff;
  DAT_01a9b9a8 = 0xffffffff;
  return 0;
}


