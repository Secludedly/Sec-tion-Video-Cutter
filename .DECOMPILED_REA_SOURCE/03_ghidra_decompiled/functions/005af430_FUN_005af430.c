/* FUN_005af430 @ 005af430  depth=0 */
/*   str: const_mem_pointer + size <= const_mem_size */

int FUN_005af430(void)

{
  int iVar1;
  
  iVar1 = DAT_021ba2f4;
  if (DAT_021ba2f8 == 0) {
    return 0;
  }
  if (DAT_021ba2f0 < DAT_021ba2f4 + 0x38) {
                    /* WARNING: Subroutine does not return */
    assert("const_mem_pointer + size <= const_mem_size","facApi/dynamicIndex.c",0x34);
  }
  DAT_021ba2f4 = DAT_021ba2f4 + 0x38;
  return DAT_021ba2f8 + iVar1;
}


