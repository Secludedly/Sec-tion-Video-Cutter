/* FUN_005cd880 @ 005cd880  depth=0 */
/*   str: facApi/facPlay.c */
/*   str: avi_actual_start : never be here */
/*   str: pFrameNode */

int FUN_005cd880(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_7c [88];
  undefined4 local_24;
  undefined4 local_20 [4];
  
  local_20[0] = 0xffffffff;
  local_24 = 0xffffffff;
  iVar1 = FUN_005b1800(param_1,param_2,param_3);
  if (iVar1 == 0) {
    local_24 = 0xfffff84b;
    (**(code **)(*DAT_021ba440 + 0x40))(DAT_021ba440,param_1,param_2,param_3,&local_24,local_7c);
    FUN_005b1a70(DAT_021ba440,local_7c);
    iVar1 = FUN_005b1800(param_1,param_2,local_7c);
    if (iVar1 == 0) {
      puts("avi_actual_start : never be here");
                    /* WARNING: Subroutine does not return */
      assert("pFrameNode","facApi/facPlay.c",0xc52);
    }
  }
  else {
    local_24 = 0xffffffff;
    if ((DAT_021ba440[0x19] == 7) &&
       ((*(int *)(DAT_021ba450 + 8) == 0x31766568 || (*(int *)(DAT_021ba450 + 8) == 0x31637668)))) {
      (**(code **)(*DAT_021ba440 + 0x40))(DAT_021ba440,param_1,param_2,param_3,&local_24,local_20);
      return iVar1;
    }
  }
  return iVar1;
}


