/* FUN_006617e8 @ 006617e8  depth=1 */

void FUN_006617e8(undefined4 *param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_019ee3d8(param_1,param_2,param_3,param_4,param_5,param_6);
  *param_1 = &PTR_FUN_0213cec8;
  puVar1 = param_1 + 0x1a;
  FUN_019bb970(puVar1,param_2 + -0xf + param_4,param_3,0xf,param_5,0);
  param_1[0x1a] = &PTR_FUN_0213e2a8;
  puVar2 = param_1 + 0x40;
  FUN_019ee3d8(puVar2,param_2,param_3,param_4 + -0xf,param_5,0);
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  FUN_019fc838(param_1);
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  FUN_019fc838(param_1);
  param_1[0x5f] = 0;
  param_1[0x5a] = 0;
  FUN_019ed5b0(param_1,puVar1);
  param_1[0x1c] = FUN_019c1bb8;
  param_1[0x1d] = param_1;
  param_1[0x3d] = 10;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x36) = 0x4059000000000000;
  FUN_019fc3ac(puVar1);
  FUN_019ed5b0(param_1,puVar2);
  param_1[0x17] = puVar2;
  FUN_019ed5d4(param_1);
  FUN_019ed614();
  return;
}


