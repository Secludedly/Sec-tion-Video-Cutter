/* FUN_006952c0 @ 006952c0  depth=1 */

void FUN_006952c0(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  
  iVar1 = param_1[0x65];
  uVar2 = *(int *)(param_1[1] + 0x30) - 0x14;
  if ((int)uVar2 < (int)param_3) {
    param_3 = uVar2;
  }
  if (param_3 == 0) {
    if ((param_2 == 0xe0) || (pcVar3 = FUN_00694de0, param_2 == 0xee)) {
      pcVar3 = (code *)&LAB_00694960;
    }
    if (param_2 != 0xfe) goto LAB_0069533d;
LAB_00695317:
    *(code **)(iVar1 + 0x18) = pcVar3;
    *(uint *)(iVar1 + 0x5c) = param_3;
  }
  else {
    if (param_2 == 0xe0) {
      if (0xd < param_3) goto LAB_0069530a;
      pcVar3 = (code *)&LAB_00694ae0;
      param_3 = 0xe;
    }
    else if ((param_2 == 0xee) && (param_3 < 0xc)) {
      pcVar3 = (code *)&LAB_00694ae0;
      param_3 = 0xc;
    }
    else {
LAB_0069530a:
      pcVar3 = (code *)&LAB_00694ae0;
      if (param_2 == 0xfe) goto LAB_00695317;
    }
LAB_0069533d:
    uVar2 = param_2 - 0xe0;
    if (0xf < uVar2) {
      iVar1 = *param_1;
      *(int *)(iVar1 + 0x18) = param_2;
      *(undefined4 *)(iVar1 + 0x14) = 0x45;
                    /* WARNING: Could not recover jumptable at 0x00695388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*param_1)();
      return;
    }
    *(code **)(iVar1 + 0x1c + uVar2 * 4) = pcVar3;
    *(uint *)(iVar1 + 0x60 + uVar2 * 4) = param_3;
  }
  return;
}


