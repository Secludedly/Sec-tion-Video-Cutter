/* FUN_01313fb8 @ 01313fb8  depth=2 */

/* WARNING: Removing unreachable block (ram,0x0131401a) */

undefined4 FUN_01313fb8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  longlong lVar2;
  
  if ((param_4 < 1) || (param_3 < 0)) {
LAB_01313fc7:
    uVar1 = 0xffffffea;
  }
  else {
    if ((param_3 != 0) && (param_3 != param_4)) {
      if (param_3 < param_4) {
        lVar2 = FUN_013116cc(param_1,0,param_3,param_3 >> 0x1f,param_4,param_4 >> 0x1f,0);
      }
      else {
        lVar2 = FUN_013116cc(param_2,0,param_4,param_4 >> 0x1f,param_3,param_3 >> 0x1f,0);
      }
      if (lVar2 < 1) goto LAB_01313fc7;
    }
    uVar1 = 0;
  }
  return uVar1;
}


