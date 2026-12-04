/* FUN_0057ffd0 @ 0057ffd0  depth=1 */

int FUN_0057ffd0(int param_1)

{
  int in_EAX;
  int iVar1;
  int in_ECX;
  int iVar2;
  int *in_EDX;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int local_20;
  
  iVar2 = in_ECX - param_1;
  iVar1 = *(int *)(in_EAX + 0x24);
  if (iVar1 < 1) {
    local_20 = param_1;
  }
  else {
    iVar3 = *(int *)(in_EAX + 0x20);
    if (iVar1 < iVar3) {
      memmove(*(void **)(in_EAX + 0x28),(void *)((int)*(void **)(in_EAX + 0x28) + iVar1),
              iVar3 - iVar1);
      *(undefined4 *)(in_EAX + 0x24) = 0;
      *(int *)(in_EAX + 0x20) = iVar3 - iVar1;
      local_20 = param_1;
    }
    else {
      iVar1 = iVar1 - iVar3;
      iVar3 = iVar2;
      if (iVar1 < iVar2) {
        iVar3 = iVar1;
      }
      *(undefined4 *)(in_EAX + 0x20) = 0;
      *(int *)(in_EAX + 0x24) = iVar1 - iVar3;
      local_20 = param_1 + iVar3;
      iVar2 = iVar2 - iVar3;
    }
  }
  if (0 < iVar2) {
    iVar1 = *(int *)(in_EAX + 0x1c) - *(int *)(in_EAX + 0x20);
    if (iVar1 < iVar2) {
      iVar2 = iVar1;
    }
    puVar4 = (undefined1 *)(local_20 + *in_EDX);
    puVar5 = (undefined1 *)(*(int *)(in_EAX + 0x20) + *(int *)(in_EAX + 0x28));
    for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    *(int *)(in_EAX + 0x20) = *(int *)(in_EAX + 0x20) + iVar2;
    local_20 = local_20 + iVar2;
  }
  return local_20 - param_1;
}


