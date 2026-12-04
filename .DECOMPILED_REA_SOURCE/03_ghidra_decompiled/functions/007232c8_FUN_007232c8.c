/* FUN_007232c8 @ 007232c8  depth=1 */

undefined4 *
FUN_007232c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 *param_10)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)FUN_012fe54c(0x9270);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = &PTR_s_SWScaler_01de2100;
    FUN_01309d10(puVar2);
    puVar2[0x2499] = 0;
    puVar2[0x249a] = 0;
    puVar2[0x363] = param_7;
    puVar2[9] = param_1;
    puVar2[10] = param_2;
    puVar2[0x204e] = param_4;
    puVar2[0xb] = param_5;
    puVar2[0x15] = param_3;
    puVar2[0x14] = param_6;
    if (param_10 != (undefined4 *)0x0) {
      uVar1 = param_10[1];
      puVar2[0x22] = *param_10;
      puVar2[0x23] = uVar1;
      uVar1 = param_10[3];
      puVar2[0x24] = param_10[2];
      puVar2[0x25] = uVar1;
    }
    iVar3 = FUN_01a0be94(puVar2,param_8,param_9);
    if (iVar3 < 0) {
      FUN_00723074(puVar2);
      puVar2 = (undefined4 *)0x0;
    }
  }
  return puVar2;
}


