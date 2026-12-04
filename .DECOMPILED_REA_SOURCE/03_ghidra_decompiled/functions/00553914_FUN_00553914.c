/* FUN_00553914 @ 00553914  depth=2 */

void FUN_00553914(void)

{
  int in_EAX;
  uint uVar1;
  uint in_EDX;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  
  uVar2 = *(uint *)(in_EAX + 0x10);
  if (uVar2 != 0) {
    iVar5 = *(int *)(in_EAX + 4);
    uVar6 = *(uint *)(iVar5 + uVar2 * 0x18);
    if ((uVar6 == 0xffffffff) || (in_EDX < uVar6)) {
      uVar6 = *(uint *)(iVar5 + (uVar2 * 3 + -3) * 8);
      if (uVar6 == 0xffffffff) {
        puVar4 = (uint *)(iVar5 + -0x30 + uVar2 * 0x18);
        uVar1 = 1;
        do {
          uVar1 = uVar1 + 1;
          if (uVar2 < uVar1) goto LAB_00553948;
          uVar6 = *puVar4;
          puVar4 = puVar4 + -6;
        } while (uVar6 == 0xffffffff);
      }
      if (in_EDX < uVar6) {
        *(undefined4 *)(in_EAX + 0x10) = 0;
        uVar2 = 0;
      }
    }
  }
LAB_00553948:
  if (uVar2 < *(uint *)(in_EAX + 0xc)) {
    uVar6 = *(uint *)(*(int *)(in_EAX + 4) + uVar2 * 0x18);
    if (uVar6 <= in_EDX) {
      uVar2 = uVar2 + 1;
      puVar4 = (uint *)(*(int *)(in_EAX + 4) + uVar2 * 0x18);
      iVar5 = 0;
      for (; iVar5 = iVar5 + 1, uVar2 < *(uint *)(in_EAX + 0xc); uVar2 = uVar2 + 1) {
        uVar1 = *puVar4;
        puVar4 = puVar4 + 6;
        if (in_EDX < uVar1) break;
        uVar6 = uVar1;
      }
      *(uint *)(in_EAX + 0x10) = uVar2;
      goto LAB_00553993;
    }
  }
  uVar6 = 0;
  iVar5 = 0;
LAB_00553993:
  iVar3 = uVar2 * 0x18 + -0x30;
  while( true ) {
    if (iVar5 == 0) {
      return;
    }
    uVar2 = uVar2 - 1;
    *(uint *)(in_EAX + 0x10) = uVar2;
    if (uVar2 == 0) break;
    uVar1 = *(uint *)(*(int *)(in_EAX + 4) + iVar3);
    if ((uVar1 != 0xffffffff) && (uVar6 != uVar1)) {
      return;
    }
    iVar5 = iVar5 + -1;
    iVar3 = iVar3 + -0x18;
  }
  return;
}


