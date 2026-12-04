/* FUN_005af850 @ 005af850  depth=0 */
/*   str: const_mem_pointer + size <= const_mem_size */
/*   str: dyn : append_gop iGopPacketPos %I64d, 0x%I64x, iGopPos %I64d, 0x%I64x\n */

void FUN_005af850(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined8 *puVar1;
  
  printf("dyn : append_gop iGopPacketPos %I64d, 0x%I64x, iGopPos %I64d, 0x%I64x\n",param_1,param_2,
         param_1,param_2,param_3,param_4,param_3,param_4);
  if (DAT_021ba2dc == 0) {
    DAT_028090c0 = param_3;
    DAT_028090c4 = param_4;
  }
  if (DAT_021ba2f8 == 0) {
    puVar1 = (undefined8 *)0x0;
  }
  else {
    if (DAT_021ba2f0 < DAT_021ba2f4 + 0x38) {
                    /* WARNING: Subroutine does not return */
      assert("const_mem_pointer + size <= const_mem_size","facApi/dynamicIndex.c",0x34);
    }
    puVar1 = (undefined8 *)(DAT_021ba2f8 + DAT_021ba2f4);
    DAT_021ba2f4 = DAT_021ba2f4 + 0x38;
  }
  DAT_021ba2e0 = puVar1;
  *(undefined4 *)(puVar1 + 1) = param_1;
  *(undefined4 *)((int)puVar1 + 0xc) = param_2;
  *puVar1 = param_5;
  *(undefined4 *)(puVar1 + 2) = param_3;
  *(undefined4 *)((int)puVar1 + 0x14) = param_4;
  *(undefined4 *)(puVar1 + 4) = param_8;
  *(undefined4 *)((int)puVar1 + 0x24) = param_6;
  *(undefined4 *)(puVar1 + 5) = param_7;
  *(undefined4 *)(puVar1 + 6) = 0;
  *(undefined4 *)((int)puVar1 + 0x2c) = 0;
  DAT_021ba2e4 = 0;
  DAT_021ba2dc = DAT_021ba2dc + 1;
  return;
}


