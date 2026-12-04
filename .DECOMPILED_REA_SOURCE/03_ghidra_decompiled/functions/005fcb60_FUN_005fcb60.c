/* FUN_005fcb60 @ 005fcb60  depth=0 */
/*   str: bro/photo/SwsFunc.c */
/*   str: sws run end */

void FUN_005fcb60(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,int param_7)

{
  undefined4 uVar1;
  int iVar2;
  int local_4c [4];
  undefined4 local_3c;
  undefined4 local_38;
  int local_34 [4];
  undefined4 local_24;
  undefined4 local_20;
  
  local_34[3] = param_1;
  local_24 = 0;
  local_20 = 0;
  local_34[0] = param_2 * DAT_01ad3c5c;
  local_34[1] = 0;
  local_34[2] = 0;
  local_4c[3] = param_4;
  local_3c = 0;
  local_38 = 0;
  local_4c[0] = DAT_01ad3c5c * param_5;
  local_4c[1] = 0;
  local_4c[2] = 0;
  DAT_01ad3c5c = param_7;
  if (param_7 == 2) {
    uVar1 = 0x24;
  }
  else if (param_7 < 3) {
    if (param_7 != 1) {
      return;
    }
    uVar1 = 0xb;
  }
  else if (param_7 == 3) {
    uVar1 = 2;
  }
  else {
    if (param_7 != 4) {
      return;
    }
    uVar1 = 6;
  }
  iVar2 = FUN_007232c8(param_2,param_3,uVar1,param_5,param_6,uVar1,DAT_01ad3c50,0,0,0);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    assert(&DAT_01cb2a3e,"bro/photo/SwsFunc.c",0xc0);
  }
  FUN_00728098(iVar2,local_34 + 3,local_34,0,param_3,local_4c + 3,local_4c);
  FUN_00723074(iVar2);
  puts("sws run end");
  fflush((FILE *)(_iob_exref + 0x20));
  return;
}


