/* FUN_00687750 @ 00687750  depth=2 */

int FUN_00687750(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int *_Buf;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 local_64 [80];
  int local_14;
  int local_10;
  
  local_10 = 0;
  local_14 = FUN_0068a630(1,param_6,param_5);
  if (local_14 == 0) {
    return 0;
  }
  *(undefined4 *)(local_14 + 0x260) = 1000000;
  *(undefined4 *)(local_14 + 0x264) = 1000000;
  _Buf = (int *)FUN_00689d70(local_14,longjmp,0x40);
  iVar2 = _setjmp(_Buf);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_0068a540(local_14,param_5,param_6,param_7);
  FUN_00689d90(local_14,param_2,param_3,param_4);
  if (param_1 != (char *)0x0) {
    iVar2 = 0;
    while( true ) {
      cVar1 = param_1[iVar2];
      iVar3 = FUN_0067d7b0(0);
      if (cVar1 != *(char *)(iVar3 + iVar2)) {
        *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) | 0x20000;
      }
      iVar3 = FUN_0067d7b0(0);
      if (*(char *)(iVar3 + iVar2) == '\0') break;
      iVar2 = iVar2 + 1;
    }
  }
  if ((*(byte *)(local_14 + 0x72) & 2) == 0) goto LAB_00687860;
  if (param_1 != (char *)0x0) {
    cVar1 = *param_1;
    pcVar4 = (char *)FUN_0067d7b0(0);
    if (cVar1 == *pcVar4) {
      cVar1 = *param_1;
      if (cVar1 == '1') {
        cVar1 = param_1[2];
        iVar2 = FUN_0067d7b0(0);
        if (cVar1 != *(char *)(iVar2 + 2)) goto LAB_006878fe;
        cVar1 = *param_1;
      }
      if ((cVar1 != '0') || ('8' < param_1[2])) goto LAB_00687860;
    }
LAB_006878fe:
    FUN_0198add0(local_64,0x50,"Application was compiled with png.h from libpng-%.20s",param_1);
    FUN_00689dd0(local_14,local_64);
  }
  uVar5 = FUN_0067d7b0(0);
  FUN_0198add0(local_64,0x50,"Application  is  running with png.c from libpng-%.20s",uVar5);
  FUN_00689dd0(local_14,local_64);
  FUN_00689dd0(local_14,"Incompatible libpng version in application and library");
  local_10 = 1;
LAB_00687860:
  iVar2 = local_14;
  *(undefined4 *)(local_14 + 0xb4) = 0x2000;
  if (local_10 == 0) {
    uVar5 = FUN_0068a7e0(local_14,*(undefined4 *)(local_14 + 0xb4));
    *(undefined4 *)(iVar2 + 0xb0) = uVar5;
    if (*(int *)(local_14 + 0xb0) == 0) {
      local_10 = 1;
    }
  }
  if (local_10 == 0) {
    FUN_00693370(local_14,0,0,0);
    FUN_006867d0(local_14,0,1,0,0);
  }
  else {
    FUN_0068a6b0(local_14,*(undefined4 *)(local_14 + 0xb0));
    *(undefined4 *)(local_14 + 0xb0) = 0;
    FUN_0068a5c0(local_14,param_7,param_5);
    local_14 = 0;
  }
  return local_14;
}


