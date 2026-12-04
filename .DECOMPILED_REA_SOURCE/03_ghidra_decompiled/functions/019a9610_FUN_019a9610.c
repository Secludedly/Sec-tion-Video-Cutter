/* FUN_019a9610 @ 019a9610  depth=2 */

undefined4 FUN_019a9610(void)

{
  int iVar1;
  int *in_EAX;
  undefined4 uVar2;
  int iVar3;
  int in_EDX;
  
  if (*(byte *)(in_EAX + 0x13) < 0xf0) {
    uVar2 = (**(code **)(*in_EAX + 0xc))();
    return uVar2;
  }
  if (in_EDX - 0x14U < 2) {
    iVar3 = FUN_01a046ec();
    in_EDX = 0x15 - (uint)(iVar3 == 0);
  }
  iVar1 = DAT_01bd5188;
  iVar3 = DAT_01bd5184;
  DAT_01bd5184 = DAT_01bd5184 - in_EAX[4];
  DAT_01bd5188 = DAT_01bd5188 - in_EAX[5];
  uVar2 = (**(code **)(*in_EAX + 0xc))();
  DAT_01bd5184 = iVar3;
  DAT_01bd5188 = iVar1;
  if ((in_EDX == 3) || (in_EDX == 0x14)) {
    iVar3 = FUN_01a046ec();
    if (iVar3 == 0) {
      FUN_019ce4f4();
      return uVar2;
    }
  }
  return uVar2;
}


