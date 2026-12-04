/* FUN_0055ac28 @ 0055ac28  depth=2 */

uint FUN_0055ac28(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  
  if (param_1[6] == 2) {
    pcVar3 = (code *)*param_1;
    if (pcVar3 != (code *)0x0) goto LAB_0055ac45;
    uVar4 = _read(param_1[5],param_1 + 0x18,0x800);
  }
  else if (param_1[6] == 8) {
    uVar4 = FUN_004d9968(param_1[0x16],param_1 + 0x18,0x800);
  }
  else {
    pcVar3 = (code *)*param_1;
    if (pcVar3 == (code *)0x0) goto LAB_0055acc0;
LAB_0055ac45:
    uVar4 = (*pcVar3)(param_1,param_1 + 0x18,0x800);
  }
  if (0 < (int)uVar4) {
    param_1[0x12] = 0;
    param_1[9] = 0;
    param_1[10] = uVar4;
    puVar1 = (uint *)(param_1 + 0xc);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar4;
    param_1[0xd] = param_1[0xd] + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar2,uVar4);
    return uVar4;
  }
LAB_0055acc0:
  param_1[0x12] = 1;
  return 0;
}


