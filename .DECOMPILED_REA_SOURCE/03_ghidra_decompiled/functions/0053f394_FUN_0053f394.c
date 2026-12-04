/* FUN_0053f394 @ 0053f394  depth=1 */

void FUN_0053f394(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_1 != 0) && (DAT_01a9abc4 < 0x80)) {
    iVar2 = FUN_00551128(param_1,param_2);
    iVar1 = DAT_01a9abc4;
    if (iVar2 != 0) {
      (&DAT_01a9abd4)[DAT_01a9abc4] = iVar2;
      FUN_0053cca8(0x29,4,"ID_FILE_SUB_ID=%d\n",iVar1);
      uVar3 = FUN_0053cab0(param_1);
      FUN_0053cca8(0x29,4,"ID_FILE_SUB_FILENAME=%s\n",uVar3);
      DAT_01a9abc4 = DAT_01a9abc4 + 1;
      uVar3 = FUN_0053cab0(param_1);
      FUN_0053cca8(1,4,"SUB: Added subtitle file (%d): %s\n",DAT_01a9abc4,uVar3);
      return;
    }
    uVar3 = FUN_0053cab0(param_1);
    FUN_0053cca8(1,2 - (uint)(param_3 == 0),"Cannot load subtitles: %s\n",uVar3);
  }
  return;
}


