/* FUN_0053f780 @ 0053f780  depth=1 */

void FUN_0053f780(int param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = DAT_02183ca4;
  if (DAT_02183ca4 != (int *)0x0) {
    if (DAT_02183ca4[0x21] == param_1) {
      piVar3 = DAT_02183ca4;
      goto LAB_0053f7d5;
    }
    piVar2 = DAT_02183ca4;
    while (piVar3 = (int *)*piVar2, piVar3 != (int *)0x0) {
      if (piVar3[0x21] == param_1) {
        if (piVar2 != (int *)0x0) {
          *piVar2 = *piVar3;
          *piVar3 = (int)DAT_02183ca4;
          DAT_02183ca4 = piVar3;
        }
        goto LAB_0053f7d5;
      }
      piVar2 = piVar3;
    }
  }
  piVar3 = calloc(1,0x94);
  *piVar3 = (int)piVar1;
  DAT_02183ca4 = piVar3;
LAB_0053f7d5:
  iVar4 = FUN_0198b0a0(piVar3 + 1,0x80,param_4,&param_5);
  if (0x7f < iVar4) {
    *(undefined1 *)((int)piVar3 + 0x83) = 0;
  }
  piVar3[0x21] = param_1;
  piVar3[0x22] = param_2;
  piVar3[0x24] = param_3;
  return;
}


