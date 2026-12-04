/* FUN_0050129c @ 0050129c  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050129c(FILE *param_1,size_t param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  
  FUN_005d5820(param_1);
  if (DAT_0214ea0c != 0) {
    iVar1 = fgetpos(param_1,(fpos_t *)&local_14);
    if (iVar1 != 0) {
      local_14 = 0xffffffff;
      local_10 = 0xffffffff;
    }
    DAT_02806c80 = local_14;
    DAT_02806c84 = local_10;
    if (DAT_01a94b8c < 0) {
                    /* WARNING: Subroutine does not return */
      assert("0 <= posWrite","libmpdemux/parse_fac.c",0x12ad);
    }
    FUN_0198afe0(param_1,DAT_01a94b88,DAT_01a94b8c,0);
    fwrite(PTR_DAT_01a94b80,1,param_2,param_1);
    FUN_0198afe0(param_1,DAT_02806c80,DAT_02806c84,0);
    DAT_0214ea0c = 0;
    _DAT_0214ea14 = 0;
  }
  DAT_01a94b7c = 0xffffffff;
  DAT_0214ea08 = 0;
  return;
}


