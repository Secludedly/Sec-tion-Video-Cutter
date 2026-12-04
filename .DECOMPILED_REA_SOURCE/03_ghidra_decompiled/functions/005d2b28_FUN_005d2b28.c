/* FUN_005d2b28 @ 005d2b28  depth=1 */

void FUN_005d2b28(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_24;
  undefined4 local_20;
  
  piVar4 = DAT_021ba43c;
  iVar1 = *(int *)(*DAT_021ba43c + 0x38);
  iVar2 = DAT_021ba43c[0x19];
  if (iVar2 != 0x23) {
    iVar3 = FUN_005cd9a8(iVar1,DAT_02809238,&DAT_02809348);
    if (iVar3 == 0) {
      if ((((iVar1 == 0) || (iVar2 == 3)) || (iVar2 == 7)) || ((iVar2 == 0x31 || (iVar2 == 0x30))))
      {
        local_24 = DAT_02809348;
        local_20 = DAT_0280934c;
      }
      else {
        local_24 = DAT_02809368;
        local_20 = DAT_0280936c;
      }
      FUN_005d2dcc(&local_24,DAT_021ba444,piVar4,1);
      piVar4 = DAT_021ba43c;
    }
  }
  FUN_005d457c(piVar4,0,0,1,DAT_021ba448,0);
  return;
}


