/* FUN_005ccca0 @ 005ccca0  depth=0 */
/*   str: ID_LENGTH=%.2lf\n */
/*   str: ID_LENGTH=%.2lf\n */

undefined4 FUN_005ccca0(longlong *param_1,undefined4 *param_2)

{
  double dVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  
  piVar3 = DAT_021ba43c;
  if (((DAT_021ba3f0 == 0) || (DAT_021ba43c == (int *)0x0)) || (DAT_021ba43c[0x19] != 0x23)) {
    if (*(int *)(*DAT_021ba43c + 0x38) == 0) {
      *param_2 = 0;
      iVar2 = piVar3[7];
      *(int *)param_1 = piVar3[6];
      *(int *)((int)param_1 + 4) = iVar2;
      return 0;
    }
    fVar4 = (float10)FUN_004db5ec(DAT_021ba43c);
    dVar1 = (double)fVar4;
    FUN_0053cca8(0x29,4,"ID_LENGTH=%.2lf\n",(double)fVar4);
    iVar2 = DAT_021ba43c[0x19];
    if (((iVar2 == 3) || (iVar2 == 7)) || ((iVar2 == 0x31 || (iVar2 == 0x30)))) {
      *param_2 = 2;
    }
    else {
      *param_2 = 1;
    }
  }
  else {
    fVar4 = (float10)FUN_004db5ec(DAT_021ba43c);
    FUN_0053cca8(0x29,4,"ID_LENGTH=%.2lf\n",(double)fVar4);
    *param_2 = 1;
    dVar1 = (double)fVar4 * 1000.0;
  }
  *param_1 = (longlong)ROUND(dVar1);
  return 0;
}


