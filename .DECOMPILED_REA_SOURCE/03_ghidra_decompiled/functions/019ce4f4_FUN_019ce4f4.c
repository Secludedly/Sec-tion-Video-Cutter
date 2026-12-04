/* FUN_019ce4f4 @ 019ce4f4  depth=2 */

void FUN_019ce4f4(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  uVar2 = DAT_01bd51d4;
  if ((DAT_01bd51a0 != 0) || (param_1 == DAT_01bd5154)) {
    return;
  }
  DAT_01bd51d4 = (-(uint)(DAT_01bd4de8 == '\0') & 0xffffffee) + 0x16;
  DAT_01bd51a0 = 0;
  piVar3 = param_1;
  piVar1 = DAT_01bd5154;
  while ((DAT_01bd5154 = piVar3, piVar1 != (int *)0x0 &&
         (iVar4 = FUN_01a046ec(piVar1,param_1), iVar4 == 0))) {
    (**(code **)(*piVar1 + 0xc))(piVar1,DAT_01bd51d4);
    piVar1 = (int *)piVar1[1];
    piVar3 = DAT_01bd5154;
  }
  DAT_01bd51d4 = uVar2;
  return;
}


