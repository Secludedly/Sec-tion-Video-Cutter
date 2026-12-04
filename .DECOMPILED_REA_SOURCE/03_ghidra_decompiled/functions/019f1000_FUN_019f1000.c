/* FUN_019f1000 @ 019f1000  depth=2 */

int FUN_019f1000(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_2 == 0) {
    return 0;
  }
  uVar1 = *(uint *)(param_2 + 0x10);
  if ((uVar1 & 8) == 0) {
    if ((uVar1 & 2) == 0) {
      if (*(int *)(param_1 + 0x58) != param_2) {
        *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x80;
      }
      goto LAB_019f102a;
    }
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x80;
    *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) ^ 4;
  }
  else if ((uVar1 & 4) == 0) {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x80;
    piVar2 = (int *)FUN_019a768c();
    if (piVar2 != (int *)0x0) {
      uVar1 = *(uint *)(param_2 + 0x10);
      *(uint *)(param_2 + 0x10) = uVar1 | 0xc;
      if (((uVar1 & 0x80) == 0) && (piVar3 = (int *)(param_2 + 0x28), *(int *)(param_2 + 0x28) != 0)
         ) {
        while (uVar1 = piVar3[4], (uVar1 & 8) != 0) {
          piVar3[4] = uVar1 & 0xfffffffb;
          if (((uVar1 & 0x80) != 0) || (piVar3 = piVar3 + 10, *piVar3 == 0)) break;
        }
      }
      piVar3 = (int *)(param_2 - 0x28);
      if ((piVar2 <= piVar3) && (*(int *)(param_2 + -0x28) != 0)) {
        while (((piVar3[4] & 0x80U) == 0 && ((piVar3[4] & 8U) != 0))) {
          piVar3[4] = piVar3[4] & 0xfffffffb;
          piVar3 = piVar3 + -10;
          if ((piVar3 < piVar2) || (*piVar3 == 0)) break;
        }
      }
    }
  }
  FUN_019fc838(param_1);
LAB_019f102a:
  *(int *)(param_1 + 0x58) = param_2;
  if ((*(byte *)(param_1 + 0x4f) & 5) != 0) {
    if (((*(byte *)(param_1 + 0x40) & 0x80) == 0) && ((*(byte *)(param_1 + 0x4f) & 2) == 0)) {
      return param_2;
    }
    if (*(code **)(param_2 + 8) == (code *)0x0) {
      FUN_019fbd44(param_1,param_1,*(undefined4 *)(param_1 + 0xc));
      return param_2;
    }
    (**(code **)(param_2 + 8))(param_1,*(undefined4 *)(param_2 + 0xc));
  }
  return param_2;
}


