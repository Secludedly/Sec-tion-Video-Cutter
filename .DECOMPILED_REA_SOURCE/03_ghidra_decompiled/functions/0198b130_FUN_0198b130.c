/* FUN_0198b130 @ 0198b130  depth=2 */

float10 FUN_0198b130(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 local_24;
  uint uStack_20;
  undefined4 local_18;
  uint local_14;
  int local_10 [4];
  
  uVar1 = FUN_0198f3d0(param_1,param_2,&DAT_01bd23bc,local_10,&local_18);
  switch(uVar1 & 7) {
  case 0:
  case 6:
    local_24 = 0;
    uStack_20 = 0;
    break;
  case 1:
    local_24 = local_18;
    uStack_20 = (local_10[0] + 0x433) * 0x100000 | local_14 & 0xffefffff;
    break;
  case 2:
    local_24 = local_18;
    uStack_20 = local_14;
    break;
  case 3:
    local_24 = 0;
    uStack_20 = 0x7ff00000;
    break;
  case 4:
    local_24 = 0;
    uStack_20 = 0xfff80000;
    break;
  case 5:
    uStack_20 = local_14 | 0x7ff00000;
    local_24 = local_18;
  }
  if ((uVar1 & 8) != 0) {
    uStack_20 = uStack_20 | 0x80000000;
  }
  return (float10)(double)CONCAT44(uStack_20,local_24);
}


